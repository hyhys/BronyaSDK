#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoRoadRashGameRoadObstacle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashObstacleImpactVisualOverrideConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF352B30)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_SETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xF3512E0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xF351330)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_HOAALOJMOLK_OFFSET UNITYSDK_OFFSET(0xF3513C0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF351490)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_CDHFJAPPJLD_OFFSET UNITYSDK_OFFSET(0xF34E570)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_HFBDMBBFODN_OFFSET UNITYSDK_OFFSET(0xF34E870)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_CFMBFBNEDDP_OFFSET UNITYSDK_OFFSET(0xF351F00)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_DDILDINKMLI_OFFSET UNITYSDK_OFFSET(0xF351FB0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_ONDHEFLNLCJ_OFFSET UNITYSDK_OFFSET(0xF351520)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_KHCFHENIDMN_OFFSET UNITYSDK_OFFSET(0xF3521C0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_FKLLGALFJDM_OFFSET UNITYSDK_OFFSET(0xF352530)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_AMGINIGIAHD_OFFSET UNITYSDK_OFFSET(0xF351660)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_AMGINIGIAHD_OFFSET_2 UNITYSDK_OFFSET(0xF352370)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_FABONFBCAGB_OFFSET UNITYSDK_OFFSET(0xF351A80)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_BHENOHPLBPH_OFFSET UNITYSDK_OFFSET(0xF3525E0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_LEPDGNCPNLF_OFFSET UNITYSDK_OFFSET(0xF351920)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_BCMMEMHDHNC_OFFSET UNITYSDK_OFFSET(0xF352420)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_NJBBFKAMJDF_OFFSET UNITYSDK_OFFSET(0xF352830)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_PAFOALBPLFC_OFFSET UNITYSDK_OFFSET(0xF3516D0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_EJGELBGOAPO_OFFSET UNITYSDK_OFFSET(0xF351E50)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xF351CF0)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_HLKOADLGMLD_OFFSET UNITYSDK_OFFSET(0xF351C70)
#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_N_0_OFFSET UNITYSDK_OFFSET(0xF352B90)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGameStandeeObstacle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79450u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerModifierName = 0x88u;
    static constexpr ::std::size_t kField_ApplyTriggerModifierOnAttackHit = 0x90u;
    static constexpr ::std::size_t kField_AttackUltimateEnergyReward = 0x94u;
    static constexpr ::std::size_t kField_OverrideImpactEffectConfig = 0x98u;
    static constexpr ::std::size_t kField_CanBeSlamLocked = 0xD0u;
    static constexpr ::std::size_t kField_CanBeFireLocked = 0xD1u;
    static constexpr ::std::size_t kField_Animator = 0xD8u;
    static constexpr ::std::size_t kField_UseCrossFade = 0xE0u;
    static constexpr ::std::size_t kField_FallTriggerName = 0xE8u;
    static constexpr ::std::size_t kField_RecoverTriggerName = 0xF0u;
    static constexpr ::std::size_t kField_FallStateName = 0xF8u;
    static constexpr ::std::size_t kField_RecoverStateName = 0x100u;
    static constexpr ::std::size_t kField_CrossFadeDuration = 0x108u;
    static constexpr ::std::size_t kField_HideRenderersOnCooldown = 0x10Cu;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x110u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF352B30u;
    static constexpr ::std::uintptr_t kRva_SetTargetEntity = 0xF3512E0u;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xF351330u;
    static constexpr int kSlot_CollectAllRefAssetPath = 8;
    static constexpr ::std::uintptr_t kRva_HOAALOJMOLK = 0xF3513C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF351490u;
    static constexpr ::std::uintptr_t kRva_CDHFJAPPJLD = 0xF34E570u;
    static constexpr int kSlot_CDHFJAPPJLD = 12;
    static constexpr ::std::uintptr_t kRva_HFBDMBBFODN = 0xF34E870u;
    static constexpr int kSlot_HFBDMBBFODN = 13;
    static constexpr ::std::uintptr_t kRva_CFMBFBNEDDP = 0xF351F00u;
    static constexpr int kSlot_CFMBFBNEDDP = 15;
    static constexpr ::std::uintptr_t kRva_DDILDINKMLI = 0xF351FB0u;
    static constexpr int kSlot_DDILDINKMLI = 14;
    static constexpr ::std::uintptr_t kRva_ONDHEFLNLCJ = 0xF351520u;
    static constexpr ::std::uintptr_t kRva_KHCFHENIDMN = 0xF3521C0u;
    static constexpr ::std::uintptr_t kRva_FKLLGALFJDM = 0xF352530u;
    static constexpr ::std::uintptr_t kRva_AMGINIGIAHD = 0xF351660u;
    static constexpr ::std::uintptr_t kRva_AMGINIGIAHD_2 = 0xF352370u;
    static constexpr ::std::uintptr_t kRva_FABONFBCAGB = 0xF351A80u;
    static constexpr ::std::uintptr_t kRva_BHENOHPLBPH = 0xF3525E0u;
    static constexpr ::std::uintptr_t kRva_LEPDGNCPNLF = 0xF351920u;
    static constexpr ::std::uintptr_t kRva_BCMMEMHDHNC = 0xF352420u;
    static constexpr ::std::uintptr_t kRva_NJBBFKAMJDF = 0xF352830u;
    static constexpr ::std::uintptr_t kRva_PAFOALBPLFC = 0xF3516D0u;
    static constexpr ::std::uintptr_t kRva_EJGELBGOAPO = 0xF351E50u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xF351CF0u;
    static constexpr ::std::uintptr_t kRva_HLKOADLGMLD = 0xF351C70u;
    static constexpr ::std::uintptr_t kRva_u_u_n_u_0 = 0xF352B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGameStandeeObstacle_TypeDefinitionIndex = 79450u;
