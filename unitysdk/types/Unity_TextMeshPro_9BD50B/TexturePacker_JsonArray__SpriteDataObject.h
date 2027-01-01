#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TexturePacker_JsonArray__Meta.h"

#define TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_SPRITEDATAOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x214925C0)

namespace TMPro::SpriteAssetUtilities {
namespace offsets {
struct TexturePacker_JsonArray__SpriteDataObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46606u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_frames = 0x10u;
    static constexpr ::std::size_t kField_meta = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214925C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TexturePacker_JsonArray__SpriteDataObject_TypeDefinitionIndex = 46606u;
#pragma pack(push, 1)
class TexturePacker_JsonArray__SpriteDataObject : public ::Il2CppObject {
public:
    ::Il2CppList<::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__Frame>* frames; // 0x10
    ::TMPro::SpriteAssetUtilities::TexturePacker_JsonArray__Meta meta; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214925C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_SPRITEDATAOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SPRITEASSETUTILITIES_TEXTUREPACKER_JSONARRAY_SPRITEDATAOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TexturePacker_JsonArray__SpriteDataObject) == 0x50, "TexturePacker_JsonArray__SpriteDataObject size mismatch");
static_assert(offsetof(TexturePacker_JsonArray__SpriteDataObject, frames) == 0x10, "TexturePacker_JsonArray__SpriteDataObject.frames offset mismatch");
static_assert(offsetof(TexturePacker_JsonArray__SpriteDataObject, meta) == 0x18, "TexturePacker_JsonArray__SpriteDataObject.meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro::SpriteAssetUtilities
