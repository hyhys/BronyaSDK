#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x214925B0)

namespace TMPro::SpriteAssetUtilities {
namespace offsets {
struct TexturePacker_JsonArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214925B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TexturePacker_JsonArray_TypeDefinitionIndex = 46601u;
#pragma pack(push, 1)
class TexturePacker_JsonArray : public ::Il2CppObject {
public:
    using SpriteFrame = ::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__SpriteFrame;
    using SpriteSize = ::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__SpriteSize;
    using Frame = ::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__Frame;
    using Meta = ::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__Meta;
    using SpriteDataObject = ::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__SpriteDataObject;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214925B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TexturePacker_JsonArray) == 0x10, "TexturePacker_JsonArray size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro::SpriteAssetUtilities