#pragma pack(push, 1)
class MonoRoadRashGameStandeeObstacle : public ::RPG::Client::RoadRash::MonoRoadRashGameRoadObstacle {
public:
    using m_CollectAllRefAssetPath_d_u_18 = ::RPG::Client::RoadRash::MonoRoadRashGameStandeeObstacle__m_CollectAllRefAssetPath_d_u_18;
    ::System::String* TriggerModifierName; // 0x88
    ::System::Boolean ApplyTriggerModifierOnAttackHit; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single AttackUltimateEnergyReward; // 0x94
    ::RPG::Client::RoadRash::RoadRashObstacleImpactVisualOverrideConfig OverrideImpactEffectConfig; // 0x98
    ::System::Boolean CanBeSlamLocked; // 0xD0
    ::System::Boolean CanBeFireLocked; // 0xD1
    ::std::uint8_t _pad_0xD2[0x6];
    ::UnityEngine::Animator* Animator; // 0xD8
    ::System::Boolean UseCrossFade; // 0xE0
    ::std::uint8_t _pad_0xE1[0x7];
    ::System::String* FallTriggerName; // 0xE8
    ::System::String* RecoverTriggerName; // 0xF0
    ::System::String* FallStateName; // 0xF8
    ::System::String* RecoverStateName; // 0x100
    ::System::Single CrossFadeDuration; // 0x108
    ::System::Boolean HideRenderersOnCooldown; // 0x10C
    ::std::uint8_t _pad_0x10D[0x3];
    ::GHMGGIHEHJE* KCKEHDGBGGG; // 0x110
    ::Il2CppArray<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x118
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF352B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetEntity = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_SetTargetEntity { static constexpr ::std::uintptr_t rva = 0xF3512E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetEntity"; using Fn = Fn_SetTargetEntity; };
    ::System::Void SetTargetEntity(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_SETTARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_SETTARGETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xF351330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HOAALOJMOLK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HOAALOJMOLK { static constexpr ::std::uintptr_t rva = 0xF3513C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOAALOJMOLK"; using Fn = Fn_HOAALOJMOLK; };
    ::System::Void HOAALOJMOLK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_HOAALOJMOLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_HOAALOJMOLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF351490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDHFJAPPJLD = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_CDHFJAPPJLD { static constexpr ::std::uintptr_t rva = 0xF34E570u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CDHFJAPPJLD"; using Fn = Fn_CDHFJAPPJLD; };
    ::System::Void CDHFJAPPJLD(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_CDHFJAPPJLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_CDHFJAPPJLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CDHFJAPPJLD(::GHMGGIHEHJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_HFBDMBBFODN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFBDMBBFODN { static constexpr ::std::uintptr_t rva = 0xF34E870u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HFBDMBBFODN"; using Fn = Fn_HFBDMBBFODN; };
    ::System::Void HFBDMBBFODN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_HFBDMBBFODN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_HFBDMBBFODN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFBDMBBFODN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_CFMBFBNEDDP = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CFMBFBNEDDP { static constexpr ::std::uintptr_t rva = 0xF351F00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CFMBFBNEDDP"; using Fn = Fn_CFMBFBNEDDP; };
    ::System::Void CFMBFBNEDDP(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_CFMBFBNEDDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_CFMBFBNEDDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CFMBFBNEDDP(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_DDILDINKMLI = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_DDILDINKMLI { static constexpr ::std::uintptr_t rva = 0xF351FB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DDILDINKMLI"; using Fn = Fn_DDILDINKMLI; };
    ::System::Void DDILDINKMLI(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_DDILDINKMLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_DDILDINKMLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DDILDINKMLI(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ONDHEFLNLCJ = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_ONDHEFLNLCJ { static constexpr ::std::uintptr_t rva = 0xF351520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDHEFLNLCJ"; using Fn = Fn_ONDHEFLNLCJ; };
    ::System::Void ONDHEFLNLCJ(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_ONDHEFLNLCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_ONDHEFLNLCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHCFHENIDMN = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KHCFHENIDMN { static constexpr ::std::uintptr_t rva = 0xF3521C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCFHENIDMN"; using Fn = Fn_KHCFHENIDMN; };
    ::System::Void KHCFHENIDMN(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_KHCFHENIDMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_KHCFHENIDMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKLLGALFJDM = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_FKLLGALFJDM { static constexpr ::std::uintptr_t rva = 0xF352530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKLLGALFJDM"; using Fn = Fn_FKLLGALFJDM; };
    ::System::Void FKLLGALFJDM(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_FKLLGALFJDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_FKLLGALFJDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMGINIGIAHD = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_AMGINIGIAHD { static constexpr ::std::uintptr_t rva = 0xF351660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMGINIGIAHD"; using Fn = Fn_AMGINIGIAHD; };
    ::System::Void AMGINIGIAHD(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_AMGINIGIAHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_AMGINIGIAHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMGINIGIAHD_2 = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AMGINIGIAHD_2 { static constexpr ::std::uintptr_t rva = 0xF352370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMGINIGIAHD"; using Fn = Fn_AMGINIGIAHD_2; };
    ::System::Void AMGINIGIAHD_2(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_AMGINIGIAHD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_AMGINIGIAHD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FABONFBCAGB = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FABONFBCAGB { static constexpr ::std::uintptr_t rva = 0xF351A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FABONFBCAGB"; using Fn = Fn_FABONFBCAGB; };
    ::System::Void FABONFBCAGB(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_FABONFBCAGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_FABONFBCAGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHENOHPLBPH = ::UnityEngine::Vector3 (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BHENOHPLBPH { static constexpr ::std::uintptr_t rva = 0xF3525E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHENOHPLBPH"; using Fn = Fn_BHENOHPLBPH; };
    ::UnityEngine::Vector3 BHENOHPLBPH(::GHMGGIHEHJE* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_BHENOHPLBPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::GHMGGIHEHJE*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_BHENOHPLBPH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEPDGNCPNLF = ::UnityEngine::Vector3 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_LEPDGNCPNLF { static constexpr ::std::uintptr_t rva = 0xF351920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPDGNCPNLF"; using Fn = Fn_LEPDGNCPNLF; };
    ::UnityEngine::Vector3 LEPDGNCPNLF(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_LEPDGNCPNLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_LEPDGNCPNLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCMMEMHDHNC = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BCMMEMHDHNC { static constexpr ::std::uintptr_t rva = 0xF352420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMMEMHDHNC"; using Fn = Fn_BCMMEMHDHNC; };
    ::UnityEngine::Vector3 BCMMEMHDHNC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_BCMMEMHDHNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_BCMMEMHDHNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJBBFKAMJDF = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NJBBFKAMJDF { static constexpr ::std::uintptr_t rva = 0xF352830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBBFKAMJDF"; using Fn = Fn_NJBBFKAMJDF; };
    ::UnityEngine::Vector3 NJBBFKAMJDF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_NJBBFKAMJDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_NJBBFKAMJDF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAFOALBPLFC = ::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_PAFOALBPLFC { static constexpr ::std::uintptr_t rva = 0xF3516D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFOALBPLFC"; using Fn = Fn_PAFOALBPLFC; };
    ::System::Void PAFOALBPLFC(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_PAFOALBPLFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_PAFOALBPLFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJGELBGOAPO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EJGELBGOAPO { static constexpr ::std::uintptr_t rva = 0xF351E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJGELBGOAPO"; using Fn = Fn_EJGELBGOAPO; };
    ::System::Void EJGELBGOAPO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_EJGELBGOAPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_EJGELBGOAPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xF351CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLKOADLGMLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLKOADLGMLD { static constexpr ::std::uintptr_t rva = 0xF351C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKOADLGMLD"; using Fn = Fn_HLKOADLGMLD; };
    ::System::Void HLKOADLGMLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_HLKOADLGMLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_HLKOADLGMLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_n_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_n_u_0 { static constexpr ::std::uintptr_t rva = 0xF352B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>n__0"; using Fn = Fn_u_u_n_u_0; };
    ::Il2CppObject* u_u_n_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_N_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMESTANDEEOBSTACLE_N_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGameStandeeObstacle) == 0x120, "MonoRoadRashGameStandeeObstacle size mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, TriggerModifierName) == 0x88, "MonoRoadRashGameStandeeObstacle.TriggerModifierName offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, ApplyTriggerModifierOnAttackHit) == 0x90, "MonoRoadRashGameStandeeObstacle.ApplyTriggerModifierOnAttackHit offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, AttackUltimateEnergyReward) == 0x94, "MonoRoadRashGameStandeeObstacle.AttackUltimateEnergyReward offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, OverrideImpactEffectConfig) == 0x98, "MonoRoadRashGameStandeeObstacle.OverrideImpactEffectConfig offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, CanBeSlamLocked) == 0xD0, "MonoRoadRashGameStandeeObstacle.CanBeSlamLocked offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, CanBeFireLocked) == 0xD1, "MonoRoadRashGameStandeeObstacle.CanBeFireLocked offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, Animator) == 0xD8, "MonoRoadRashGameStandeeObstacle.Animator offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, UseCrossFade) == 0xE0, "MonoRoadRashGameStandeeObstacle.UseCrossFade offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, FallTriggerName) == 0xE8, "MonoRoadRashGameStandeeObstacle.FallTriggerName offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, RecoverTriggerName) == 0xF0, "MonoRoadRashGameStandeeObstacle.RecoverTriggerName offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, FallStateName) == 0xF8, "MonoRoadRashGameStandeeObstacle.FallStateName offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, RecoverStateName) == 0x100, "MonoRoadRashGameStandeeObstacle.RecoverStateName offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, CrossFadeDuration) == 0x108, "MonoRoadRashGameStandeeObstacle.CrossFadeDuration offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, HideRenderersOnCooldown) == 0x10C, "MonoRoadRashGameStandeeObstacle.HideRenderersOnCooldown offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, KCKEHDGBGGG) == 0x110, "MonoRoadRashGameStandeeObstacle.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(MonoRoadRashGameStandeeObstacle, MOECGMPCECP) == 0x118, "MonoRoadRashGameStandeeObstacle.MOECGMPCECP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
