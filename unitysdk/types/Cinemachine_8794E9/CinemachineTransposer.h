#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComponentBase.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTransposer__AngularDampingMode.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTransposer__BindingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINETRANSPOSER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DD6420)
#define CINEMACHINE_CINEMACHINETRANSPOSER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DD1A80)
#define CINEMACHINE_CINEMACHINETRANSPOSER_GET_HIDEOFFSETININSPECTOR_OFFSET UNITYSDK_OFFSET(0x17DE3430)
#define CINEMACHINE_CINEMACHINETRANSPOSER_SET_HIDEOFFSETININSPECTOR_OFFSET UNITYSDK_OFFSET(0x17DE3440)
#define CINEMACHINE_CINEMACHINETRANSPOSER_GET_EFFECTIVEOFFSET_OFFSET UNITYSDK_OFFSET(0x17DD3C90)
#define CINEMACHINE_CINEMACHINETRANSPOSER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DD4C90)
#define CINEMACHINE_CINEMACHINETRANSPOSER_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x17DE3450)
#define CINEMACHINE_CINEMACHINETRANSPOSER_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DE3460)
#define CINEMACHINE_CINEMACHINETRANSPOSER_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DE3610)
#define CINEMACHINE_CINEMACHINETRANSPOSER_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DD2D50)
#define CINEMACHINE_CINEMACHINETRANSPOSER_ONWORLDWARPED_OFFSET UNITYSDK_OFFSET(0x17DD3200)
#define CINEMACHINE_CINEMACHINETRANSPOSER_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DD36E0)
#define CINEMACHINE_CINEMACHINETRANSPOSER_INITPREVFRAMESTATEINFO_OFFSET UNITYSDK_OFFSET(0x17DD4980)
#define CINEMACHINE_CINEMACHINETRANSPOSER_TRACKTARGET_OFFSET UNITYSDK_OFFSET(0x17DD4DE0)
#define CINEMACHINE_CINEMACHINETRANSPOSER_GETOFFSETFORMINIMUMTARGETDISTANCE_OFFSET UNITYSDK_OFFSET(0x17DD5CC0)
#define CINEMACHINE_CINEMACHINETRANSPOSER_GET_DAMPING_OFFSET UNITYSDK_OFFSET(0x17DE3510)
#define CINEMACHINE_CINEMACHINETRANSPOSER_GET_ANGULARDAMPING_OFFSET UNITYSDK_OFFSET(0x17DE3560)
#define CINEMACHINE_CINEMACHINETRANSPOSER_GETTARGETCAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DE3B90)
#define CINEMACHINE_CINEMACHINETRANSPOSER_GETREFERENCEORIENTATION_OFFSET UNITYSDK_OFFSET(0x17DD1B00)

