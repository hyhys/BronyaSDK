#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMaterialEffectType.h"

#define HLJAMAPEOJK_FMCJOKBCLJC_OFFSET UNITYSDK_OFFSET(0x307EAD0)
#define HLJAMAPEOJK_OAEHPMJGHAB_OFFSET UNITYSDK_OFFSET(0x307EAE0)
#define HLJAMAPEOJK_AMJJIDOGDAK_OFFSET UNITYSDK_OFFSET(0x307EAF0)
#define HLJAMAPEOJK_LFPOIGJIFGL_OFFSET UNITYSDK_OFFSET(0x307EB50)

namespace offsets {
struct HLJAMAPEOJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59550u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIBGEGPABFK = 0x0u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x4u;
    static constexpr ::std::size_t kField_FHAJMKJHNNJ = 0x8u;
    static constexpr ::std::size_t kField_JKJCEJJNBMN = 0xCu;
    static constexpr ::std::uintptr_t kRva_FMCJOKBCLJC = 0x307EAD0u;
    static constexpr ::std::uintptr_t kRva_OAEHPMJGHAB = 0x307EAE0u;
    static constexpr ::std::uintptr_t kRva_AMJJIDOGDAK = 0x307EAF0u;
    static constexpr ::std::uintptr_t kRva_LFPOIGJIFGL = 0x307EB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLJAMAPEOJK_TypeDefinitionIndex = 59550u;
#pragma pack(push, 1)
struct HLJAMAPEOJK {
    ::System::Single EIBGEGPABFK; // 0x0
    ::System::Single GCJMFBKLGHI; // 0x4
    ::RPG::GameCore::CharacterMaterialEffectType FHAJMKJHNNJ; // 0x8
    ::RPG::GameCore::CharacterMaterialEffectType JKJCEJJNBMN; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FMCJOKBCLJC = ::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, ::RPG::GameCore::CharacterMaterialEffectType, ::System::Single, const ::MethodInfo*);
    struct Hook_FMCJOKBCLJC { static constexpr ::std::uintptr_t rva = 0x307EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMCJOKBCLJC"; using Fn = Fn_FMCJOKBCLJC; };
    ::System::Void FMCJOKBCLJC(::RPG::Client::CharacterEffect* a1, ::RPG::GameCore::CharacterMaterialEffectType a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJAMAPEOJK_FMCJOKBCLJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, ::RPG::GameCore::CharacterMaterialEffectType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJAMAPEOJK_FMCJOKBCLJC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OAEHPMJGHAB = ::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, ::System::Single, const ::MethodInfo*);
    struct Hook_OAEHPMJGHAB { static constexpr ::std::uintptr_t rva = 0x307EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAEHPMJGHAB"; using Fn = Fn_OAEHPMJGHAB; };
    ::System::Void OAEHPMJGHAB(::RPG::Client::CharacterEffect* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJAMAPEOJK_OAEHPMJGHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJAMAPEOJK_OAEHPMJGHAB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMJJIDOGDAK = ::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, ::RPG::GameCore::CharacterMaterialEffectType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AMJJIDOGDAK { static constexpr ::std::uintptr_t rva = 0x307EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMJJIDOGDAK"; using Fn = Fn_AMJJIDOGDAK; };
    ::System::Void AMJJIDOGDAK(::RPG::Client::CharacterEffect* a1, ::RPG::GameCore::CharacterMaterialEffectType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJAMAPEOJK_AMJJIDOGDAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, ::RPG::GameCore::CharacterMaterialEffectType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJAMAPEOJK_AMJJIDOGDAK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LFPOIGJIFGL = ::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, ::RPG::GameCore::CharacterMaterialEffectType, ::System::Single, const ::MethodInfo*);
    struct Hook_LFPOIGJIFGL { static constexpr ::std::uintptr_t rva = 0x307EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPOIGJIFGL"; using Fn = Fn_LFPOIGJIFGL; };
    ::System::Void LFPOIGJIFGL(::RPG::Client::CharacterEffect* a1, ::RPG::GameCore::CharacterMaterialEffectType a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLJAMAPEOJK_LFPOIGJIFGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterEffect*, ::RPG::GameCore::CharacterMaterialEffectType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLJAMAPEOJK_LFPOIGJIFGL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLJAMAPEOJK) == 0x10, "HLJAMAPEOJK size mismatch");
static_assert(offsetof(HLJAMAPEOJK, EIBGEGPABFK) == 0x0, "HLJAMAPEOJK.EIBGEGPABFK offset mismatch");
static_assert(offsetof(HLJAMAPEOJK, GCJMFBKLGHI) == 0x4, "HLJAMAPEOJK.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(HLJAMAPEOJK, FHAJMKJHNNJ) == 0x8, "HLJAMAPEOJK.FHAJMKJHNNJ offset mismatch");
static_assert(offsetof(HLJAMAPEOJK, JKJCEJJNBMN) == 0xC, "HLJAMAPEOJK.JKJCEJJNBMN offset mismatch");
UNITYSDK_DIAG_POP
