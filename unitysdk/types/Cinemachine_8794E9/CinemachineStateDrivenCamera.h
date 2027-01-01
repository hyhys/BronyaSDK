#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineStateDrivenCamera__Instruction.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x17DDE3C0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17DDBE50)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_LIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DDBFB0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_LIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DDBFC0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ISLIVECHILD_OFFSET UNITYSDK_OFFSET(0x17DDBFD0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x17DDBFF0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DDC020)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_LOOKAT_OFFSET UNITYSDK_OFFSET(0x17DDC030)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DDC040)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_FOLLOW_OFFSET UNITYSDK_OFFSET(0x17DDC050)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DDC060)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DDC480)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DDC610)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_TRANSITIONINGFROM_OFFSET UNITYSDK_OFFSET(0x17DDCED0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_TRANSITIONINGFROM_OFFSET UNITYSDK_OFFSET(0x17DDCEE0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_INTERNALUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DDC7B0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DDD760)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17DDD8C0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x17DDD9D0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONGUIHANDLER_OFFSET UNITYSDK_OFFSET(0x17DDD9F0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_CHILDCAMERAS_OFFSET UNITYSDK_OFFSET(0x17DDDBB0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_ISBLENDING_OFFSET UNITYSDK_OFFSET(0x17DDDBD0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_CREATEFAKEHASH_OFFSET UNITYSDK_OFFSET(0x17DDDBE0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_LOOKUPFAKEHASH_OFFSET UNITYSDK_OFFSET(0x17DDDC70)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_INVALIDATELISTOFCHILDREN_OFFSET UNITYSDK_OFFSET(0x17DDD8A0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_UPDATELISTOFCHILDREN_OFFSET UNITYSDK_OFFSET(0x17DDC1B0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_VALIDATEINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0x17DDDF70)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_CHOOSECURRENTCAMERA_OFFSET UNITYSDK_OFFSET(0x17DDCEF0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GETCLIPHASH_OFFSET UNITYSDK_OFFSET(0x17DDE2D0)
#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_LOOKUPBLEND_OFFSET UNITYSDK_OFFSET(0x17DDD410)

