#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TexturePacker_JsonArray__SpriteFrame.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TexturePacker_JsonArray__SpriteSize.h"

namespace TMPro::SpriteAssetUtilities {
namespace offsets {
struct TexturePacker_JsonArray__Frame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46604u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_filename = 0x0u;
    static constexpr ::std::size_t kField_frame = 0x8u;
    static constexpr ::std::size_t kField_rotated = 0x18u;
    static constexpr ::std::size_t kField_trimmed = 0x19u;
    static constexpr ::std::size_t kField_spriteSourceSize = 0x1Cu;
    static constexpr ::std::size_t kField_sourceSize = 0x2Cu;
    static constexpr ::std::size_t kField_pivot = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TexturePacker_JsonArray__Frame_TypeDefinitionIndex = 46604u;
#pragma pack(push, 1)
struct TexturePacker_JsonArray__Frame {
    ::System::String* filename; // 0x0
    ::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__SpriteFrame frame; // 0x8
    ::System::Boolean rotated; // 0x18
    ::System::Boolean trimmed; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__SpriteFrame spriteSourceSize; // 0x1C
    ::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__SpriteSize sourceSize; // 0x2C
    ::UnityEngine::Vector2 pivot; // 0x34
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TexturePacker_JsonArray__Frame) == 0x40, "TexturePacker_JsonArray__Frame size mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Frame, filename) == 0x0, "TexturePacker_JsonArray__Frame.filename offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Frame, frame) == 0x8, "TexturePacker_JsonArray__Frame.frame offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Frame, rotated) == 0x18, "TexturePacker_JsonArray__Frame.rotated offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Frame, trimmed) == 0x19, "TexturePacker_JsonArray__Frame.trimmed offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Frame, spriteSourceSize) == 0x1C, "TexturePacker_JsonArray__Frame.spriteSourceSize offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Frame, sourceSize) == 0x2C, "TexturePacker_JsonArray__Frame.sourceSize offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Frame, pivot) == 0x34, "TexturePacker_JsonArray__Frame.pivot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro::SpriteAssetUtilities
