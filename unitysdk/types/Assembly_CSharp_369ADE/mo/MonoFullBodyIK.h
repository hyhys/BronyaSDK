#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fu/FullBodyIKBoneReferences.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOFULLBODYIK_CTOR_OFFSET UNITYSDK_OFFSET(0xEC39E20)
#define RPG_CLIENT_MONOFULLBODYIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xEC37B90)
#define RPG_CLIENT_MONOFULLBODYIK_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xEC38540)
#define RPG_CLIENT_MONOFULLBODYIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xEC38550)
#define RPG_CLIENT_MONOFULLBODYIK_SETFORCEUSELIMBCHAINEFFECTOR_OFFSET UNITYSDK_OFFSET(0xEC38620)
#define RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINEFFECTOR_OFFSET UNITYSDK_OFFSET(0xEC38700)
#define RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINEFFECTORBLEND_OFFSET UNITYSDK_OFFSET(0xEC388A0)
#define RPG_CLIENT_MONOFULLBODYIK_RESETLIMBCHAINEFFECTOR_OFFSET UNITYSDK_OFFSET(0xEC38B30)
#define RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINWEIGHTBLEND_OFFSET UNITYSDK_OFFSET(0xEC38C80)
#define RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINPOSITIONWEIGHTBLEND_OFFSET UNITYSDK_OFFSET(0xEC38D40)
#define RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINROTATIONWEIGHTBLEND_OFFSET UNITYSDK_OFFSET(0xEC38E30)
#define RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINMAPPINGWEIGHTBLEND_OFFSET UNITYSDK_OFFSET(0xEC38F10)
#define RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINBENDGOALWEIGHTBLEND_OFFSET UNITYSDK_OFFSET(0xEC39000)
#define RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINBENDGOAL_OFFSET UNITYSDK_OFFSET(0xEC390E0)
#define RPG_CLIENT_MONOFULLBODYIK_CLOSEIDLESHOW_OFFSET UNITYSDK_OFFSET(0xEC39160)
#define RPG_CLIENT_MONOFULLBODYIK_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC391C0)
#define RPG_CLIENT_MONOFULLBODYIK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC39210)
#define RPG_CLIENT_MONOFULLBODYIK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC39270)
#define RPG_CLIENT_MONOFULLBODYIK_DAPBMFFNCNL_OFFSET UNITYSDK_OFFSET(0xEC392F0)
#define RPG_CLIENT_MONOFULLBODYIK_DMCOGMDNOON_OFFSET UNITYSDK_OFFSET(0xEC39480)
#define RPG_CLIENT_MONOFULLBODYIK_AFHDALODAKM_OFFSET UNITYSDK_OFFSET(0xEC39650)
#define RPG_CLIENT_MONOFULLBODYIK_INIT_OFFSET UNITYSDK_OFFSET(0xEC382B0)
#define RPG_CLIENT_MONOFULLBODYIK_UNINIT_OFFSET UNITYSDK_OFFSET(0xEC38250)