namespace Cinemachine {
namespace offsets {
struct CinemachineStateDrivenCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41338u;
    static constexpr ::std::size_t kSize = 0x210u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LookAt = 0x68u;
    static constexpr ::std::size_t kField_m_Follow = 0x70u;
    static constexpr ::std::size_t kField_m_AnimatedTarget = 0x78u;
    static constexpr ::std::size_t kField_m_LayerIndex = 0x80u;
    static constexpr ::std::size_t kField_m_ShowDebugText = 0x84u;
    static constexpr ::std::size_t kField_m_ChildCameras = 0x88u;
    static constexpr ::std::size_t kField_m_Instructions = 0x90u;
    static constexpr ::std::size_t kField_m_DefaultBlend = 0x98u;
    static constexpr ::std::size_t kField_m_CustomBlends = 0xA8u;
    static constexpr ::std::size_t kField_m_ParentHash = 0xB0u;
    static constexpr ::std::size_t kField_m_LiveChild_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_TransitioningFrom_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_State = 0xC8u;
    static constexpr ::std::size_t kField_mHashCache = 0x1A8u;
    static constexpr ::std::size_t kField_mActivationTime = 0x1B0u;
    static constexpr ::std::size_t kField_mActiveInstruction = 0x1B8u;
    static constexpr ::std::size_t kField_mPendingActivationTime = 0x1D0u;
    static constexpr ::std::size_t kField_mPendingInstruction = 0x1D8u;
    static constexpr ::std::size_t kField_mActiveBlend = 0x1F0u;
    static constexpr ::std::size_t kField_mInstructionDictionary = 0x1F8u;
    static constexpr ::std::size_t kField_mStateParentLookup = 0x200u;
    static constexpr ::std::size_t kField_m_clipInfoList = 0x208u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DDE3C0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x17DDBE50u;
    static constexpr int kSlot_get_Description = 24;
    static constexpr ::std::uintptr_t kRva_set_LiveChild = 0x17DDBFB0u;
    static constexpr ::std::uintptr_t kRva_get_LiveChild = 0x17DDBFC0u;
    static constexpr ::std::uintptr_t kRva_IsLiveChild = 0x17DDBFD0u;
    static constexpr int kSlot_IsLiveChild = 26;
    static constexpr ::std::uintptr_t kRva_get_State = 0x17DDBFF0u;
    static constexpr int kSlot_get_State = 25;
    static constexpr ::std::uintptr_t kRva_get_LookAt = 0x17DDC020u;
    static constexpr int kSlot_get_LookAt = 27;
    static constexpr ::std::uintptr_t kRva_set_LookAt = 0x17DDC030u;
    static constexpr int kSlot_set_LookAt = 28;
    static constexpr ::std::uintptr_t kRva_get_Follow = 0x17DDC040u;
    static constexpr int kSlot_get_Follow = 29;
    static constexpr ::std::uintptr_t kRva_set_Follow = 0x17DDC050u;
    static constexpr int kSlot_set_Follow = 30;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DDC060u;
    static constexpr int kSlot_OnTargetObjectWarped = 42;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DDC480u;
    static constexpr int kSlot_ForceCameraPosition = 44;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DDC610u;
    static constexpr int kSlot_OnTransitionFromCamera = 34;
    static constexpr ::std::uintptr_t kRva_get_TransitioningFrom = 0x17DDCED0u;
    static constexpr ::std::uintptr_t kRva_set_TransitioningFrom = 0x17DDCEE0u;
    static constexpr ::std::uintptr_t kRva_InternalUpdateCameraState = 0x17DDC7B0u;
    static constexpr int kSlot_InternalUpdateCameraState = 33;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DDD760u;
    static constexpr int kSlot_OnEnable = 39;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17DDD8C0u;
    static constexpr int kSlot_OnDisable = 40;
    static constexpr ::std::uintptr_t kRva_OnTransformChildrenChanged = 0x17DDD9D0u;
    static constexpr ::std::uintptr_t kRva_OnGuiHandler = 0x17DDD9F0u;
    static constexpr ::std::uintptr_t kRva_get_ChildCameras = 0x17DDDBB0u;
    static constexpr ::std::uintptr_t kRva_get_IsBlending = 0x17DDDBD0u;
    static constexpr ::std::uintptr_t kRva_CreateFakeHash = 0x17DDDBE0u;
    static constexpr ::std::uintptr_t kRva_LookupFakeHash = 0x17DDDC70u;
    static constexpr ::std::uintptr_t kRva_InvalidateListOfChildren = 0x17DDD8A0u;
    static constexpr ::std::uintptr_t kRva_UpdateListOfChildren = 0x17DDC1B0u;
    static constexpr ::std::uintptr_t kRva_ValidateInstructions = 0x17DDDF70u;
    static constexpr ::std::uintptr_t kRva_ChooseCurrentCamera = 0x17DDCEF0u;
    static constexpr ::std::uintptr_t kRva_GetClipHash = 0x17DDE2D0u;
    static constexpr ::std::uintptr_t kRva_LookupBlend = 0x17DDD410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineStateDrivenCamera_TypeDefinitionIndex = 41338u;
#pragma pack(push, 1)
class CinemachineStateDrivenCamera : public ::Cinemachine::CinemachineVirtualCameraBase {
public:
    using Instruction = ::Cinemachine::CinemachineStateDrivenCamera__Instruction;
    using ParentHash = ::Cinemachine::CinemachineStateDrivenCamera__ParentHash;
    using HashPair = ::Cinemachine::CinemachineStateDrivenCamera__HashPair;
    ::UnityEngine::Transform* m_LookAt; // 0x68
    ::UnityEngine::Transform* m_Follow; // 0x70
    ::UnityEngine::Animator* m_AnimatedTarget; // 0x78
    ::System::Int32 m_LayerIndex; // 0x80
    ::System::Boolean m_ShowDebugText; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* m_ChildCameras; // 0x88
    ::Il2CppArray<::Cinemachine::CinemachineStateDrivenCamera__Instruction>* m_Instructions; // 0x90
    ::Cinemachine::CinemachineBlendDefinition m_DefaultBlend; // 0x98
    ::Cinemachine::CinemachineBlenderSettings* m_CustomBlends; // 0xA8
    ::Il2CppArray<::Cinemachine::CinemachineStateDrivenCamera__ParentHash>* m_ParentHash; // 0xB0
    ::Cinemachine::ICinemachineCamera* m_LiveChild_k_u_BackingField; // 0xB8
    ::Cinemachine::ICinemachineCamera* m_TransitioningFrom_k_u_BackingField; // 0xC0
    ::Cinemachine::CameraState m_State; // 0xC8
    ::Il2CppDictionary<::UnityEngine::AnimationClip*, ::Il2CppList<::Cinemachine::CinemachineStateDrivenCamera__HashPair>*>* mHashCache; // 0x1A8
    ::System::Single mActivationTime; // 0x1B0
    ::std::uint8_t _pad_0x1B4[0x4];
    ::Cinemachine::CinemachineStateDrivenCamera__Instruction mActiveInstruction; // 0x1B8
    ::System::Single mPendingActivationTime; // 0x1D0
    ::std::uint8_t _pad_0x1D4[0x4];
    ::Cinemachine::CinemachineStateDrivenCamera__Instruction mPendingInstruction; // 0x1D8
    ::Cinemachine::CinemachineBlend* mActiveBlend; // 0x1F0
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* mInstructionDictionary; // 0x1F8
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* mStateParentLookup; // 0x200
    ::Il2CppList<::UnityEngine::AnimatorClipInfo>* m_clipInfoList; // 0x208
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DDE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x17DDBE50u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_LiveChild = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_set_LiveChild { static constexpr ::std::uintptr_t rva = 0x17DDBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LiveChild"; using Fn = Fn_set_LiveChild; };
    ::System::Void set_LiveChild(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_LIVECHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_LIVECHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LiveChild = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveChild { static constexpr ::std::uintptr_t rva = 0x17DDBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveChild"; using Fn = Fn_get_LiveChild; };
    ::Cinemachine::ICinemachineCamera* get_LiveChild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_LIVECHILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_LIVECHILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLiveChild = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsLiveChild { static constexpr ::std::uintptr_t rva = 0x17DDBFD0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsLiveChild"; using Fn = Fn_IsLiveChild; };
    ::System::Boolean IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ISLIVECHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ISLIVECHILD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLiveChild(::Cinemachine::ICinemachineCamera* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_get_State = ::Cinemachine::CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x17DDBFF0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Cinemachine::CameraState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CameraState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CameraState>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_LookAt = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookAt { static constexpr ::std::uintptr_t rva = 0x17DDC020u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_LookAt"; using Fn = Fn_get_LookAt; };
    ::UnityEngine::Transform* get_LookAt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_LOOKAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_LOOKAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_LookAt() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_LookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_LookAt { static constexpr ::std::uintptr_t rva = 0x17DDC030u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_LookAt"; using Fn = Fn_set_LookAt; };
    ::System::Void set_LookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_LOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_LOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_LookAt(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_Follow = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Follow { static constexpr ::std::uintptr_t rva = 0x17DDC040u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_Follow"; using Fn = Fn_get_Follow; };
    ::UnityEngine::Transform* get_Follow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_FOLLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_FOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Follow() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_set_Follow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Follow { static constexpr ::std::uintptr_t rva = 0x17DDC050u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_Follow"; using Fn = Fn_set_Follow; };
    ::System::Void set_Follow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_FOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_FOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Follow(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DDC060u; static constexpr int slot = 42; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DDC480u; static constexpr int slot = 44; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_OnTransitionFromCamera = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DDC610u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Void OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONTRANSITIONFROMCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3);
    }
    using Fn_get_TransitioningFrom = ::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitioningFrom { static constexpr ::std::uintptr_t rva = 0x17DDCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitioningFrom"; using Fn = Fn_get_TransitioningFrom; };
    ::Cinemachine::ICinemachineCamera* get_TransitioningFrom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_TRANSITIONINGFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::ICinemachineCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_TRANSITIONINGFROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransitioningFrom = ::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_set_TransitioningFrom { static constexpr ::std::uintptr_t rva = 0x17DDCEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransitioningFrom"; using Fn = Fn_set_TransitioningFrom; };
    ::System::Void set_TransitioningFrom(::Cinemachine::ICinemachineCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_TRANSITIONINGFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_SET_TRANSITIONINGFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalUpdateCameraState = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_InternalUpdateCameraState { static constexpr ::std::uintptr_t rva = 0x17DDC7B0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "InternalUpdateCameraState"; using Fn = Fn_InternalUpdateCameraState; };
    ::System::Void InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_INTERNALUPDATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_INTERNALUPDATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpdateCameraState(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DDD760u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17DDD8C0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_OnTransformChildrenChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChildrenChanged { static constexpr ::std::uintptr_t rva = 0x17DDD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformChildrenChanged"; using Fn = Fn_OnTransformChildrenChanged; };
    ::System::Void OnTransformChildrenChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONTRANSFORMCHILDRENCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGuiHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGuiHandler { static constexpr ::std::uintptr_t rva = 0x17DDD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGuiHandler"; using Fn = Fn_OnGuiHandler; };
    ::System::Void OnGuiHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONGUIHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_ONGUIHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChildCameras = ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildCameras { static constexpr ::std::uintptr_t rva = 0x17DDDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildCameras"; using Fn = Fn_get_ChildCameras; };
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* get_ChildCameras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_CHILDCAMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Cinemachine::CinemachineVirtualCameraBase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_CHILDCAMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBlending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlending { static constexpr ::std::uintptr_t rva = 0x17DDDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlending"; using Fn = Fn_get_IsBlending; };
    ::System::Boolean get_IsBlending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_ISBLENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GET_ISBLENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFakeHash = ::System::Int32 (*)(::System::Int32, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_CreateFakeHash { static constexpr ::std::uintptr_t rva = 0x17DDDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFakeHash"; using Fn = Fn_CreateFakeHash; };
    static ::System::Int32 CreateFakeHash(::System::Int32 a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_CREATEFAKEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_CREATEFAKEHASH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LookupFakeHash = ::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_LookupFakeHash { static constexpr ::std::uintptr_t rva = 0x17DDDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupFakeHash"; using Fn = Fn_LookupFakeHash; };
    ::System::Int32 LookupFakeHash(::System::Int32 a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_LOOKUPFAKEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_LOOKUPFAKEHASH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvalidateListOfChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvalidateListOfChildren { static constexpr ::std::uintptr_t rva = 0x17DDD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvalidateListOfChildren"; using Fn = Fn_InvalidateListOfChildren; };
    ::System::Void InvalidateListOfChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_INVALIDATELISTOFCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_INVALIDATELISTOFCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateListOfChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateListOfChildren { static constexpr ::std::uintptr_t rva = 0x17DDC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateListOfChildren"; using Fn = Fn_UpdateListOfChildren; };
    ::System::Void UpdateListOfChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_UPDATELISTOFCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_UPDATELISTOFCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateInstructions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateInstructions { static constexpr ::std::uintptr_t rva = 0x17DDDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateInstructions"; using Fn = Fn_ValidateInstructions; };
    ::System::Void ValidateInstructions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_VALIDATEINSTRUCTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_VALIDATEINSTRUCTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChooseCurrentCamera = ::Cinemachine::CinemachineVirtualCameraBase* (*)(void*, const ::MethodInfo*);
    struct Hook_ChooseCurrentCamera { static constexpr ::std::uintptr_t rva = 0x17DDCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChooseCurrentCamera"; using Fn = Fn_ChooseCurrentCamera; };
    ::Cinemachine::CinemachineVirtualCameraBase* ChooseCurrentCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_CHOOSECURRENTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCameraBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_CHOOSECURRENTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClipHash = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::AnimatorClipInfo>*, const ::MethodInfo*);
    struct Hook_GetClipHash { static constexpr ::std::uintptr_t rva = 0x17DDE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClipHash"; using Fn = Fn_GetClipHash; };
    ::System::Int32 GetClipHash(::System::Int32 a1, ::Il2CppList<::UnityEngine::AnimatorClipInfo>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GETCLIPHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::AnimatorClipInfo>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_GETCLIPHASH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LookupBlend = ::Cinemachine::CinemachineBlendDefinition (*)(void*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*);
    struct Hook_LookupBlend { static constexpr ::std::uintptr_t rva = 0x17DDD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookupBlend"; using Fn = Fn_LookupBlend; };
    ::Cinemachine::CinemachineBlendDefinition LookupBlend(::Cinemachine::ICinemachineCamera* a1, ::Cinemachine::ICinemachineCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_LOOKUPBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBlendDefinition (*)(void*, ::Cinemachine::ICinemachineCamera*, ::Cinemachine::ICinemachineCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_LOOKUPBLEND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineStateDrivenCamera) == 0x210, "CinemachineStateDrivenCamera size mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_LookAt) == 0x68, "CinemachineStateDrivenCamera.m_LookAt offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_Follow) == 0x70, "CinemachineStateDrivenCamera.m_Follow offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_AnimatedTarget) == 0x78, "CinemachineStateDrivenCamera.m_AnimatedTarget offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_LayerIndex) == 0x80, "CinemachineStateDrivenCamera.m_LayerIndex offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_ShowDebugText) == 0x84, "CinemachineStateDrivenCamera.m_ShowDebugText offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_ChildCameras) == 0x88, "CinemachineStateDrivenCamera.m_ChildCameras offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_Instructions) == 0x90, "CinemachineStateDrivenCamera.m_Instructions offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_DefaultBlend) == 0x98, "CinemachineStateDrivenCamera.m_DefaultBlend offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_CustomBlends) == 0xA8, "CinemachineStateDrivenCamera.m_CustomBlends offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_ParentHash) == 0xB0, "CinemachineStateDrivenCamera.m_ParentHash offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_LiveChild_k_u_BackingField) == 0xB8, "CinemachineStateDrivenCamera.m_LiveChild_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_TransitioningFrom_k_u_BackingField) == 0xC0, "CinemachineStateDrivenCamera.m_TransitioningFrom_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_State) == 0xC8, "CinemachineStateDrivenCamera.m_State offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, mHashCache) == 0x1A8, "CinemachineStateDrivenCamera.mHashCache offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, mActivationTime) == 0x1B0, "CinemachineStateDrivenCamera.mActivationTime offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, mActiveInstruction) == 0x1B8, "CinemachineStateDrivenCamera.mActiveInstruction offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, mPendingActivationTime) == 0x1D0, "CinemachineStateDrivenCamera.mPendingActivationTime offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, mPendingInstruction) == 0x1D8, "CinemachineStateDrivenCamera.mPendingInstruction offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, mActiveBlend) == 0x1F0, "CinemachineStateDrivenCamera.mActiveBlend offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, mInstructionDictionary) == 0x1F8, "CinemachineStateDrivenCamera.mInstructionDictionary offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, mStateParentLookup) == 0x200, "CinemachineStateDrivenCamera.mStateParentLookup offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera, m_clipInfoList) == 0x208, "CinemachineStateDrivenCamera.m_clipInfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
