#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANMMCONAFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1795CB70)
#define BANMMCONAFC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1795CCA0)
#define BANMMCONAFC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1795D540)
#define BANMMCONAFC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1795D580)
#define BANMMCONAFC_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x1795D5E0)
#define BANMMCONAFC_BPMLAGNCEHH_OFFSET UNITYSDK_OFFSET(0x1795CD20)
#define BANMMCONAFC_JEJHHIFCOAE_OFFSET UNITYSDK_OFFSET(0x1795E1F0)
#define BANMMCONAFC_LMMLLOLPACE_OFFSET UNITYSDK_OFFSET(0x1795DC20)
#define BANMMCONAFC_GGMAJGMFCCB_OFFSET UNITYSDK_OFFSET(0x1795D890)
#define BANMMCONAFC_OIEKONJEHMJ_OFFSET UNITYSDK_OFFSET(0x1795D9C0)
#define BANMMCONAFC_PFLPCNPMKBD_OFFSET UNITYSDK_OFFSET(0x1795F5E0)
#define BANMMCONAFC_GMCKILFFEND_OFFSET UNITYSDK_OFFSET(0x1795ECD0)

namespace offsets {
struct BANMMCONAFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82213u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFJCHEPKFNO = 0x28u;
    static constexpr ::std::size_t kField_GAGHFGFDONO = 0x30u;
    static constexpr ::std::size_t kField_AFFCEKNCAHL = 0x38u;
    static constexpr ::std::size_t kField_OELBLBCINNB = 0x40u;
    static constexpr ::std::size_t kField_COCJDAKNIAP = 0x44u;
    static constexpr ::std::size_t kField_HBANLBGKNKP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1795CB70u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1795CCA0u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1795D540u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1795D580u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x1795D5E0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_BPMLAGNCEHH = 0x1795CD20u;
    static constexpr ::std::uintptr_t kRva_JEJHHIFCOAE = 0x1795E1F0u;
    static constexpr ::std::uintptr_t kRva_LMMLLOLPACE = 0x1795DC20u;
    static constexpr ::std::uintptr_t kRva_GGMAJGMFCCB = 0x1795D890u;
    static constexpr ::std::uintptr_t kRva_OIEKONJEHMJ = 0x1795D9C0u;
    static constexpr ::std::uintptr_t kRva_PFLPCNPMKBD = 0x1795F5E0u;
    static constexpr ::std::uintptr_t kRva_GMCKILFFEND = 0x1795ECD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BANMMCONAFC_TypeDefinitionIndex = 82213u;
#pragma pack(push, 1)
class BANMMCONAFC : public ::JNALBIEDNLH {
public:
    using u_u_c = ::BANMMCONAFC__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::BANMMCONAFC__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass14_0 = ::BANMMCONAFC__u_u_c_u_DisplayClass14_0;
    ::RPG::GameCore::ChenLingBattleAbility_CreateLaser* AFJCHEPKFNO; // 0x28
    ::Il2CppList<::ALMFLCJCHKP*>* GAGHFGFDONO; // 0x30
    ::BLPHOHILHPC* AFFCEKNCAHL; // 0x38
    ::System::Boolean OELBLBCINNB; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single COCJDAKNIAP; // 0x44
    ::System::Single HBANLBGKNKP; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1795CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1795CCA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1795D540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1795D580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x1795D5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPMLAGNCEHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPMLAGNCEHH { static constexpr ::std::uintptr_t rva = 0x1795CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPMLAGNCEHH"; using Fn = Fn_BPMLAGNCEHH; };
    ::System::Void BPMLAGNCEHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_BPMLAGNCEHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_BPMLAGNCEHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJHHIFCOAE = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_JEJHHIFCOAE { static constexpr ::std::uintptr_t rva = 0x1795E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJHHIFCOAE"; using Fn = Fn_JEJHHIFCOAE; };
    ::System::Void JEJHHIFCOAE(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_JEJHHIFCOAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_JEJHHIFCOAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMMLLOLPACE = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_LMMLLOLPACE { static constexpr ::std::uintptr_t rva = 0x1795DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMMLLOLPACE"; using Fn = Fn_LMMLLOLPACE; };
    ::System::Void LMMLLOLPACE(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_LMMLLOLPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_LMMLLOLPACE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGMAJGMFCCB = ::RPG::GameCore::ChenLingBattleEffectConfig* (*)(void*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::String*, ::RPG::MVector3, ::System::String*, ::System::Boolean, ::RPG::GameCore::ChenLingBattleEffectLifeTimeType, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GGMAJGMFCCB { static constexpr ::std::uintptr_t rva = 0x1795D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGMAJGMFCCB"; using Fn = Fn_GGMAJGMFCCB; };
    ::RPG::GameCore::ChenLingBattleEffectConfig* GGMAJGMFCCB(::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>* a1, ::System::String* a2, ::RPG::MVector3 a3, ::System::String* a4, ::System::Boolean a5, ::RPG::GameCore::ChenLingBattleEffectLifeTimeType a6, ::System::UInt32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_GGMAJGMFCCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingBattleEffectConfig* (*)(void*, ::Il2CppArray<::RPG::GameCore::ChenLingBattleEffectTier*>*, ::System::String*, ::RPG::MVector3, ::System::String*, ::System::Boolean, ::RPG::GameCore::ChenLingBattleEffectLifeTimeType, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_GGMAJGMFCCB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_OIEKONJEHMJ = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::RPG::GameCore::ChenLingBattleEffectConfig*, ::ALMFLCJCHKP*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OIEKONJEHMJ { static constexpr ::std::uintptr_t rva = 0x1795D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIEKONJEHMJ"; using Fn = Fn_OIEKONJEHMJ; };
    ::System::Void OIEKONJEHMJ(::ALMFLCJCHKP* a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::ChenLingBattleEffectConfig* a3, ::ALMFLCJCHKP* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_OIEKONJEHMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::RPG::GameCore::ChenLingBattleEffectConfig*, ::ALMFLCJCHKP*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_OIEKONJEHMJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PFLPCNPMKBD = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PFLPCNPMKBD { static constexpr ::std::uintptr_t rva = 0x1795F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFLPCNPMKBD"; using Fn = Fn_PFLPCNPMKBD; };
    ::UnityEngine::Vector2Int PFLPCNPMKBD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_PFLPCNPMKBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_PFLPCNPMKBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMCKILFFEND = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppList<::ALMFLCJCHKP*>**, const ::MethodInfo*);
    struct Hook_GMCKILFFEND { static constexpr ::std::uintptr_t rva = 0x1795ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCKILFFEND"; using Fn = Fn_GMCKILFFEND; };
    ::System::Boolean GMCKILFFEND(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppList<::ALMFLCJCHKP*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_GMCKILFFEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppList<::ALMFLCJCHKP*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_GMCKILFFEND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BANMMCONAFC) == 0x50, "BANMMCONAFC size mismatch");
static_assert(offsetof(BANMMCONAFC, AFJCHEPKFNO) == 0x28, "BANMMCONAFC.AFJCHEPKFNO offset mismatch");
static_assert(offsetof(BANMMCONAFC, GAGHFGFDONO) == 0x30, "BANMMCONAFC.GAGHFGFDONO offset mismatch");
static_assert(offsetof(BANMMCONAFC, AFFCEKNCAHL) == 0x38, "BANMMCONAFC.AFFCEKNCAHL offset mismatch");
static_assert(offsetof(BANMMCONAFC, OELBLBCINNB) == 0x40, "BANMMCONAFC.OELBLBCINNB offset mismatch");
static_assert(offsetof(BANMMCONAFC, COCJDAKNIAP) == 0x44, "BANMMCONAFC.COCJDAKNIAP offset mismatch");
static_assert(offsetof(BANMMCONAFC, HBANLBGKNKP) == 0x48, "BANMMCONAFC.HBANLBGKNKP offset mismatch");
UNITYSDK_DIAG_POP
