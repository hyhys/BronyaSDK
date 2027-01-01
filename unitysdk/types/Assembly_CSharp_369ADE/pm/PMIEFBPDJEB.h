#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PMIEFBPDJEB_CTOR_OFFSET UNITYSDK_OFFSET(0xD479500)
#define PMIEFBPDJEB_CLEAR_OFFSET UNITYSDK_OFFSET(0xD479510)
#define PMIEFBPDJEB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD479620)
#define PMIEFBPDJEB_JBHACGCBKEJ_OFFSET UNITYSDK_OFFSET(0xD479820)
#define PMIEFBPDJEB_MICLOLFLMLE_OFFSET UNITYSDK_OFFSET(0xD479880)
#define PMIEFBPDJEB_PEJNEMNFHHK_OFFSET UNITYSDK_OFFSET(0xD479B10)
#define PMIEFBPDJEB_OPHNBFMFCHM_OFFSET UNITYSDK_OFFSET(0xD479B70)
#define PMIEFBPDJEB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD479FE0)
#define PMIEFBPDJEB_GET_ABILITY_OFFSET UNITYSDK_OFFSET(0xD47A100)
#define PMIEFBPDJEB_SET_ABILITY_OFFSET UNITYSDK_OFFSET(0xD47A110)
#define PMIEFBPDJEB_GET_CONDITIONCONFIG_OFFSET UNITYSDK_OFFSET(0xD47A120)
#define PMIEFBPDJEB_SET_CONDITIONCONFIG_OFFSET UNITYSDK_OFFSET(0xD47A130)
#define PMIEFBPDJEB_GET_SKILLUID_OFFSET UNITYSDK_OFFSET(0xD47A140)
#define PMIEFBPDJEB_SET_SKILLUID_OFFSET UNITYSDK_OFFSET(0xD47A150)
#define PMIEFBPDJEB_CEDHDEKHHFD_OFFSET UNITYSDK_OFFSET(0xD47A160)
#define PMIEFBPDJEB_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xD47A180)
#define PMIEFBPDJEB_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xD47A190)
#define PMIEFBPDJEB_GET_CURRENTCDTIME_OFFSET UNITYSDK_OFFSET(0xD47A1A0)
#define PMIEFBPDJEB_SET_CURRENTCDTIME_OFFSET UNITYSDK_OFFSET(0xD47A1B0)
#define PMIEFBPDJEB_EHGAFNFCBNC_OFFSET UNITYSDK_OFFSET(0xD479A40)
#define PMIEFBPDJEB_GBOECLMFGGE_OFFSET UNITYSDK_OFFSET(0xD479E80)
#define PMIEFBPDJEB_GET_ISRELEASEDONLYONCE_OFFSET UNITYSDK_OFFSET(0xD47A1C0)
#define PMIEFBPDJEB_SET_ISRELEASEDONLYONCE_OFFSET UNITYSDK_OFFSET(0xD47A1D0)
#define PMIEFBPDJEB_NBHHLHEGBGA_OFFSET UNITYSDK_OFFSET(0xD4799E0)
#define PMIEFBPDJEB_GET_ISCASTBEFORE_OFFSET UNITYSDK_OFFSET(0xD47A1E0)
#define PMIEFBPDJEB_SET_ISCASTBEFORE_OFFSET UNITYSDK_OFFSET(0xD47A1F0)

