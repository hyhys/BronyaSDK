#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_TEXT_SPECIALCHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0x3F06270)

namespace TMPro {
namespace offsets {
struct TMP_Text__SpecialCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46562u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_character = 0x0u;
    static constexpr ::std::size_t kField_fontAsset = 0x8u;
    static constexpr ::std::size_t kField_material = 0x10u;
    static constexpr ::std::size_t kField_materialIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F06270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Text__SpecialCharacter_TypeDefinitionIndex = 46562u;
#pragma pack(push, 1)
struct TMP_Text__SpecialCharacter {
    ::TMPro::TMP_Character* character; // 0x0
    ::TMPro::TMP_FontAsset* fontAsset; // 0x8
    ::UnityEngine::Material* material; // 0x10
    ::System::Int32 materialIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::TMPro::TMP_Character*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F06270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::TMPro::TMP_Character* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SPECIALCHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Character*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SPECIALCHARACTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Text__SpecialCharacter) == 0x20, "TMP_Text__SpecialCharacter size mismatch");
static_assert(offsetof(TMP_Text__SpecialCharacter, character) == 0x0, "TMP_Text__SpecialCharacter.character offset mismatch");
static_assert(offsetof(TMP_Text__SpecialCharacter, fontAsset) == 0x8, "TMP_Text__SpecialCharacter.fontAsset offset mismatch");
static_assert(offsetof(TMP_Text__SpecialCharacter, material) == 0x10, "TMP_Text__SpecialCharacter.material offset mismatch");
static_assert(offsetof(TMP_Text__SpecialCharacter, materialIndex) == 0x18, "TMP_Text__SpecialCharacter.materialIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
