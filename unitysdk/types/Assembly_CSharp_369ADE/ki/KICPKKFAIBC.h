#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"

#define KICPKKFAIBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A37C0)
#define KICPKKFAIBC_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC3A3970)
#define KICPKKFAIBC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC3A3FB0)
#define KICPKKFAIBC_PEHCBGNEEII_OFFSET UNITYSDK_OFFSET(0xC3A48D0)
#define KICPKKFAIBC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC3A4C70)
#define KICPKKFAIBC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC3A4DA0)

namespace offsets {
struct KICPKKFAIBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82227u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCNNKBAGPLB = 0x28u;
    static constexpr ::std::size_t kField_AHOOLDFODPL = 0x30u;
    static constexpr ::std::size_t kField_HGCNLFIMDKL = 0x38u;
    static constexpr ::std::size_t kField_JIGAHLICPHA = 0x40u;
    static constexpr ::std::size_t kField_DEHFDECCMJG = 0x48u;
    static constexpr ::std::size_t kField_NMFECMKJOFP = 0x50u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x58u;
    static constexpr ::std::size_t kField_NCMEPPHLGEG = 0x5Cu;
    static constexpr ::std::size_t kField_BCGHNNBGMCM = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A37C0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC3A3970u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC3A3FB0u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_PEHCBGNEEII = 0xC3A48D0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC3A4C70u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC3A4DA0u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KICPKKFAIBC_TypeDefinitionIndex = 82227u;
#pragma pack(push, 1)
class KICPKKFAIBC : public ::JNALBIEDNLH {
public:
    using u_u_c_u_DisplayClass12_0 = ::KICPKKFAIBC__u_u_c_u_DisplayClass12_0;
    ::Il2CppList<::ALMFLCJCHKP*>* MCNNKBAGPLB; // 0x28
    ::Il2CppList<::RPG::GameCore::ChenLingBattleAnimEventConfig*>* AHOOLDFODPL; // 0x30
    ::Il2CppList<::ALMFLCJCHKP*>* HGCNLFIMDKL; // 0x38
    ::Il2CppDictionary<::ALMFLCJCHKP*, ::UnityEngine::Quaternion>* JIGAHLICPHA; // 0x40
    ::RPG::GameCore::ChenLingBattleAbility_Rotation* DEHFDECCMJG; // 0x48
    ::Il2CppDictionary<::ALMFLCJCHKP*, ::System::Single>* NMFECMKJOFP; // 0x50
    ::System::Single HPCHCEFOKJB; // 0x58
    ::System::Single NCMEPPHLGEG; // 0x5C
    ::System::Single BCGHNNBGMCM; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICPKKFAIBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICPKKFAIBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC3A3970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICPKKFAIBC_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICPKKFAIBC_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC3A3FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICPKKFAIBC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICPKKFAIBC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PEHCBGNEEII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEHCBGNEEII { static constexpr ::std::uintptr_t rva = 0xC3A48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEHCBGNEEII"; using Fn = Fn_PEHCBGNEEII; };
    ::System::Void PEHCBGNEEII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICPKKFAIBC_PEHCBGNEEII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICPKKFAIBC_PEHCBGNEEII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC3A4C70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICPKKFAIBC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICPKKFAIBC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC3A4DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICPKKFAIBC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICPKKFAIBC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KICPKKFAIBC) == 0x68, "KICPKKFAIBC size mismatch");
static_assert(offsetof(KICPKKFAIBC, MCNNKBAGPLB) == 0x28, "KICPKKFAIBC.MCNNKBAGPLB offset mismatch");
static_assert(offsetof(KICPKKFAIBC, AHOOLDFODPL) == 0x30, "KICPKKFAIBC.AHOOLDFODPL offset mismatch");
static_assert(offsetof(KICPKKFAIBC, HGCNLFIMDKL) == 0x38, "KICPKKFAIBC.HGCNLFIMDKL offset mismatch");
static_assert(offsetof(KICPKKFAIBC, JIGAHLICPHA) == 0x40, "KICPKKFAIBC.JIGAHLICPHA offset mismatch");
static_assert(offsetof(KICPKKFAIBC, DEHFDECCMJG) == 0x48, "KICPKKFAIBC.DEHFDECCMJG offset mismatch");
static_assert(offsetof(KICPKKFAIBC, NMFECMKJOFP) == 0x50, "KICPKKFAIBC.NMFECMKJOFP offset mismatch");
static_assert(offsetof(KICPKKFAIBC, HPCHCEFOKJB) == 0x58, "KICPKKFAIBC.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(KICPKKFAIBC, NCMEPPHLGEG) == 0x5C, "KICPKKFAIBC.NCMEPPHLGEG offset mismatch");
static_assert(offsetof(KICPKKFAIBC, BCGHNNBGMCM) == 0x60, "KICPKKFAIBC.BCGHNNBGMCM offset mismatch");
UNITYSDK_DIAG_POP
