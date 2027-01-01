#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_TextElement_Legacy.h"

#define TMPRO_TMP_SPRITE_CTOR_OFFSET UNITYSDK_OFFSET(0x214C80D0)

namespace TMPro {
namespace offsets {
struct TMP_Sprite_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46535u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x38u;
    static constexpr ::std::size_t kField_hashCode = 0x40u;
    static constexpr ::std::size_t kField_unicode = 0x44u;
    static constexpr ::std::size_t kField_pivot = 0x48u;
    static constexpr ::std::size_t kField_sprite = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214C80D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Sprite_TypeDefinitionIndex = 46535u;
#pragma pack(push, 1)
class TMP_Sprite : public ::TMPro::TMP_TextElement_Legacy {
public:
    ::System::String* name; // 0x38
    ::System::Int32 hashCode; // 0x40
    ::System::Int32 unicode; // 0x44
    ::UnityEngine::Vector2 pivot; // 0x48
    ::UnityEngine::Sprite* sprite; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214C80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Sprite) == 0x58, "TMP_Sprite size mismatch");
static_assert(offsetof(TMP_Sprite, name) == 0x38, "TMP_Sprite.name offset mismatch");
static_assert(offsetof(TMP_Sprite, hashCode) == 0x40, "TMP_Sprite.hashCode offset mismatch");
static_assert(offsetof(TMP_Sprite, unicode) == 0x44, "TMP_Sprite.unicode offset mismatch");
static_assert(offsetof(TMP_Sprite, pivot) == 0x48, "TMP_Sprite.pivot offset mismatch");
static_assert(offsetof(TMP_Sprite, sprite) == 0x50, "TMP_Sprite.sprite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
