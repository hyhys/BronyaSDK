#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_STATERUNBLENDTREE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5590D0)
#define RPG_CLIENT_STATERUNBLENDTREE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF556A30)
#define RPG_CLIENT_STATERUNBLENDTREE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF556A90)
#define RPG_CLIENT_STATERUNBLENDTREE_CHKHGHDDFOM_OFFSET UNITYSDK_OFFSET(0xF556B00)
#define RPG_CLIENT_STATERUNBLENDTREE_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xF556E10)
#define RPG_CLIENT_STATERUNBLENDTREE_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF557DC0)
#define RPG_CLIENT_STATERUNBLENDTREE_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xF558AB0)
#define RPG_CLIENT_STATERUNBLENDTREE_LOGNBHIGHIB_OFFSET UNITYSDK_OFFSET(0xF557640)
#define RPG_CLIENT_STATERUNBLENDTREE_KPNKOABCAPB_OFFSET UNITYSDK_OFFSET(0xF5586B0)
#define RPG_CLIENT_STATERUNBLENDTREE_PPOAAAJLNCN_OFFSET UNITYSDK_OFFSET(0xF557830)
#define RPG_CLIENT_STATERUNBLENDTREE_NGJFNKPKJMO_OFFSET UNITYSDK_OFFSET(0xF557590)
#define RPG_CLIENT_STATERUNBLENDTREE_EIINHODAMMM_OFFSET UNITYSDK_OFFSET(0xF558200)
#define RPG_CLIENT_STATERUNBLENDTREE_BBNJEHOMCED_OFFSET UNITYSDK_OFFSET(0xF5579C0)
#define RPG_CLIENT_STATERUNBLENDTREE_NPDLBFFOLHB_OFFSET UNITYSDK_OFFSET(0xF557220)
#define RPG_CLIENT_STATERUNBLENDTREE_HNPFKDENCPL_OFFSET UNITYSDK_OFFSET(0xF557B00)
#define RPG_CLIENT_STATERUNBLENDTREE_KBGMNFBPOAI_OFFSET UNITYSDK_OFFSET(0xF558440)
#define RPG_CLIENT_STATERUNBLENDTREE_MPLPCDODCKA_OFFSET UNITYSDK_OFFSET(0xF559030)
#define RPG_CLIENT_STATERUNBLENDTREE_PLJCDHFKOEH_OFFSET UNITYSDK_OFFSET(0xF557790)
#define RPG_CLIENT_STATERUNBLENDTREE_IMOGHEFIEBG_OFFSET UNITYSDK_OFFSET(0xF557C50)
#define RPG_CLIENT_STATERUNBLENDTREE_KMLPAKJOHGE_OFFSET UNITYSDK_OFFSET(0xF558960)
#define RPG_CLIENT_STATERUNBLENDTREE_PDNMPCIAFIJ_OFFSET UNITYSDK_OFFSET(0xF558CC0)
#define RPG_CLIENT_STATERUNBLENDTREE_CDEDILIBHDM_OFFSET UNITYSDK_OFFSET(0xF558E40)

