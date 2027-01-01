#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_SPRITEFRAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F059F0)

namespace TMPro::SpriteAssetUtilities {
namespace offsets {
struct TexturePacker_JsonArray__SpriteFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46602u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_w = 0x8u;
    static constexpr ::std::size_t kField_h = 0xCu;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F059F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TexturePacker_JsonArray__SpriteFrame_TypeDefinitionIndex = 46602u;
#pragma pack(push, 1)
struct TexturePacker_JsonArray__SpriteFrame {
    ::System::Single x; // 0x0
    ::System::Single y; // 0x4
    ::System::Single w; // 0x8
    ::System::Single h; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F059F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_SPRITEFRAME_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_SPRITEFRAME_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TexturePacker_JsonArray__SpriteFrame) == 0x10, "TexturePacker_JsonArray__SpriteFrame size mismatch");
static_assert(offsetof(TexturePacker_JsonArray__SpriteFrame, x) == 0x0, "TexturePacker_JsonArray__SpriteFrame.x offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__SpriteFrame, y) == 0x4, "TexturePacker_JsonArray__SpriteFrame.y offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__SpriteFrame, w) == 0x8, "TexturePacker_JsonArray__SpriteFrame.w offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__SpriteFrame, h) == 0xC, "TexturePacker_JsonArray__SpriteFrame.h offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro::SpriteAssetUtilities
