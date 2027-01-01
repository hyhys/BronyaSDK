#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TexturePacker_JsonArray__SpriteSize.h"

namespace TMPro::SpriteAssetUtilities {
namespace offsets {
struct TexturePacker_JsonArray__Meta_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46605u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_app = 0x0u;
    static constexpr ::std::size_t kField_version = 0x8u;
    static constexpr ::std::size_t kField_image = 0x10u;
    static constexpr ::std::size_t kField_format = 0x18u;
    static constexpr ::std::size_t kField_size = 0x20u;
    static constexpr ::std::size_t kField_scale = 0x28u;
    static constexpr ::std::size_t kField_smartupdate = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TexturePacker_JsonArray__Meta_TypeDefinitionIndex = 46605u;
#pragma pack(push, 1)
struct TexturePacker_JsonArray__Meta {
    ::System::String* app; // 0x0
    ::System::String* version; // 0x8
    ::System::String* image; // 0x10
    ::System::String* format; // 0x18
    ::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__SpriteSize size; // 0x20
    ::System::Single scale; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* smartupdate; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TexturePacker_JsonArray__Meta) == 0x38, "TexturePacker_JsonArray__Meta size mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Meta, app) == 0x0, "TexturePacker_JsonArray__Meta.app offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Meta, version) == 0x8, "TexturePacker_JsonArray__Meta.version offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Meta, image) == 0x10, "TexturePacker_JsonArray__Meta.image offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Meta, format) == 0x18, "TexturePacker_JsonArray__Meta.format offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Meta, size) == 0x20, "TexturePacker_JsonArray__Meta.size offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Meta, scale) == 0x28, "TexturePacker_JsonArray__Meta.scale offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__Meta, smartupdate) == 0x30, "TexturePacker_JsonArray__Meta.smartupdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro::SpriteAssetUtilities