namespace RPG::Client {
namespace offsets {
struct MonoFullBodyIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71750u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendInTime = 0x18u;
    static constexpr ::std::size_t kField_BlendOutTime = 0x1Cu;
    static constexpr ::std::size_t kField_DMPFADCPIPD = 0x20u;
    static constexpr ::std::size_t kField_effectorOffset = 0x28u;
    static constexpr ::std::size_t kField_boneReferences = 0x30u;
    static constexpr ::std::size_t kField_body = 0xB0u;
    static constexpr ::std::size_t kField_leftArm = 0xB8u;
    static constexpr ::std::size_t kField_rightArm = 0xC0u;
    static constexpr ::std::size_t kField_leftLeg = 0xC8u;
    static constexpr ::std::size_t kField_rightLeg = 0xD0u;
    static constexpr ::std::size_t kField_solver = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC39E20u;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xEC37B90u;
    static constexpr int kSlot_SafeInit = 4;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xEC38540u;
    static constexpr int kSlot_get_IsProcessable = 5;
    static constexpr ::std::uintptr_t kRva_Process = 0xEC38550u;
    static constexpr int kSlot_Process = 6;
    static constexpr ::std::uintptr_t kRva_SetForceUseLimbChainEffector = 0xEC38620u;
    static constexpr ::std::uintptr_t kRva_SetupLimbChainEffector = 0xEC38700u;
    static constexpr ::std::uintptr_t kRva_SetupLimbChainEffectorBlend = 0xEC388A0u;
    static constexpr ::std::uintptr_t kRva_ResetLimbChainEffector = 0xEC38B30u;
    static constexpr ::std::uintptr_t kRva_SetupLimbChainWeightBlend = 0xEC38C80u;
    static constexpr ::std::uintptr_t kRva_SetupLimbChainPositionWeightBlend = 0xEC38D40u;
    static constexpr ::std::uintptr_t kRva_SetupLimbChainRotationWeightBlend = 0xEC38E30u;
    static constexpr ::std::uintptr_t kRva_SetupLimbChainMappingWeightBlend = 0xEC38F10u;
    static constexpr ::std::uintptr_t kRva_SetupLimbChainBendGoalWeightBlend = 0xEC39000u;
    static constexpr ::std::uintptr_t kRva_SetupLimbChainBendGoal = 0xEC390E0u;
    static constexpr ::std::uintptr_t kRva_CloseIdleShow = 0xEC39160u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC391C0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC39210u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC39270u;
    static constexpr ::std::uintptr_t kRva_DAPBMFFNCNL = 0xEC392F0u;
    static constexpr ::std::uintptr_t kRva_DMCOGMDNOON = 0xEC39480u;
    static constexpr ::std::uintptr_t kRva_AFHDALODAKM = 0xEC39650u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC382B0u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEC38250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFullBodyIK_TypeDefinitionIndex = 71750u;
#pragma pack(push, 1)
class MonoFullBodyIK : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single BlendInTime; // 0x18
    ::System::Single BlendOutTime; // 0x1C
    ::Il2CppArray<::OCGGODBCLBO*>* DMPFADCPIPD; // 0x20
    ::RPG::Client::FullBodyIKEffectorOffset* effectorOffset; // 0x28
    ::RPG::Client::FullBodyIKBoneReferences boneReferences; // 0x30
    ::RPG::Client::FullBodyIKBodyConfig* body; // 0xB0
    ::RPG::Client::FullBodyIKLimbConfig* leftArm; // 0xB8
    ::RPG::Client::FullBodyIKLimbConfig* rightArm; // 0xC0
    ::RPG::Client::FullBodyIKLimbConfig* leftLeg; // 0xC8
    ::RPG::Client::FullBodyIKLimbConfig* rightLeg; // 0xD0
    ::RPG::Client::FullBody::IKSolverFullBodyBiped* solver; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC39E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xEC37B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xEC38540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xEC38550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SetForceUseLimbChainEffector = ::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, const ::MethodInfo*);
    struct Hook_SetForceUseLimbChainEffector { static constexpr ::std::uintptr_t rva = 0xEC38620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForceUseLimbChainEffector"; using Fn = Fn_SetForceUseLimbChainEffector; };
    ::System::Void SetForceUseLimbChainEffector(::RPG::Client::FullBody::FullBodyBipedChain a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_SETFORCEUSELIMBCHAINEFFECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_SETFORCEUSELIMBCHAINEFFECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupLimbChainEffector = ::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetupLimbChainEffector { static constexpr ::std::uintptr_t rva = 0xEC38700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLimbChainEffector"; using Fn = Fn_SetupLimbChainEffector; };
    ::System::Void SetupLimbChainEffector(::RPG::Client::FullBody::FullBodyBipedChain a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINEFFECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINEFFECTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupLimbChainEffectorBlend = ::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetupLimbChainEffectorBlend { static constexpr ::std::uintptr_t rva = 0xEC388A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLimbChainEffectorBlend"; using Fn = Fn_SetupLimbChainEffectorBlend; };
    ::System::Void SetupLimbChainEffectorBlend(::RPG::Client::FullBody::FullBodyBipedChain a1, ::System::Single a2, ::UnityEngine::AnimationCurve* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINEFFECTORBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINEFFECTORBLEND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetLimbChainEffector = ::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, const ::MethodInfo*);
    struct Hook_ResetLimbChainEffector { static constexpr ::std::uintptr_t rva = 0xEC38B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLimbChainEffector"; using Fn = Fn_ResetLimbChainEffector; };
    ::System::Void ResetLimbChainEffector(::RPG::Client::FullBody::FullBodyBipedChain a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_RESETLIMBCHAINEFFECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_RESETLIMBCHAINEFFECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupLimbChainWeightBlend = ::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetupLimbChainWeightBlend { static constexpr ::std::uintptr_t rva = 0xEC38C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLimbChainWeightBlend"; using Fn = Fn_SetupLimbChainWeightBlend; };
    ::System::Void SetupLimbChainWeightBlend(::RPG::Client::FullBody::FullBodyBipedChain a1, ::System::Single a2, ::UnityEngine::AnimationCurve* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINWEIGHTBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINWEIGHTBLEND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetupLimbChainPositionWeightBlend = ::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetupLimbChainPositionWeightBlend { static constexpr ::std::uintptr_t rva = 0xEC38D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLimbChainPositionWeightBlend"; using Fn = Fn_SetupLimbChainPositionWeightBlend; };
    ::System::Void SetupLimbChainPositionWeightBlend(::RPG::Client::FullBody::FullBodyBipedChain a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINPOSITIONWEIGHTBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINPOSITIONWEIGHTBLEND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupLimbChainRotationWeightBlend = ::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetupLimbChainRotationWeightBlend { static constexpr ::std::uintptr_t rva = 0xEC38E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLimbChainRotationWeightBlend"; using Fn = Fn_SetupLimbChainRotationWeightBlend; };
    ::System::Void SetupLimbChainRotationWeightBlend(::RPG::Client::FullBody::FullBodyBipedChain a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINROTATIONWEIGHTBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINROTATIONWEIGHTBLEND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupLimbChainMappingWeightBlend = ::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetupLimbChainMappingWeightBlend { static constexpr ::std::uintptr_t rva = 0xEC38F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLimbChainMappingWeightBlend"; using Fn = Fn_SetupLimbChainMappingWeightBlend; };
    ::System::Void SetupLimbChainMappingWeightBlend(::RPG::Client::FullBody::FullBodyBipedChain a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINMAPPINGWEIGHTBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINMAPPINGWEIGHTBLEND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupLimbChainBendGoalWeightBlend = ::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetupLimbChainBendGoalWeightBlend { static constexpr ::std::uintptr_t rva = 0xEC39000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLimbChainBendGoalWeightBlend"; using Fn = Fn_SetupLimbChainBendGoalWeightBlend; };
    ::System::Void SetupLimbChainBendGoalWeightBlend(::RPG::Client::FullBody::FullBodyBipedChain a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINBENDGOALWEIGHTBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINBENDGOALWEIGHTBLEND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupLimbChainBendGoal = ::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetupLimbChainBendGoal { static constexpr ::std::uintptr_t rva = 0xEC390E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupLimbChainBendGoal"; using Fn = Fn_SetupLimbChainBendGoal; };
    ::System::Void SetupLimbChainBendGoal(::RPG::Client::FullBody::FullBodyBipedChain a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINBENDGOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FullBodyBipedChain, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_SETUPLIMBCHAINBENDGOAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CloseIdleShow = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CloseIdleShow { static constexpr ::std::uintptr_t rva = 0xEC39160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseIdleShow"; using Fn = Fn_CloseIdleShow; };
    static ::System::Void CloseIdleShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_CLOSEIDLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_CLOSEIDLESHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC391C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC39210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC39270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAPBMFFNCNL = ::System::Void (*)(void*, ::RPG::Client::FullBody::FBIKChain*, const ::MethodInfo*);
    struct Hook_DAPBMFFNCNL { static constexpr ::std::uintptr_t rva = 0xEC392F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAPBMFFNCNL"; using Fn = Fn_DAPBMFFNCNL; };
    ::System::Void DAPBMFFNCNL(::RPG::Client::FullBody::FBIKChain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_DAPBMFFNCNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBody::FBIKChain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_DAPBMFFNCNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMCOGMDNOON = ::System::Void (*)(void*, ::RPG::Client::FullBodyIKLimbConfig*, ::RPG::Client::FullBody::FBIKChain*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMCOGMDNOON { static constexpr ::std::uintptr_t rva = 0xEC39480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCOGMDNOON"; using Fn = Fn_DMCOGMDNOON; };
    ::System::Void DMCOGMDNOON(::RPG::Client::FullBodyIKLimbConfig* a1, ::RPG::Client::FullBody::FBIKChain* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_DMCOGMDNOON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FullBodyIKLimbConfig*, ::RPG::Client::FullBody::FBIKChain*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_DMCOGMDNOON_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AFHDALODAKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFHDALODAKM { static constexpr ::std::uintptr_t rva = 0xEC39650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFHDALODAKM"; using Fn = Fn_AFHDALODAKM; };
    ::System::Void AFHDALODAKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_AFHDALODAKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_AFHDALODAKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC382B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEC38250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFULLBODYIK_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFULLBODYIK_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFullBodyIK) == 0xE0, "MonoFullBodyIK size mismatch");
static_assert(offsetof(MonoFullBodyIK, BlendInTime) == 0x18, "MonoFullBodyIK.BlendInTime offset mismatch");
static_assert(offsetof(MonoFullBodyIK, BlendOutTime) == 0x1C, "MonoFullBodyIK.BlendOutTime offset mismatch");
static_assert(offsetof(MonoFullBodyIK, DMPFADCPIPD) == 0x20, "MonoFullBodyIK.DMPFADCPIPD offset mismatch");
static_assert(offsetof(MonoFullBodyIK, effectorOffset) == 0x28, "MonoFullBodyIK.effectorOffset offset mismatch");
static_assert(offsetof(MonoFullBodyIK, boneReferences) == 0x30, "MonoFullBodyIK.boneReferences offset mismatch");
static_assert(offsetof(MonoFullBodyIK, body) == 0xB0, "MonoFullBodyIK.body offset mismatch");
static_assert(offsetof(MonoFullBodyIK, leftArm) == 0xB8, "MonoFullBodyIK.leftArm offset mismatch");
static_assert(offsetof(MonoFullBodyIK, rightArm) == 0xC0, "MonoFullBodyIK.rightArm offset mismatch");
static_assert(offsetof(MonoFullBodyIK, leftLeg) == 0xC8, "MonoFullBodyIK.leftLeg offset mismatch");
static_assert(offsetof(MonoFullBodyIK, rightLeg) == 0xD0, "MonoFullBodyIK.rightLeg offset mismatch");
static_assert(offsetof(MonoFullBodyIK, solver) == 0xD8, "MonoFullBodyIK.solver offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
