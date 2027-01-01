#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_SPRITESIZE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F05A00)

namespace TMPro::SpriteAssetUtilities {
namespace offsets {
struct TexturePacker_JsonArray__SpriteSize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46603u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_w = 0x0u;
    static constexpr ::std::size_t kField_h = 0x4u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F05A00u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TexturePacker_JsonArray__SpriteSize_TypeDefinitionIndex = 46603u;
#pragma pack(push, 1)
struct TexturePacker_JsonArray__SpriteSize {
    ::System::Single w; // 0x0
    ::System::Single h; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F05A00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_SPRITESIZE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_SPRITESIZE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TexturePacker_JsonArray__SpriteSize) == 0x8, "TexturePacker_JsonArray__SpriteSize size mismatch");
static_assert(offsetof(TexturePacker_JsonArray__SpriteSize, w) == 0x0, "TexturePacker_JsonArray__SpriteSize.w offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__SpriteSize, h) == 0x4, "TexturePacker_JsonArray__SpriteSize.h offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro::SpriteAssetUtilities
