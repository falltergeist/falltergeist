// Related header
#include "../Graphics/TextArea.h"

// C++ standard includes
#include <algorithm>

// Falltergeist includes
#include "../CrossPlatform.h"
#include "../Event/Mouse.h"
#include "../Game/Game.h"
#include "../Graphics/GLCheck.h"
#include "../ResourceManager.h"

namespace Falltergeist
{
    namespace Graphics
    {
        using Game::Game;

        TextArea::TextArea()
        {
            _vertexArray = std::make_unique<VertexArray>();
            _coordinatesVertexBuffer = std::make_unique<VertexBuffer>(nullptr, 0);
            _textureCoordinatesVertexBuffer = std::make_unique<VertexBuffer>(nullptr, 0);
            _indexBuffer = std::make_unique<IndexBuffer>(nullptr, 0);

            _shader = ResourceManager::getInstance()->shader("font");

            _uniformTex = _shader->getUniform("tex");
            if (Game::getInstance()->renderer()->renderPath() == Graphics::Renderer::RenderPath::OGL21)
            {
                _uniformTexSize = _shader->getUniform("texSize");
            }
            _uniformFade = _shader->getUniform("fade");
            _uniformMVP = _shader->getUniform("MVP");
            _uniformOffset = _shader->getUniform("offset");
            _uniformColor = _shader->getUniform("color");
            _uniformOutline = _shader->getUniform("outlineColor");

            _attribPos = _shader->getAttrib("Position");
            _attribTex = _shader->getAttrib("TexCoord");
        }

        TextArea::~TextArea()
        {
        }

        void TextArea::render(Point& pos, Graphics::Font* font, const Graphics::Color &color, const Graphics::Color &outlineColor) {
            if (_indexBuffer->count() == 0) {
                return;
            }

            _shader->use();

            font->texture()->bind(0);

            _shader->setUniform(_uniformTex, 0);

            _shader->setUniform(_uniformMVP, Game::getInstance()->renderer()->getMVP());
            _shader->setUniform(_uniformOffset, glm::vec2((float)pos.x(), (float(pos.y()))));
            _shader->setUniform(_uniformColor, glm::vec4(
                   (float) color.red() / 255.f,
                   (float) color.green() / 255.f,
                   (float) color.blue() / 255.f,
                   (float) color.alpha() / 255.f
               )
            );
            _shader->setUniform(_uniformOutline, glm::vec4(
                    (float) outlineColor.red() / 255.f,
                    (float) outlineColor.green() / 255.f,
                    (float) outlineColor.blue() / 255.f,
                    (float) outlineColor.alpha() / 255.f
              )
            );
            _shader->setUniform(_uniformFade, Game::getInstance()->renderer()->fadeColor());
            if (Game::getInstance()->renderer()->renderPath() == Graphics::Renderer::RenderPath::OGL21) {
                _shader->setUniform(_uniformTexSize, glm::vec2((float)font->texture()->size().width(), (float)font->texture()->size().height()));
            }

            _vertexArray->bind();
            _indexBuffer->bind();

            GL_CHECK(glDrawElements(GL_TRIANGLES, _indexBuffer->count(), GL_UNSIGNED_INT, nullptr));
        }

        void TextArea::updateBuffers(std::vector<glm::vec2> vertices, std::vector<glm::vec2> UV,  std::vector<unsigned int> indexes) {
            if (vertices.empty()) {
                _indexBuffer = std::make_unique<IndexBuffer>(nullptr, 0);
                return;
            }

            _vertexArray = std::make_unique<VertexArray>();

            _coordinatesVertexBuffer = std::make_unique<VertexBuffer>(
                    &vertices[0],
                    vertices.size() * sizeof(glm::vec2),
                    VertexBuffer::UsagePattern::DynamicDraw
            );
            VertexBufferLayout coordinatesVertexBufferLayout;
            coordinatesVertexBufferLayout.addAttribute({
               (unsigned int) _attribPos,
               2,
               VertexBufferAttribute::Type::Float
            });
            _vertexArray->addBuffer(_coordinatesVertexBuffer, coordinatesVertexBufferLayout);

            _textureCoordinatesVertexBuffer = std::make_unique<VertexBuffer>(
                    &UV[0],
                    UV.size() * sizeof(glm::vec2),
                    VertexBuffer::UsagePattern::DynamicDraw
            );
            VertexBufferLayout textureCoordinatesVertexBufferLayout;
            textureCoordinatesVertexBufferLayout.addAttribute({
              (unsigned int) _attribTex,
              2,
              VertexBufferAttribute::Type::Float
            });
            _vertexArray->addBuffer(_textureCoordinatesVertexBuffer, textureCoordinatesVertexBufferLayout);

            _indexBuffer = std::make_unique<IndexBuffer>(
                    &indexes[0],
                    indexes.size(),
                    IndexBuffer::UsagePattern::DynamicDraw
            );
        }
    }
}