namespace Cinemachine {
namespace offsets {
struct CinemachineTransposer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41380u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BindingMode = 0x50u;
    static constexpr ::std::size_t kField_m_FollowOffset = 0x54u;
    static constexpr ::std::size_t kField_m_XDamping = 0x60u;
    static constexpr ::std::size_t kField_m_YDamping = 0x64u;
    static constexpr ::std::size_t kField_m_ZDamping = 0x68u;
    static constexpr ::std::size_t kField_m_AngularDampingMode = 0x6Cu;
    static constexpr ::std::size_t kField_m_PitchDamping = 0x70u;
    static constexpr ::std::size_t kField_m_YawDamping = 0x74u;
    static constexpr ::std::size_t kField_m_RollDamping = 0x78u;
    static constexpr ::std::size_t kField_m_AngularDamping = 0x7Cu;
    static constexpr ::std::size_t kField_m_HideOffsetInInspector_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_PreviousTargetPosition = 0x84u;
    static constexpr ::std::size_t kField_m_PreviousReferenceOrientation = 0x90u;
    static constexpr ::std::size_t kField_m_targetOrientationOnAssign = 0xA0u;
    static constexpr ::std::size_t kField_m_PreviousOffset = 0xB0u;
    static constexpr ::std::size_t kField_m_previousTarget = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DD6420u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DD1A80u;
    static constexpr int kSlot_OnValidate = 14;
    static constexpr ::std::uintptr_t kRva_get_HideOffsetInInspector = 0x17DE3430u;
    static constexpr ::std::uintptr_t kRva_set_HideOffsetInInspector = 0x17DE3440u;
    static constexpr ::std::uintptr_t kRva_get_EffectiveOffset = 0x17DD3C90u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DD4C90u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0x17DE3450u;
    static constexpr int kSlot_get_Stage = 6;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DE3460u;
    static constexpr int kSlot_GetMaxDampTime = 13;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0x17DE3610u;
    static constexpr int kSlot_MutateCameraState = 8;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DD2D50u;
    static constexpr int kSlot_OnTargetObjectWarped = 10;
    static constexpr ::std::uintptr_t kRva_OnWorldWarped = 0x17DD3200u;
    static constexpr int kSlot_OnWorldWarped = 11;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DD36E0u;
    static constexpr int kSlot_ForceCameraPosition = 12;
    static constexpr ::std::uintptr_t kRva_InitPrevFrameStateInfo = 0x17DD4980u;
    static constexpr ::std::uintptr_t kRva_TrackTarget = 0x17DD4DE0u;
    static constexpr ::std::uintptr_t kRva_GetOffsetForMinimumTargetDistance = 0x17DD5CC0u;
    static constexpr ::std::uintptr_t kRva_get_Damping = 0x17DE3510u;
    static constexpr ::std::uintptr_t kRva_get_AngularDamping = 0x17DE3560u;
    static constexpr ::std::uintptr_t kRva_GetTargetCameraPosition = 0x17DE3B90u;
    static constexpr int kSlot_GetTargetCameraPosition = 15;
    static constexpr ::std::uintptr_t kRva_GetReferenceOrientation = 0x17DD1B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineTransposer_TypeDefinitionIndex = 41380u;
#pragma pack(push, 1)
class CinemachineTransposer : public ::Cinemachine::CinemachineComponentBase {
public:
    using BindingMode = ::Cinemachine::CinemachineTransposer__BindingMode;
    using AngularDampingMode = ::Cinemachine::CinemachineTransposer__AngularDampingMode;
    ::Cinemachine::CinemachineTransposer__BindingMode m_BindingMode; // 0x50
    ::UnityEngine::Vector3 m_FollowOffset; // 0x54
    ::System::Single m_XDamping; // 0x60
    ::System::Single m_YDamping; // 0x64
    ::System::Single m_ZDamping; // 0x68
    ::Cinemachine::CinemachineTransposer__AngularDampingMode m_AngularDampingMode; // 0x6C
    ::System::Single m_PitchDamping; // 0x70
    ::System::Single m_YawDamping; // 0x74
    ::System::Single m_RollDamping; // 0x78
    ::System::Single m_AngularDamping; // 0x7C
    ::System::Boolean m_HideOffsetInInspector_k_u_BackingField; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::UnityEngine::Vector3 m_PreviousTargetPosition; // 0x84
    ::UnityEngine::Quaternion m_PreviousReferenceOrientation; // 0x90
    ::UnityEngine::Quaternion m_targetOrientationOnAssign; // 0xA0
    ::UnityEngine::Vector3 m_PreviousOffset; // 0xB0
    ::std::uint8_t _pad_0xBC[0x4];
    ::UnityEngine::Transform* m_previousTarget; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DD6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DD1A80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValidate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_HideOffsetInInspector = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideOffsetInInspector { static constexpr ::std::uintptr_t rva = 0x17DE3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideOffsetInInspector"; using Fn = Fn_get_HideOffsetInInspector; };
    ::System::Boolean get_HideOffsetInInspector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_GET_HIDEOFFSETININSPECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_GET_HIDEOFFSETININSPECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HideOffsetInInspector = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HideOffsetInInspector { static constexpr ::std::uintptr_t rva = 0x17DE3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HideOffsetInInspector"; using Fn = Fn_set_HideOffsetInInspector; };
    ::System::Void set_HideOffsetInInspector(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_SET_HIDEOFFSETININSPECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_SET_HIDEOFFSETININSPECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectiveOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectiveOffset { static constexpr ::std::uintptr_t rva = 0x17DD3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectiveOffset"; using Fn = Fn_get_EffectiveOffset; };
    ::UnityEngine::Vector3 get_EffectiveOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_GET_EFFECTIVEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_GET_EFFECTIVEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DD4C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Stage = ::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0x17DE3450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::Cinemachine::CinemachineCore__Stage get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_GET_STAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CinemachineCore__Stage CallVirtual_get_Stage() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CinemachineCore__Stage>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DE3460u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DE3610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DD2D50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_OnWorldWarped = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnWorldWarped { static constexpr ::std::uintptr_t rva = 0x17DD3200u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnWorldWarped"; using Fn = Fn_OnWorldWarped; };
    ::System::Void OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_ONWORLDWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_ONWORLDWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DD36E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_InitPrevFrameStateInfo = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_InitPrevFrameStateInfo { static constexpr ::std::uintptr_t rva = 0x17DD4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPrevFrameStateInfo"; using Fn = Fn_InitPrevFrameStateInfo; };
    ::System::Void InitPrevFrameStateInfo(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_INITPREVFRAMESTATEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_INITPREVFRAMESTATEINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TrackTarget = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_TrackTarget { static constexpr ::std::uintptr_t rva = 0x17DD4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackTarget"; using Fn = Fn_TrackTarget; };
    ::System::Void TrackTarget(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_TRACKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_TRACKTARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetOffsetForMinimumTargetDistance = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetOffsetForMinimumTargetDistance { static constexpr ::std::uintptr_t rva = 0x17DD5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOffsetForMinimumTargetDistance"; using Fn = Fn_GetOffsetForMinimumTargetDistance; };
    ::UnityEngine::Vector3 GetOffsetForMinimumTargetDistance(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_GETOFFSETFORMINIMUMTARGETDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_GETOFFSETFORMINIMUMTARGETDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Damping = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damping { static constexpr ::std::uintptr_t rva = 0x17DE3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damping"; using Fn = Fn_get_Damping; };
    ::UnityEngine::Vector3 get_Damping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_GET_DAMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_GET_DAMPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AngularDamping = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AngularDamping { static constexpr ::std::uintptr_t rva = 0x17DE3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AngularDamping"; using Fn = Fn_get_AngularDamping; };
    ::UnityEngine::Vector3 get_AngularDamping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_GET_ANGULARDAMPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_GET_ANGULARDAMPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTargetCameraPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetTargetCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DE3B90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetTargetCameraPosition"; using Fn = Fn_GetTargetCameraPosition; };
    ::UnityEngine::Vector3 GetTargetCameraPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_GETTARGETCAMERAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_GETTARGETCAMERAPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetTargetCameraPosition(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetReferenceOrientation = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetReferenceOrientation { static constexpr ::std::uintptr_t rva = 0x17DD1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReferenceOrientation"; using Fn = Fn_GetReferenceOrientation; };
    ::UnityEngine::Quaternion GetReferenceOrientation(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRANSPOSER_GETREFERENCEORIENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRANSPOSER_GETREFERENCEORIENTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineTransposer) == 0xC8, "CinemachineTransposer size mismatch");
static_assert(offsetof(CinemachineTransposer, m_BindingMode) == 0x50, "CinemachineTransposer.m_BindingMode offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_FollowOffset) == 0x54, "CinemachineTransposer.m_FollowOffset offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_XDamping) == 0x60, "CinemachineTransposer.m_XDamping offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_YDamping) == 0x64, "CinemachineTransposer.m_YDamping offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_ZDamping) == 0x68, "CinemachineTransposer.m_ZDamping offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_AngularDampingMode) == 0x6C, "CinemachineTransposer.m_AngularDampingMode offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_PitchDamping) == 0x70, "CinemachineTransposer.m_PitchDamping offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_YawDamping) == 0x74, "CinemachineTransposer.m_YawDamping offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_RollDamping) == 0x78, "CinemachineTransposer.m_RollDamping offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_AngularDamping) == 0x7C, "CinemachineTransposer.m_AngularDamping offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_HideOffsetInInspector_k_u_BackingField) == 0x80, "CinemachineTransposer.m_HideOffsetInInspector_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_PreviousTargetPosition) == 0x84, "CinemachineTransposer.m_PreviousTargetPosition offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_PreviousReferenceOrientation) == 0x90, "CinemachineTransposer.m_PreviousReferenceOrientation offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_targetOrientationOnAssign) == 0xA0, "CinemachineTransposer.m_targetOrientationOnAssign offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_PreviousOffset) == 0xB0, "CinemachineTransposer.m_PreviousOffset offset mismatch");
static_assert(offsetof(CinemachineTransposer, m_previousTarget) == 0xC0, "CinemachineTransposer.m_previousTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