namespace offsets {
struct PMIEFBPDJEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82183u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBPLMLPCCGB = 0x10u;
    static constexpr ::std::size_t kField_m_ConditionConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Ability_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_PGPNHINPDBF = 0x30u;
    static constexpr ::std::size_t kField_m_SkillUID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsCastBefore_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsReleasedOnlyOnce_k_u_BackingField = 0x3Du;
    static constexpr ::std::size_t kField_MCPHHDMBKEJ = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentCDTime_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD479500u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD479510u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD479620u;
    static constexpr ::std::uintptr_t kRva_JBHACGCBKEJ = 0xD479820u;
    static constexpr ::std::uintptr_t kRva_MICLOLFLMLE = 0xD479880u;
    static constexpr ::std::uintptr_t kRva_PEJNEMNFHHK = 0xD479B10u;
    static constexpr ::std::uintptr_t kRva_OPHNBFMFCHM = 0xD479B70u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD479FE0u;
    static constexpr ::std::uintptr_t kRva_get_Ability = 0xD47A100u;
    static constexpr ::std::uintptr_t kRva_set_Ability = 0xD47A110u;
    static constexpr ::std::uintptr_t kRva_get_ConditionConfig = 0xD47A120u;
    static constexpr ::std::uintptr_t kRva_set_ConditionConfig = 0xD47A130u;
    static constexpr ::std::uintptr_t kRva_get_SkillUID = 0xD47A140u;
    static constexpr ::std::uintptr_t kRva_set_SkillUID = 0xD47A150u;
    static constexpr ::std::uintptr_t kRva_CEDHDEKHHFD = 0xD47A160u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xD47A180u;
    static constexpr ::std::uintptr_t kRva_set_Context = 0xD47A190u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCDTime = 0xD47A1A0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCDTime = 0xD47A1B0u;
    static constexpr ::std::uintptr_t kRva_EHGAFNFCBNC = 0xD479A40u;
    static constexpr ::std::uintptr_t kRva_GBOECLMFGGE = 0xD479E80u;
    static constexpr ::std::uintptr_t kRva_get_IsReleasedOnlyOnce = 0xD47A1C0u;
    static constexpr ::std::uintptr_t kRva_set_IsReleasedOnlyOnce = 0xD47A1D0u;
    static constexpr ::std::uintptr_t kRva_NBHHLHEGBGA = 0xD4799E0u;
    static constexpr ::std::uintptr_t kRva_get_IsCastBefore = 0xD47A1E0u;
    static constexpr ::std::uintptr_t kRva_set_IsCastBefore = 0xD47A1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMIEFBPDJEB_TypeDefinitionIndex = 82183u;
#pragma pack(push, 1)
class PMIEFBPDJEB : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::PMIEFBPDJEB__u_u_c_u_DisplayClass6_0;
    ::AMIKGNNLMNJ* CBPLMLPCCGB; // 0x10
    ::RPG::GameCore::BaseChenLingBattleAbilityConditionChecker* m_ConditionConfig_k_u_BackingField; // 0x18
    ::BPKPCOFKFLC* m_Ability_k_u_BackingField; // 0x20
    ::CIIKBJFOKHL* m_Context_k_u_BackingField; // 0x28
    ::GNMHCHNDJON* PGPNHINPDBF; // 0x30
    ::System::Int32 m_SkillUID_k_u_BackingField; // 0x38
    ::System::Boolean m_IsCastBefore_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsReleasedOnlyOnce_k_u_BackingField; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::RPG::GameCore::FixPoint MCPHHDMBKEJ; // 0x40
    ::RPG::GameCore::FixPoint m_CurrentCDTime_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD479500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD479510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::CIIKBJFOKHL*, ::RPG::GameCore::ChenLingAbilityConfig*, ::LMFOOOLDECA*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD479620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::CIIKBJFOKHL* a1, ::RPG::GameCore::ChenLingAbilityConfig* a2, ::LMFOOOLDECA* a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIIKBJFOKHL*, ::RPG::GameCore::ChenLingAbilityConfig*, ::LMFOOOLDECA*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JBHACGCBKEJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JBHACGCBKEJ { static constexpr ::std::uintptr_t rva = 0xD479820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBHACGCBKEJ"; using Fn = Fn_JBHACGCBKEJ; };
    ::System::Boolean JBHACGCBKEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_JBHACGCBKEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_JBHACGCBKEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MICLOLFLMLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MICLOLFLMLE { static constexpr ::std::uintptr_t rva = 0xD479880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MICLOLFLMLE"; using Fn = Fn_MICLOLFLMLE; };
    ::System::Boolean MICLOLFLMLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_MICLOLFLMLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_MICLOLFLMLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEJNEMNFHHK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PEJNEMNFHHK { static constexpr ::std::uintptr_t rva = 0xD479B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEJNEMNFHHK"; using Fn = Fn_PEJNEMNFHHK; };
    ::System::Boolean PEJNEMNFHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_PEJNEMNFHHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_PEJNEMNFHHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPHNBFMFCHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPHNBFMFCHM { static constexpr ::std::uintptr_t rva = 0xD479B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPHNBFMFCHM"; using Fn = Fn_OPHNBFMFCHM; };
    ::System::Void OPHNBFMFCHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_OPHNBFMFCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_OPHNBFMFCHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD479FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ability = ::BPKPCOFKFLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ability { static constexpr ::std::uintptr_t rva = 0xD47A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ability"; using Fn = Fn_get_Ability; };
    ::BPKPCOFKFLC* get_Ability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_GET_ABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPKPCOFKFLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_GET_ABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ability = ::System::Void (*)(void*, ::BPKPCOFKFLC*, const ::MethodInfo*);
    struct Hook_set_Ability { static constexpr ::std::uintptr_t rva = 0xD47A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ability"; using Fn = Fn_set_Ability; };
    ::System::Void set_Ability(::BPKPCOFKFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_SET_ABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPKPCOFKFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_SET_ABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConditionConfig = ::RPG::GameCore::BaseChenLingBattleAbilityConditionChecker* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionConfig { static constexpr ::std::uintptr_t rva = 0xD47A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionConfig"; using Fn = Fn_get_ConditionConfig; };
    ::RPG::GameCore::BaseChenLingBattleAbilityConditionChecker* get_ConditionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_GET_CONDITIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BaseChenLingBattleAbilityConditionChecker* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_GET_CONDITIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionConfig = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityConditionChecker*, const ::MethodInfo*);
    struct Hook_set_ConditionConfig { static constexpr ::std::uintptr_t rva = 0xD47A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionConfig"; using Fn = Fn_set_ConditionConfig; };
    ::System::Void set_ConditionConfig(::RPG::GameCore::BaseChenLingBattleAbilityConditionChecker* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_SET_CONDITIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityConditionChecker*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_SET_CONDITIONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillUID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillUID { static constexpr ::std::uintptr_t rva = 0xD47A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillUID"; using Fn = Fn_get_SkillUID; };
    ::System::Int32 get_SkillUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_GET_SKILLUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_GET_SKILLUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillUID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SkillUID { static constexpr ::std::uintptr_t rva = 0xD47A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillUID"; using Fn = Fn_set_SkillUID; };
    ::System::Void set_SkillUID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_SET_SKILLUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_SET_SKILLUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEDHDEKHHFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CEDHDEKHHFD { static constexpr ::std::uintptr_t rva = 0xD47A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDHDEKHHFD"; using Fn = Fn_CEDHDEKHHFD; };
    ::System::UInt32 CEDHDEKHHFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_CEDHDEKHHFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_CEDHDEKHHFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Context = ::CIIKBJFOKHL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xD47A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::CIIKBJFOKHL* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIIKBJFOKHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0xD47A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::CIIKBJFOKHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentCDTime = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCDTime { static constexpr ::std::uintptr_t rva = 0xD47A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCDTime"; using Fn = Fn_get_CurrentCDTime; };
    ::RPG::GameCore::FixPoint get_CurrentCDTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_GET_CURRENTCDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_GET_CURRENTCDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCDTime = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurrentCDTime { static constexpr ::std::uintptr_t rva = 0xD47A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCDTime"; using Fn = Fn_set_CurrentCDTime; };
    ::System::Void set_CurrentCDTime(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_SET_CURRENTCDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_SET_CURRENTCDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHGAFNFCBNC = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_EHGAFNFCBNC { static constexpr ::std::uintptr_t rva = 0xD479A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHGAFNFCBNC"; using Fn = Fn_EHGAFNFCBNC; };
    ::RPG::GameCore::FixPoint EHGAFNFCBNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_EHGAFNFCBNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_EHGAFNFCBNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBOECLMFGGE = ::ALMFLCJCHKP* (*)(void*, const ::MethodInfo*);
    struct Hook_GBOECLMFGGE { static constexpr ::std::uintptr_t rva = 0xD479E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOECLMFGGE"; using Fn = Fn_GBOECLMFGGE; };
    ::ALMFLCJCHKP* GBOECLMFGGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_GBOECLMFGGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_GBOECLMFGGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReleasedOnlyOnce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReleasedOnlyOnce { static constexpr ::std::uintptr_t rva = 0xD47A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReleasedOnlyOnce"; using Fn = Fn_get_IsReleasedOnlyOnce; };
    ::System::Boolean get_IsReleasedOnlyOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_GET_ISRELEASEDONLYONCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_GET_ISRELEASEDONLYONCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReleasedOnlyOnce = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReleasedOnlyOnce { static constexpr ::std::uintptr_t rva = 0xD47A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReleasedOnlyOnce"; using Fn = Fn_set_IsReleasedOnlyOnce; };
    ::System::Void set_IsReleasedOnlyOnce(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_SET_ISRELEASEDONLYONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_SET_ISRELEASEDONLYONCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBHHLHEGBGA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBHHLHEGBGA { static constexpr ::std::uintptr_t rva = 0xD4799E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHHLHEGBGA"; using Fn = Fn_NBHHLHEGBGA; };
    ::System::Boolean NBHHLHEGBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_NBHHLHEGBGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_NBHHLHEGBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCastBefore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCastBefore { static constexpr ::std::uintptr_t rva = 0xD47A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCastBefore"; using Fn = Fn_get_IsCastBefore; };
    ::System::Boolean get_IsCastBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_GET_ISCASTBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_GET_ISCASTBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCastBefore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCastBefore { static constexpr ::std::uintptr_t rva = 0xD47A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCastBefore"; using Fn = Fn_set_IsCastBefore; };
    ::System::Void set_IsCastBefore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMIEFBPDJEB_SET_ISCASTBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMIEFBPDJEB_SET_ISCASTBEFORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMIEFBPDJEB) == 0x50, "PMIEFBPDJEB size mismatch");
static_assert(offsetof(PMIEFBPDJEB, CBPLMLPCCGB) == 0x10, "PMIEFBPDJEB.CBPLMLPCCGB offset mismatch");
static_assert(offsetof(PMIEFBPDJEB, m_ConditionConfig_k_u_BackingField) == 0x18, "PMIEFBPDJEB.m_ConditionConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(PMIEFBPDJEB, m_Ability_k_u_BackingField) == 0x20, "PMIEFBPDJEB.m_Ability_k_u_BackingField offset mismatch");
static_assert(offsetof(PMIEFBPDJEB, m_Context_k_u_BackingField) == 0x28, "PMIEFBPDJEB.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(PMIEFBPDJEB, PGPNHINPDBF) == 0x30, "PMIEFBPDJEB.PGPNHINPDBF offset mismatch");
static_assert(offsetof(PMIEFBPDJEB, m_SkillUID_k_u_BackingField) == 0x38, "PMIEFBPDJEB.m_SkillUID_k_u_BackingField offset mismatch");
static_assert(offsetof(PMIEFBPDJEB, m_IsCastBefore_k_u_BackingField) == 0x3C, "PMIEFBPDJEB.m_IsCastBefore_k_u_BackingField offset mismatch");
static_assert(offsetof(PMIEFBPDJEB, m_IsReleasedOnlyOnce_k_u_BackingField) == 0x3D, "PMIEFBPDJEB.m_IsReleasedOnlyOnce_k_u_BackingField offset mismatch");
static_assert(offsetof(PMIEFBPDJEB, MCPHHDMBKEJ) == 0x40, "PMIEFBPDJEB.MCPHHDMBKEJ offset mismatch");
static_assert(offsetof(PMIEFBPDJEB, m_CurrentCDTime_k_u_BackingField) == 0x48, "PMIEFBPDJEB.m_CurrentCDTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
