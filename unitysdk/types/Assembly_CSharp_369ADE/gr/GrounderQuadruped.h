#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/Grounder.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GrounderQuadruped__HPFNMMMLOAG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_CTOR_OFFSET UNITYSDK_OFFSET(0xE37F990)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_HHKCHIOIDOF_OFFSET UNITYSDK_OFFSET(0xE37B360)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_KLBPCOKCBKF_OFFSET UNITYSDK_OFFSET(0xE37B3D0)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GET_ISIKUPDATEENABLED_OFFSET UNITYSDK_OFFSET(0xE37B440)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GET_FINALWEIGHT_OFFSET UNITYSDK_OFFSET(0xE37B490)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xE37B4E0)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0xE37B660)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_FORCERESET_OFFSET UNITYSDK_OFFSET(0xE37BA40)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GAMKDHFCDMB_OFFSET UNITYSDK_OFFSET(0xE37BAD0)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_EGLDDKDBDPL_OFFSET UNITYSDK_OFFSET(0xE37BBA0)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE37BC30)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE37BCD0)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_UPDATE_OFFSET UNITYSDK_OFFSET(0xE37BE00)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_HFKPDBKJJAA_OFFSET UNITYSDK_OFFSET(0xE37B5B0)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE37BEF0)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_JHCANAIFFDM_OFFSET UNITYSDK_OFFSET(0xE37C370)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE37CC20)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_POELNEBEGMA_OFFSET UNITYSDK_OFFSET(0xE37CD70)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_KGOPCLNICGO_OFFSET UNITYSDK_OFFSET(0xE37D7A0)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_JFHFONPMKAD_OFFSET UNITYSDK_OFFSET(0xE37D9D0)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_PLMDMCPNNII_OFFSET UNITYSDK_OFFSET(0xE37E4C0)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_PHJBKPKANJJ_OFFSET UNITYSDK_OFFSET(0xE37EC10)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_EBFCNBBOJAC_OFFSET UNITYSDK_OFFSET(0xE37EE40)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE37F320)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_LDKLGJEILJN_OFFSET UNITYSDK_OFFSET(0xE37F390)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GPFKLFIHMHG_OFFSET UNITYSDK_OFFSET(0xE37F690)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_KJPHNMOOCNJ_OFFSET UNITYSDK_OFFSET(0xE37F720)
#define RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_REFRESH_OFFSET UNITYSDK_OFFSET(0xE37F7B0)