namespace RPG::Client {
namespace offsets {
struct StateRunBlendTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71998u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_runGaitLerpTime = 0x18u;
    static constexpr ::std::size_t kField_walkGaitLerpTime = 0x1Cu;
    static constexpr ::std::size_t kField_walkStateNames = 0x20u;
    static constexpr ::std::size_t kField_runStateNames = 0x28u;
    static constexpr ::std::size_t kField_fastRunStateNames = 0x30u;
    static constexpr ::std::size_t kField_toFastRunStateNames = 0x38u;
    static constexpr ::std::size_t kField_walkKeepRanges = 0x40u;
    static constexpr ::std::size_t kField_runKeepRanges = 0x48u;
    static constexpr ::std::size_t kField_fastRunKeepRanges = 0x50u;
    static constexpr ::std::size_t kField_enterFastRunGaitLimit = 0x58u;
    static constexpr ::std::size_t kField_onEnteredFastRunEvent = 0x60u;
    static constexpr ::std::size_t kField_onEnteredRunEvent = 0x68u;
    static constexpr ::std::size_t kField_useRunForwardTime = 0x70u;
    static constexpr ::std::size_t kField_leftFootUpStairWeightCurve = 0x78u;
    static constexpr ::std::size_t kField_rightFootUpStairWeightCurve = 0x80u;
    static constexpr ::std::size_t kField_m_MotionFlag = 0x88u;
    static constexpr ::std::size_t kField__lastRunGaitValue = 0x8Cu;
    static constexpr ::std::size_t kField__lastRunTargetGaitValue = 0x90u;
    static constexpr ::std::size_t kField__walkStateNameHashes = 0x98u;
    static constexpr ::std::size_t kField__runStateNameHashes = 0xA0u;
    static constexpr ::std::size_t kField__fastRunStateNameHashes = 0xA8u;
    static constexpr ::std::size_t kField__toFastRunStateNameHashes = 0xB0u;
    static constexpr ::std::size_t kField__lastStateNameHash = 0xB8u;
    static constexpr ::std::size_t kField__gameObject = 0xC0u;
    static constexpr ::std::size_t kField__rtpcValue = 0xC8u;
    static constexpr ::std::size_t kField__sendRTPC = 0xD0u;
    static constexpr ::std::size_t kField__poseLerpDatas = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5590D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF556A30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF556A90u;
    static constexpr ::std::uintptr_t kRva_CHKHGHDDFOM = 0xF556B00u;
    static constexpr ::std::uintptr_t kRva_OnStateEnter = 0xF556E10u;
    static constexpr int kSlot_OnStateEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnStateUpdate = 0xF557DC0u;
    static constexpr int kSlot_OnStateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_OnStateExit = 0xF558AB0u;
    static constexpr int kSlot_OnStateExit = 6;
    static constexpr ::std::uintptr_t kRva_LOGNBHIGHIB = 0xF557640u;
    static constexpr ::std::uintptr_t kRva_KPNKOABCAPB = 0xF5586B0u;
    static constexpr ::std::uintptr_t kRva_PPOAAAJLNCN = 0xF557830u;
    static constexpr ::std::uintptr_t kRva_NGJFNKPKJMO = 0xF557590u;
    static constexpr ::std::uintptr_t kRva_EIINHODAMMM = 0xF558200u;
    static constexpr ::std::uintptr_t kRva_BBNJEHOMCED = 0xF5579C0u;
    static constexpr ::std::uintptr_t kRva_NPDLBFFOLHB = 0xF557220u;
    static constexpr ::std::uintptr_t kRva_HNPFKDENCPL = 0xF557B00u;
    static constexpr ::std::uintptr_t kRva_KBGMNFBPOAI = 0xF558440u;
    static constexpr ::std::uintptr_t kRva_MPLPCDODCKA = 0xF559030u;
    static constexpr ::std::uintptr_t kRva_PLJCDHFKOEH = 0xF557790u;
    static constexpr ::std::uintptr_t kRva_IMOGHEFIEBG = 0xF557C50u;
    static constexpr ::std::uintptr_t kRva_KMLPAKJOHGE = 0xF558960u;
    static constexpr ::std::uintptr_t kRva_PDNMPCIAFIJ = 0xF558CC0u;
    static constexpr ::std::uintptr_t kRva_CDEDILIBHDM = 0xF558E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateRunBlendTree_TypeDefinitionIndex = 71998u;
#pragma pack(push, 1)
class StateRunBlendTree : public ::UnityEngine::StateMachineBehaviour {
public:
    using EDCLPGBFMGN = ::RPG::Client::StateRunBlendTree__EDCLPGBFMGN;
    ::System::Single runGaitLerpTime; // 0x18
    ::System::Single walkGaitLerpTime; // 0x1C
    ::Il2CppArray<::System::String*>* walkStateNames; // 0x20
    ::Il2CppArray<::System::String*>* runStateNames; // 0x28
    ::Il2CppArray<::System::String*>* fastRunStateNames; // 0x30
    ::Il2CppArray<::System::String*>* toFastRunStateNames; // 0x38
    ::Il2CppArray<::UnityEngine::Vector2>* walkKeepRanges; // 0x40
    ::Il2CppArray<::UnityEngine::Vector2>* runKeepRanges; // 0x48
    ::Il2CppArray<::UnityEngine::Vector2>* fastRunKeepRanges; // 0x50
    ::System::Single enterFastRunGaitLimit; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::String* onEnteredFastRunEvent; // 0x60
    ::System::String* onEnteredRunEvent; // 0x68
    ::System::Boolean useRunForwardTime; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::UnityEngine::AnimationCurve* leftFootUpStairWeightCurve; // 0x78
    ::UnityEngine::AnimationCurve* rightFootUpStairWeightCurve; // 0x80
    ::RPG::GameCore::CharacterMotionFlag m_MotionFlag; // 0x88
    ::System::Single _lastRunGaitValue; // 0x8C
    ::System::Single _lastRunTargetGaitValue; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::Il2CppArray<::System::Int32>* _walkStateNameHashes; // 0x98
    ::Il2CppArray<::System::Int32>* _runStateNameHashes; // 0xA0
    ::Il2CppArray<::System::Int32>* _fastRunStateNameHashes; // 0xA8
    ::Il2CppArray<::System::Int32>* _toFastRunStateNameHashes; // 0xB0
    ::System::Int32 _lastStateNameHash; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::UnityEngine::GameObject* _gameObject; // 0xC0
    ::std::uint8_t _rtpcValue[0x8]; // 0xC8 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t _sendRTPC[0x2]; // 0xD0 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0xD2[0x6];
    ::Il2CppList<::RPG::Client::StateRunBlendTree__EDCLPGBFMGN*>* _poseLerpDatas; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5590D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF556A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF556A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHKHGHDDFOM = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CHKHGHDDFOM { static constexpr ::std::uintptr_t rva = 0xF556B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKHGHDDFOM"; using Fn = Fn_CHKHGHDDFOM; };
    ::System::Void CHKHGHDDFOM(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_CHKHGHDDFOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_CHKHGHDDFOM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnStateEnter = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateEnter { static constexpr ::std::uintptr_t rva = 0xF556E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnStateEnter"; using Fn = Fn_OnStateEnter; };
    ::System::Void OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_ONSTATEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_ONSTATEENTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateEnter(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_OnStateUpdate = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xF557DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStateUpdate"; using Fn = Fn_OnStateUpdate; };
    ::System::Void OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateUpdate(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_OnStateExit = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnStateExit { static constexpr ::std::uintptr_t rva = 0xF558AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStateExit"; using Fn = Fn_OnStateExit; };
    ::System::Void OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_ONSTATEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_ONSTATEEXIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStateExit(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorStateInfo a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_LOGNBHIGHIB = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_LOGNBHIGHIB { static constexpr ::std::uintptr_t rva = 0xF557640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGNBHIGHIB"; using Fn = Fn_LOGNBHIGHIB; };
    ::System::Void LOGNBHIGHIB(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_LOGNBHIGHIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_LOGNBHIGHIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPNKOABCAPB = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*);
    struct Hook_KPNKOABCAPB { static constexpr ::std::uintptr_t rva = 0xF5586B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNKOABCAPB"; using Fn = Fn_KPNKOABCAPB; };
    ::System::Void KPNKOABCAPB(::UnityEngine::Animator* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_KPNKOABCAPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_KPNKOABCAPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPOAAAJLNCN = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PPOAAAJLNCN { static constexpr ::std::uintptr_t rva = 0xF557830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPOAAAJLNCN"; using Fn = Fn_PPOAAAJLNCN; };
    ::System::Void PPOAAAJLNCN(::UnityEngine::Animator* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_PPOAAAJLNCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_PPOAAAJLNCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NGJFNKPKJMO = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*);
    struct Hook_NGJFNKPKJMO { static constexpr ::std::uintptr_t rva = 0xF557590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGJFNKPKJMO"; using Fn = Fn_NGJFNKPKJMO; };
    ::System::Void NGJFNKPKJMO(::UnityEngine::Animator* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_NGJFNKPKJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_NGJFNKPKJMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIINHODAMMM = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*);
    struct Hook_EIINHODAMMM { static constexpr ::std::uintptr_t rva = 0xF558200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIINHODAMMM"; using Fn = Fn_EIINHODAMMM; };
    ::System::Void EIINHODAMMM(::UnityEngine::Animator* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_EIINHODAMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_EIINHODAMMM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBNJEHOMCED = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_BBNJEHOMCED { static constexpr ::std::uintptr_t rva = 0xF5579C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJEHOMCED"; using Fn = Fn_BBNJEHOMCED; };
    ::System::Void BBNJEHOMCED(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_BBNJEHOMCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_BBNJEHOMCED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPDLBFFOLHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPDLBFFOLHB { static constexpr ::std::uintptr_t rva = 0xF557220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDLBFFOLHB"; using Fn = Fn_NPDLBFFOLHB; };
    ::System::Void NPDLBFFOLHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_NPDLBFFOLHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_NPDLBFFOLHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNPFKDENCPL = ::System::Single (*)(void*, ::UnityEngine::Animator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HNPFKDENCPL { static constexpr ::std::uintptr_t rva = 0xF557B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPFKDENCPL"; using Fn = Fn_HNPFKDENCPL; };
    ::System::Single HNPFKDENCPL(::UnityEngine::Animator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_HNPFKDENCPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Animator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_HNPFKDENCPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBGMNFBPOAI = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*);
    struct Hook_KBGMNFBPOAI { static constexpr ::std::uintptr_t rva = 0xF558440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGMNFBPOAI"; using Fn = Fn_KBGMNFBPOAI; };
    ::System::Void KBGMNFBPOAI(::UnityEngine::Animator* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_KBGMNFBPOAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_KBGMNFBPOAI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPLPCDODCKA = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::System::Single, const ::MethodInfo*);
    struct Hook_MPLPCDODCKA { static constexpr ::std::uintptr_t rva = 0xF559030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLPCDODCKA"; using Fn = Fn_MPLPCDODCKA; };
    static ::System::Boolean MPLPCDODCKA(::Il2CppArray<::UnityEngine::Vector2>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_MPLPCDODCKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_MPLPCDODCKA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PLJCDHFKOEH = ::System::Single (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_PLJCDHFKOEH { static constexpr ::std::uintptr_t rva = 0xF557790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLJCDHFKOEH"; using Fn = Fn_PLJCDHFKOEH; };
    ::System::Single PLJCDHFKOEH(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_PLJCDHFKOEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_PLJCDHFKOEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMOGHEFIEBG = ::RPG::GameCore::CharacterMotionFlag (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*);
    struct Hook_IMOGHEFIEBG { static constexpr ::std::uintptr_t rva = 0xF557C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMOGHEFIEBG"; using Fn = Fn_IMOGHEFIEBG; };
    ::RPG::GameCore::CharacterMotionFlag IMOGHEFIEBG(::UnityEngine::Animator* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_IMOGHEFIEBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMotionFlag (*)(void*, ::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_IMOGHEFIEBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KMLPAKJOHGE = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KMLPAKJOHGE { static constexpr ::std::uintptr_t rva = 0xF558960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMLPAKJOHGE"; using Fn = Fn_KMLPAKJOHGE; };
    ::System::Single KMLPAKJOHGE(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_KMLPAKJOHGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_KMLPAKJOHGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PDNMPCIAFIJ = ::System::Boolean (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_PDNMPCIAFIJ { static constexpr ::std::uintptr_t rva = 0xF558CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNMPCIAFIJ"; using Fn = Fn_PDNMPCIAFIJ; };
    ::System::Boolean PDNMPCIAFIJ(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_PDNMPCIAFIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_PDNMPCIAFIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDEDILIBHDM = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_CDEDILIBHDM { static constexpr ::std::uintptr_t rva = 0xF558E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEDILIBHDM"; using Fn = Fn_CDEDILIBHDM; };
    ::UnityEngine::GameObject* CDEDILIBHDM(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_CDEDILIBHDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_CDEDILIBHDM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateRunBlendTree) == 0xE0, "StateRunBlendTree size mismatch");
static_assert(offsetof(StateRunBlendTree, runGaitLerpTime) == 0x18, "StateRunBlendTree.runGaitLerpTime offset mismatch");
static_assert(offsetof(StateRunBlendTree, walkGaitLerpTime) == 0x1C, "StateRunBlendTree.walkGaitLerpTime offset mismatch");
static_assert(offsetof(StateRunBlendTree, walkStateNames) == 0x20, "StateRunBlendTree.walkStateNames offset mismatch");
static_assert(offsetof(StateRunBlendTree, runStateNames) == 0x28, "StateRunBlendTree.runStateNames offset mismatch");
static_assert(offsetof(StateRunBlendTree, fastRunStateNames) == 0x30, "StateRunBlendTree.fastRunStateNames offset mismatch");
static_assert(offsetof(StateRunBlendTree, toFastRunStateNames) == 0x38, "StateRunBlendTree.toFastRunStateNames offset mismatch");
static_assert(offsetof(StateRunBlendTree, walkKeepRanges) == 0x40, "StateRunBlendTree.walkKeepRanges offset mismatch");
static_assert(offsetof(StateRunBlendTree, runKeepRanges) == 0x48, "StateRunBlendTree.runKeepRanges offset mismatch");
static_assert(offsetof(StateRunBlendTree, fastRunKeepRanges) == 0x50, "StateRunBlendTree.fastRunKeepRanges offset mismatch");
static_assert(offsetof(StateRunBlendTree, enterFastRunGaitLimit) == 0x58, "StateRunBlendTree.enterFastRunGaitLimit offset mismatch");
static_assert(offsetof(StateRunBlendTree, onEnteredFastRunEvent) == 0x60, "StateRunBlendTree.onEnteredFastRunEvent offset mismatch");
static_assert(offsetof(StateRunBlendTree, onEnteredRunEvent) == 0x68, "StateRunBlendTree.onEnteredRunEvent offset mismatch");
static_assert(offsetof(StateRunBlendTree, useRunForwardTime) == 0x70, "StateRunBlendTree.useRunForwardTime offset mismatch");
static_assert(offsetof(StateRunBlendTree, leftFootUpStairWeightCurve) == 0x78, "StateRunBlendTree.leftFootUpStairWeightCurve offset mismatch");
static_assert(offsetof(StateRunBlendTree, rightFootUpStairWeightCurve) == 0x80, "StateRunBlendTree.rightFootUpStairWeightCurve offset mismatch");
static_assert(offsetof(StateRunBlendTree, m_MotionFlag) == 0x88, "StateRunBlendTree.m_MotionFlag offset mismatch");
static_assert(offsetof(StateRunBlendTree, _lastRunGaitValue) == 0x8C, "StateRunBlendTree._lastRunGaitValue offset mismatch");
static_assert(offsetof(StateRunBlendTree, _lastRunTargetGaitValue) == 0x90, "StateRunBlendTree._lastRunTargetGaitValue offset mismatch");
static_assert(offsetof(StateRunBlendTree, _walkStateNameHashes) == 0x98, "StateRunBlendTree._walkStateNameHashes offset mismatch");
static_assert(offsetof(StateRunBlendTree, _runStateNameHashes) == 0xA0, "StateRunBlendTree._runStateNameHashes offset mismatch");
static_assert(offsetof(StateRunBlendTree, _fastRunStateNameHashes) == 0xA8, "StateRunBlendTree._fastRunStateNameHashes offset mismatch");
static_assert(offsetof(StateRunBlendTree, _toFastRunStateNameHashes) == 0xB0, "StateRunBlendTree._toFastRunStateNameHashes offset mismatch");
static_assert(offsetof(StateRunBlendTree, _lastStateNameHash) == 0xB8, "StateRunBlendTree._lastStateNameHash offset mismatch");
static_assert(offsetof(StateRunBlendTree, _gameObject) == 0xC0, "StateRunBlendTree._gameObject offset mismatch");
static_assert(offsetof(StateRunBlendTree, _rtpcValue) == 0xC8, "StateRunBlendTree._rtpcValue offset mismatch");
static_assert(offsetof(StateRunBlendTree, _sendRTPC) == 0xD0, "StateRunBlendTree._sendRTPC offset mismatch");
static_assert(offsetof(StateRunBlendTree, _poseLerpDatas) == 0xD8, "StateRunBlendTree._poseLerpDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