namespace RPG::Client::FullBody {
namespace offsets {
struct GrounderQuadruped_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77626u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_forelegSolver = 0x50u;
    static constexpr ::std::size_t kField_rootRotationWeight = 0x58u;
    static constexpr ::std::size_t kField_minRootRotation = 0x5Cu;
    static constexpr ::std::size_t kField_maxRootRotation = 0x60u;
    static constexpr ::std::size_t kField_rootRotationSpeed = 0x64u;
    static constexpr ::std::size_t kField_maxLegOffset = 0x68u;
    static constexpr ::std::size_t kField_maxForeLegOffset = 0x6Cu;
    static constexpr ::std::size_t kField_maintainHeadRotationWeight = 0x70u;
    static constexpr ::std::size_t kField_characterRoot = 0x78u;
    static constexpr ::std::size_t kField_pelvis = 0x80u;
    static constexpr ::std::size_t kField_lastSpineBone = 0x88u;
    static constexpr ::std::size_t kField_head = 0x90u;
    static constexpr ::std::size_t kField_legs = 0x98u;
    static constexpr ::std::size_t kField_forelegs = 0xA0u;
    static constexpr ::std::size_t kField_gravity = 0xA8u;
    static constexpr ::std::size_t kField_BlendInTime = 0xB4u;
    static constexpr ::std::size_t kField_BlendOutTime = 0xB8u;
    static constexpr ::std::size_t kField_ICFAFBBLJPG = 0xBCu;
    static constexpr ::std::size_t kField_BKFPKONBHJM = 0xC0u;
    static constexpr ::std::size_t kField_IFBHPFNOMCC = 0xC8u;
    static constexpr ::std::size_t kField_NJPHNPJMMKH = 0xD4u;
    static constexpr ::std::size_t kField_HJPEPEBANAI = 0xE4u;
    static constexpr ::std::size_t kField_BCLJMBJAJGK = 0xF4u;
    static constexpr ::std::size_t kField_FKKEPDGBJGN = 0x100u;
    static constexpr ::std::size_t kField_AEJEFGFHJCI = 0x110u;
    static constexpr ::std::size_t kField_OKBAGLLKLHF = 0x120u;
    static constexpr ::std::size_t kField_HDGAJBNDMLK = 0x124u;
    static constexpr ::std::size_t kField_JEJPHFEPFPN = 0x128u;
    static constexpr ::std::size_t kField_JHMEBMOPHKC = 0x130u;
    static constexpr ::std::size_t kField_ICAKHEBFIPE = 0x138u;
    static constexpr ::std::size_t kField_FALEKIMKIIM = 0x148u;
    static constexpr ::std::size_t kField_ADFHLPONDMA = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE37F990u;
    static constexpr ::std::uintptr_t kRva_HHKCHIOIDOF = 0xE37B360u;
    static constexpr int kSlot_HHKCHIOIDOF = 6;
    static constexpr ::std::uintptr_t kRva_KLBPCOKCBKF = 0xE37B3D0u;
    static constexpr int kSlot_KLBPCOKCBKF = 7;
    static constexpr ::std::uintptr_t kRva_get_IsIKUpdateEnabled = 0xE37B440u;
    static constexpr int kSlot_get_IsIKUpdateEnabled = 5;
    static constexpr ::std::uintptr_t kRva_get_FinalWeight = 0xE37B490u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xE37B4E0u;
    static constexpr ::std::uintptr_t kRva_ResetPosition = 0xE37B660u;
    static constexpr int kSlot_ResetPosition = 4;
    static constexpr ::std::uintptr_t kRva_ForceReset = 0xE37BA40u;
    static constexpr ::std::uintptr_t kRva_GAMKDHFCDMB = 0xE37BAD0u;
    static constexpr ::std::uintptr_t kRva_EGLDDKDBDPL = 0xE37BBA0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE37BC30u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE37BCD0u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0xE37BE00u;
    static constexpr ::std::uintptr_t kRva_HFKPDBKJJAA = 0xE37B5B0u;
    static constexpr ::std::uintptr_t kRva_ACDPBPKPKGE = 0xE37BEF0u;
    static constexpr ::std::uintptr_t kRva_JHCANAIFFDM = 0xE37C370u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE37CC20u;
    static constexpr ::std::uintptr_t kRva_POELNEBEGMA = 0xE37CD70u;
    static constexpr ::std::uintptr_t kRva_KGOPCLNICGO = 0xE37D7A0u;
    static constexpr ::std::uintptr_t kRva_JFHFONPMKAD = 0xE37D9D0u;
    static constexpr ::std::uintptr_t kRva_PLMDMCPNNII = 0xE37E4C0u;
    static constexpr ::std::uintptr_t kRva_PHJBKPKANJJ = 0xE37EC10u;
    static constexpr ::std::uintptr_t kRva_EBFCNBBOJAC = 0xE37EE40u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE37F320u;
    static constexpr ::std::uintptr_t kRva_LDKLGJEILJN = 0xE37F390u;
    static constexpr ::std::uintptr_t kRva_GPFKLFIHMHG = 0xE37F690u;
    static constexpr int kSlot_GPFKLFIHMHG = 10;
    static constexpr ::std::uintptr_t kRva_KJPHNMOOCNJ = 0xE37F720u;
    static constexpr int kSlot_KJPHNMOOCNJ = 11;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xE37F7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrounderQuadruped_TypeDefinitionIndex = 77626u;
#pragma pack(push, 1)
class GrounderQuadruped : public ::RPG::Client::FullBody::Grounder {
public:
    using HPFNMMMLOAG = ::RPG::Client::FullBody::GrounderQuadruped__HPFNMMMLOAG;
    using m_OnStartIK_d_u_59 = ::RPG::Client::FullBody::GrounderQuadruped__m_OnStartIK_d_u_59;
    using m_OnStopIK_d_u_60 = ::RPG::Client::FullBody::GrounderQuadruped__m_OnStopIK_d_u_60;
    ::RPG::Client::FullBody::Grounding* forelegSolver; // 0x50
    ::System::Single rootRotationWeight; // 0x58
    ::System::Single minRootRotation; // 0x5C
    ::System::Single maxRootRotation; // 0x60
    ::System::Single rootRotationSpeed; // 0x64
    ::System::Single maxLegOffset; // 0x68
    ::System::Single maxForeLegOffset; // 0x6C
    ::System::Single maintainHeadRotationWeight; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::Transform* characterRoot; // 0x78
    ::UnityEngine::Transform* pelvis; // 0x80
    ::UnityEngine::Transform* lastSpineBone; // 0x88
    ::UnityEngine::Transform* head; // 0x90
    ::Il2CppArray<::RPG::Client::FullBody::NewIK*>* legs; // 0x98
    ::Il2CppArray<::RPG::Client::FullBody::NewIK*>* forelegs; // 0xA0
    ::UnityEngine::Vector3 gravity; // 0xA8
    ::System::Single BlendInTime; // 0xB4
    ::System::Single BlendOutTime; // 0xB8
    ::System::Single ICFAFBBLJPG; // 0xBC
    ::Il2CppArray<::RPG::Client::FullBody::GrounderQuadruped__HPFNMMMLOAG>* BKFPKONBHJM; // 0xC0
    ::UnityEngine::Vector3 IFBHPFNOMCC; // 0xC8
    ::UnityEngine::Quaternion NJPHNPJMMKH; // 0xD4
    ::UnityEngine::Quaternion HJPEPEBANAI; // 0xE4
    ::UnityEngine::Vector3 BCLJMBJAJGK; // 0xF4
    ::UnityEngine::Quaternion FKKEPDGBJGN; // 0x100
    ::UnityEngine::Quaternion AEJEFGFHJCI; // 0x110
    ::System::Int32 OKBAGLLKLHF; // 0x120
    ::System::Boolean HDGAJBNDMLK; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::System::Single JEJPHFEPFPN; // 0x128
    ::std::uint8_t _pad_0x12C[0x4];
    ::UnityEngine::Transform* JHMEBMOPHKC; // 0x130
    ::UnityEngine::Quaternion ICAKHEBFIPE; // 0x138
    ::System::Single FALEKIMKIIM; // 0x148
    ::std::uint8_t _pad_0x14C[0x4];
    ::UnityEngine::Rigidbody* ADFHLPONDMA; // 0x150
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE37F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHKCHIOIDOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHKCHIOIDOF { static constexpr ::std::uintptr_t rva = 0xE37B360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HHKCHIOIDOF"; using Fn = Fn_HHKCHIOIDOF; };
    ::System::Void HHKCHIOIDOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_HHKCHIOIDOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_HHKCHIOIDOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HHKCHIOIDOF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLBPCOKCBKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLBPCOKCBKF { static constexpr ::std::uintptr_t rva = 0xE37B3D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KLBPCOKCBKF"; using Fn = Fn_KLBPCOKCBKF; };
    ::System::Void KLBPCOKCBKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_KLBPCOKCBKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_KLBPCOKCBKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KLBPCOKCBKF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsIKUpdateEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIKUpdateEnabled { static constexpr ::std::uintptr_t rva = 0xE37B440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsIKUpdateEnabled"; using Fn = Fn_get_IsIKUpdateEnabled; };
    ::System::Boolean get_IsIKUpdateEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GET_ISIKUPDATEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GET_ISIKUPDATEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsIKUpdateEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_FinalWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalWeight { static constexpr ::std::uintptr_t rva = 0xE37B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalWeight"; using Fn = Fn_get_FinalWeight; };
    ::System::Single get_FinalWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GET_FINALWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GET_FINALWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xE37B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_MANUALUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPosition { static constexpr ::std::uintptr_t rva = 0xE37B660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ResetPosition"; using Fn = Fn_ResetPosition; };
    ::System::Void ResetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_RESETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_RESETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPosition() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ForceReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceReset { static constexpr ::std::uintptr_t rva = 0xE37BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceReset"; using Fn = Fn_ForceReset; };
    ::System::Void ForceReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_FORCERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_FORCERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAMKDHFCDMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GAMKDHFCDMB { static constexpr ::std::uintptr_t rva = 0xE37BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMKDHFCDMB"; using Fn = Fn_GAMKDHFCDMB; };
    ::System::Boolean GAMKDHFCDMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GAMKDHFCDMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GAMKDHFCDMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGLDDKDBDPL = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::Client::FullBody::NewIK*>*, const ::MethodInfo*);
    struct Hook_EGLDDKDBDPL { static constexpr ::std::uintptr_t rva = 0xE37BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLDDKDBDPL"; using Fn = Fn_EGLDDKDBDPL; };
    ::System::Boolean EGLDDKDBDPL(::Il2CppArray<::RPG::Client::FullBody::NewIK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_EGLDDKDBDPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::Client::FullBody::NewIK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_EGLDDKDBDPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE37BC30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE37BCD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE37BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKPDBKJJAA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HFKPDBKJJAA { static constexpr ::std::uintptr_t rva = 0xE37B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKPDBKJJAA"; using Fn = Fn_HFKPDBKJJAA; };
    ::System::Void HFKPDBKJJAA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_HFKPDBKJJAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_HFKPDBKJJAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACDPBPKPKGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACDPBPKPKGE { static constexpr ::std::uintptr_t rva = 0xE37BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDPBPKPKGE"; using Fn = Fn_ACDPBPKPKGE; };
    ::System::Void ACDPBPKPKGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ACDPBPKPKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ACDPBPKPKGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHCANAIFFDM = ::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, ::Il2CppArray<::RPG::Client::FullBody::NewIK*>*, ::Il2CppArray<::RPG::Client::FullBody::GrounderQuadruped__HPFNMMMLOAG>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_JHCANAIFFDM { static constexpr ::std::uintptr_t rva = 0xE37C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHCANAIFFDM"; using Fn = Fn_JHCANAIFFDM; };
    ::Il2CppArray<::UnityEngine::Transform*>* JHCANAIFFDM(::Il2CppArray<::RPG::Client::FullBody::NewIK*>* a1, ::Il2CppArray<::RPG::Client::FullBody::GrounderQuadruped__HPFNMMMLOAG>** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_JHCANAIFFDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Transform*>* (*)(void*, ::Il2CppArray<::RPG::Client::FullBody::NewIK*>*, ::Il2CppArray<::RPG::Client::FullBody::GrounderQuadruped__HPFNMMMLOAG>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_JHCANAIFFDM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE37CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POELNEBEGMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POELNEBEGMA { static constexpr ::std::uintptr_t rva = 0xE37CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POELNEBEGMA"; using Fn = Fn_POELNEBEGMA; };
    ::System::Void POELNEBEGMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_POELNEBEGMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_POELNEBEGMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGOPCLNICGO = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::Grounding*, ::RPG::Client::FullBody::Grounding*, const ::MethodInfo*);
    struct Hook_KGOPCLNICGO { static constexpr ::std::uintptr_t rva = 0xE37D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGOPCLNICGO"; using Fn = Fn_KGOPCLNICGO; };
    ::UnityEngine::Vector3 KGOPCLNICGO(::RPG::Client::FullBody::Grounding* a1, ::RPG::Client::FullBody::Grounding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_KGOPCLNICGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::FullBody::Grounding*, ::RPG::Client::FullBody::Grounding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_KGOPCLNICGO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFHFONPMKAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHFONPMKAD { static constexpr ::std::uintptr_t rva = 0xE37D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHFONPMKAD"; using Fn = Fn_JFHFONPMKAD; };
    ::System::Void JFHFONPMKAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_JFHFONPMKAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_JFHFONPMKAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLMDMCPNNII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLMDMCPNNII { static constexpr ::std::uintptr_t rva = 0xE37E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMDMCPNNII"; using Fn = Fn_PLMDMCPNNII; };
    ::System::Void PLMDMCPNNII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_PLMDMCPNNII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_PLMDMCPNNII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHJBKPKANJJ = ::System::Void (*)(void*, ::RPG::Client::FullBody::GrounderQuadruped__HPFNMMMLOAG, ::System::Single, const ::MethodInfo*);
    struct Hook_PHJBKPKANJJ { static constexpr ::std::uintptr_t rva = 0xE37EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHJBKPKANJJ"; using Fn = Fn_PHJBKPKANJJ; };
    ::System::Void PHJBKPKANJJ(::RPG::Client::FullBody::GrounderQuadruped__HPFNMMMLOAG a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_PHJBKPKANJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::GrounderQuadruped__HPFNMMMLOAG, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_PHJBKPKANJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBFCNBBOJAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBFCNBBOJAC { static constexpr ::std::uintptr_t rva = 0xE37EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBFCNBBOJAC"; using Fn = Fn_EBFCNBBOJAC; };
    ::System::Void EBFCNBBOJAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_EBFCNBBOJAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_EBFCNBBOJAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE37F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKLGJEILJN = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::FullBody::NewIK*>*, const ::MethodInfo*);
    struct Hook_LDKLGJEILJN { static constexpr ::std::uintptr_t rva = 0xE37F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKLGJEILJN"; using Fn = Fn_LDKLGJEILJN; };
    ::System::Void LDKLGJEILJN(::Il2CppArray<::RPG::Client::FullBody::NewIK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_LDKLGJEILJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::FullBody::NewIK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_LDKLGJEILJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPFKLFIHMHG = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GPFKLFIHMHG { static constexpr ::std::uintptr_t rva = 0xE37F690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GPFKLFIHMHG"; using Fn = Fn_GPFKLFIHMHG; };
    ::System::Collections::IEnumerator* GPFKLFIHMHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GPFKLFIHMHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_GPFKLFIHMHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GPFKLFIHMHG() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KJPHNMOOCNJ = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_KJPHNMOOCNJ { static constexpr ::std::uintptr_t rva = 0xE37F720u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KJPHNMOOCNJ"; using Fn = Fn_KJPHNMOOCNJ; };
    ::System::Collections::IEnumerator* KJPHNMOOCNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_KJPHNMOOCNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_KJPHNMOOCNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_KJPHNMOOCNJ() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xE37F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_GROUNDERQUADRUPED_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrounderQuadruped) == 0x158, "GrounderQuadruped size mismatch");
static_assert(offsetof(GrounderQuadruped, forelegSolver) == 0x50, "GrounderQuadruped.forelegSolver offset mismatch");
static_assert(offsetof(GrounderQuadruped, rootRotationWeight) == 0x58, "GrounderQuadruped.rootRotationWeight offset mismatch");
static_assert(offsetof(GrounderQuadruped, minRootRotation) == 0x5C, "GrounderQuadruped.minRootRotation offset mismatch");
static_assert(offsetof(GrounderQuadruped, maxRootRotation) == 0x60, "GrounderQuadruped.maxRootRotation offset mismatch");
static_assert(offsetof(GrounderQuadruped, rootRotationSpeed) == 0x64, "GrounderQuadruped.rootRotationSpeed offset mismatch");
static_assert(offsetof(GrounderQuadruped, maxLegOffset) == 0x68, "GrounderQuadruped.maxLegOffset offset mismatch");
static_assert(offsetof(GrounderQuadruped, maxForeLegOffset) == 0x6C, "GrounderQuadruped.maxForeLegOffset offset mismatch");
static_assert(offsetof(GrounderQuadruped, maintainHeadRotationWeight) == 0x70, "GrounderQuadruped.maintainHeadRotationWeight offset mismatch");
static_assert(offsetof(GrounderQuadruped, characterRoot) == 0x78, "GrounderQuadruped.characterRoot offset mismatch");
static_assert(offsetof(GrounderQuadruped, pelvis) == 0x80, "GrounderQuadruped.pelvis offset mismatch");
static_assert(offsetof(GrounderQuadruped, lastSpineBone) == 0x88, "GrounderQuadruped.lastSpineBone offset mismatch");
static_assert(offsetof(GrounderQuadruped, head) == 0x90, "GrounderQuadruped.head offset mismatch");
static_assert(offsetof(GrounderQuadruped, legs) == 0x98, "GrounderQuadruped.legs offset mismatch");
static_assert(offsetof(GrounderQuadruped, forelegs) == 0xA0, "GrounderQuadruped.forelegs offset mismatch");
static_assert(offsetof(GrounderQuadruped, gravity) == 0xA8, "GrounderQuadruped.gravity offset mismatch");
static_assert(offsetof(GrounderQuadruped, BlendInTime) == 0xB4, "GrounderQuadruped.BlendInTime offset mismatch");
static_assert(offsetof(GrounderQuadruped, BlendOutTime) == 0xB8, "GrounderQuadruped.BlendOutTime offset mismatch");
static_assert(offsetof(GrounderQuadruped, ICFAFBBLJPG) == 0xBC, "GrounderQuadruped.ICFAFBBLJPG offset mismatch");
static_assert(offsetof(GrounderQuadruped, BKFPKONBHJM) == 0xC0, "GrounderQuadruped.BKFPKONBHJM offset mismatch");
static_assert(offsetof(GrounderQuadruped, IFBHPFNOMCC) == 0xC8, "GrounderQuadruped.IFBHPFNOMCC offset mismatch");
static_assert(offsetof(GrounderQuadruped, NJPHNPJMMKH) == 0xD4, "GrounderQuadruped.NJPHNPJMMKH offset mismatch");
static_assert(offsetof(GrounderQuadruped, HJPEPEBANAI) == 0xE4, "GrounderQuadruped.HJPEPEBANAI offset mismatch");
static_assert(offsetof(GrounderQuadruped, BCLJMBJAJGK) == 0xF4, "GrounderQuadruped.BCLJMBJAJGK offset mismatch");
static_assert(offsetof(GrounderQuadruped, FKKEPDGBJGN) == 0x100, "GrounderQuadruped.FKKEPDGBJGN offset mismatch");
static_assert(offsetof(GrounderQuadruped, AEJEFGFHJCI) == 0x110, "GrounderQuadruped.AEJEFGFHJCI offset mismatch");
static_assert(offsetof(GrounderQuadruped, OKBAGLLKLHF) == 0x120, "GrounderQuadruped.OKBAGLLKLHF offset mismatch");
static_assert(offsetof(GrounderQuadruped, HDGAJBNDMLK) == 0x124, "GrounderQuadruped.HDGAJBNDMLK offset mismatch");
static_assert(offsetof(GrounderQuadruped, JEJPHFEPFPN) == 0x128, "GrounderQuadruped.JEJPHFEPFPN offset mismatch");
static_assert(offsetof(GrounderQuadruped, JHMEBMOPHKC) == 0x130, "GrounderQuadruped.JHMEBMOPHKC offset mismatch");
static_assert(offsetof(GrounderQuadruped, ICAKHEBFIPE) == 0x138, "GrounderQuadruped.ICAKHEBFIPE offset mismatch");
static_assert(offsetof(GrounderQuadruped, FALEKIMKIIM) == 0x148, "GrounderQuadruped.FALEKIMKIIM offset mismatch");
static_assert(offsetof(GrounderQuadruped, ADFHLPONDMA) == 0x150, "GrounderQuadruped.ADFHLPONDMA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
