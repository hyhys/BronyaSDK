#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComponentBase.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComposer__FovCache.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINECOMPOSER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DBA300)
#define CINEMACHINE_CINEMACHINECOMPOSER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DB7B60)
#define CINEMACHINE_CINEMACHINECOMPOSER_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x17DB7CB0)
#define CINEMACHINE_CINEMACHINECOMPOSER_GET_TRACKEDPOINT_OFFSET UNITYSDK_OFFSET(0x17DB7CC0)
#define CINEMACHINE_CINEMACHINECOMPOSER_SET_TRACKEDPOINT_OFFSET UNITYSDK_OFFSET(0x17DB7CE0)
#define CINEMACHINE_CINEMACHINECOMPOSER_GETLOOKATPOINTANDSETTRACKEDPOINT_OFFSET UNITYSDK_OFFSET(0x17DB7D00)
#define CINEMACHINE_CINEMACHINECOMPOSER_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DB8100)
#define CINEMACHINE_CINEMACHINECOMPOSER_ONWORLDWARPED_OFFSET UNITYSDK_OFFSET(0x17DB8280)
#define CINEMACHINE_CINEMACHINECOMPOSER_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DB8690)
#define CINEMACHINE_CINEMACHINECOMPOSER_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DB86B0)
#define CINEMACHINE_CINEMACHINECOMPOSER_PREPIPELINEMUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DB86C0)
#define CINEMACHINE_CINEMACHINECOMPOSER_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DB88D0)
#define CINEMACHINE_CINEMACHINECOMPOSER_GET_SOFTGUIDERECT_OFFSET UNITYSDK_OFFSET(0x17DB9480)
#define CINEMACHINE_CINEMACHINECOMPOSER_SET_SOFTGUIDERECT_OFFSET UNITYSDK_OFFSET(0x17DB9DD0)
#define CINEMACHINE_CINEMACHINECOMPOSER_GET_HARDGUIDERECT_OFFSET UNITYSDK_OFFSET(0x17DB94B0)
#define CINEMACHINE_CINEMACHINECOMPOSER_SET_HARDGUIDERECT_OFFSET UNITYSDK_OFFSET(0x17DB9EA0)
#define CINEMACHINE_CINEMACHINECOMPOSER_ROTATETOSCREENBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DB9810)
#define CINEMACHINE_CINEMACHINECOMPOSER_CLAMPVERTICALBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DB9FD0)

namespace Cinemachine {
namespace offsets {
struct CinemachineComposer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41359u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackedObjectOffset = 0x50u;
    static constexpr ::std::size_t kField_m_LookaheadTime = 0x5Cu;
    static constexpr ::std::size_t kField_m_LookaheadSmoothing = 0x60u;
    static constexpr ::std::size_t kField_m_LookaheadIgnoreY = 0x64u;
    static constexpr ::std::size_t kField_m_HorizontalDamping = 0x68u;
    static constexpr ::std::size_t kField_m_VerticalDamping = 0x6Cu;
    static constexpr ::std::size_t kField_m_ScreenX = 0x70u;
    static constexpr ::std::size_t kField_m_ScreenY = 0x74u;
    static constexpr ::std::size_t kField_m_DeadZoneWidth = 0x78u;
    static constexpr ::std::size_t kField_m_DeadZoneHeight = 0x7Cu;
    static constexpr ::std::size_t kField_m_SoftZoneWidth = 0x80u;
    static constexpr ::std::size_t kField_m_SoftZoneHeight = 0x84u;
    static constexpr ::std::size_t kField_m_BiasX = 0x88u;
    static constexpr ::std::size_t kField_m_BiasY = 0x8Cu;
    static constexpr ::std::size_t kField_m_CenterOnActivate = 0x90u;
    static constexpr ::std::size_t kField_m_TrackedPoint_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_CameraPosPrevFrame = 0xA0u;
    static constexpr ::std::size_t kField_m_LookAtPrevFrame = 0xACu;
    static constexpr ::std::size_t kField_m_ScreenOffsetPrevFrame = 0xB8u;
    static constexpr ::std::size_t kField_m_CameraOrientationPrevFrame = 0xC0u;
    static constexpr ::std::size_t kField_m_Predictor = 0xD0u;
    static constexpr ::std::size_t kField_mCache = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DBA300u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DB7B60u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0x17DB7CB0u;
    static constexpr int kSlot_get_Stage = 6;
    static constexpr ::std::uintptr_t kRva_get_TrackedPoint = 0x17DB7CC0u;
    static constexpr ::std::uintptr_t kRva_set_TrackedPoint = 0x17DB7CE0u;
    static constexpr ::std::uintptr_t kRva_GetLookAtPointAndSetTrackedPoint = 0x17DB7D00u;
    static constexpr int kSlot_GetLookAtPointAndSetTrackedPoint = 14;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DB8100u;
    static constexpr int kSlot_OnTargetObjectWarped = 10;
    static constexpr ::std::uintptr_t kRva_OnWorldWarped = 0x17DB8280u;
    static constexpr int kSlot_OnWorldWarped = 11;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DB8690u;
    static constexpr int kSlot_ForceCameraPosition = 12;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DB86B0u;
    static constexpr int kSlot_GetMaxDampTime = 13;
    static constexpr ::std::uintptr_t kRva_PrePipelineMutateCameraState = 0x17DB86C0u;
    static constexpr int kSlot_PrePipelineMutateCameraState = 5;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0x17DB88D0u;
    static constexpr int kSlot_MutateCameraState = 8;
    static constexpr ::std::uintptr_t kRva_get_SoftGuideRect = 0x17DB9480u;
    static constexpr ::std::uintptr_t kRva_set_SoftGuideRect = 0x17DB9DD0u;
    static constexpr ::std::uintptr_t kRva_get_HardGuideRect = 0x17DB94B0u;
    static constexpr ::std::uintptr_t kRva_set_HardGuideRect = 0x17DB9EA0u;
    static constexpr ::std::uintptr_t kRva_RotateToScreenBounds = 0x17DB9810u;
    static constexpr ::std::uintptr_t kRva_ClampVerticalBounds = 0x17DB9FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineComposer_TypeDefinitionIndex = 41359u;
#pragma pack(push, 1)
class CinemachineComposer : public ::Cinemachine::CinemachineComponentBase {
public:
    using FovCache = ::Cinemachine::CinemachineComposer__FovCache;
    ::UnityEngine::Vector3 m_TrackedObjectOffset; // 0x50
    ::System::Single m_LookaheadTime; // 0x5C
    ::System::Single m_LookaheadSmoothing; // 0x60
    ::System::Boolean m_LookaheadIgnoreY; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Single m_HorizontalDamping; // 0x68
    ::System::Single m_VerticalDamping; // 0x6C
    ::System::Single m_ScreenX; // 0x70
    ::System::Single m_ScreenY; // 0x74
    ::System::Single m_DeadZoneWidth; // 0x78
    ::System::Single m_DeadZoneHeight; // 0x7C
    ::System::Single m_SoftZoneWidth; // 0x80
    ::System::Single m_SoftZoneHeight; // 0x84
    ::System::Single m_BiasX; // 0x88
    ::System::Single m_BiasY; // 0x8C
    ::System::Boolean m_CenterOnActivate; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::UnityEngine::Vector3 m_TrackedPoint_k_u_BackingField; // 0x94
    ::UnityEngine::Vector3 m_CameraPosPrevFrame; // 0xA0
    ::UnityEngine::Vector3 m_LookAtPrevFrame; // 0xAC
    ::UnityEngine::Vector2 m_ScreenOffsetPrevFrame; // 0xB8
    ::UnityEngine::Quaternion m_CameraOrientationPrevFrame; // 0xC0
    ::Cinemachine::Utility::PositionPredictor* m_Predictor; // 0xD0
    ::Cinemachine::CinemachineComposer__FovCache mCache; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DBA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DB7B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Stage = ::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0x17DB7CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::Cinemachine::CinemachineCore__Stage get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_GET_STAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CinemachineCore__Stage CallVirtual_get_Stage() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CinemachineCore__Stage>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TrackedPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackedPoint { static constexpr ::std::uintptr_t rva = 0x17DB7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackedPoint"; using Fn = Fn_get_TrackedPoint; };
    ::UnityEngine::Vector3 get_TrackedPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_GET_TRACKEDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_GET_TRACKEDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackedPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_TrackedPoint { static constexpr ::std::uintptr_t rva = 0x17DB7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackedPoint"; using Fn = Fn_set_TrackedPoint; };
    ::System::Void set_TrackedPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_SET_TRACKEDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_SET_TRACKEDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLookAtPointAndSetTrackedPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_GetLookAtPointAndSetTrackedPoint { static constexpr ::std::uintptr_t rva = 0x17DB7D00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetLookAtPointAndSetTrackedPoint"; using Fn = Fn_GetLookAtPointAndSetTrackedPoint; };
    ::UnityEngine::Vector3 GetLookAtPointAndSetTrackedPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_GETLOOKATPOINTANDSETTRACKEDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_GETLOOKATPOINTANDSETTRACKEDPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetLookAtPointAndSetTrackedPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DB8100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_OnWorldWarped = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnWorldWarped { static constexpr ::std::uintptr_t rva = 0x17DB8280u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnWorldWarped"; using Fn = Fn_OnWorldWarped; };
    ::System::Void OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_ONWORLDWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_ONWORLDWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWorldWarped(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DB8690u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DB86B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PrePipelineMutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PrePipelineMutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DB86C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PrePipelineMutateCameraState"; using Fn = Fn_PrePipelineMutateCameraState; };
    ::System::Void PrePipelineMutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_PREPIPELINEMUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_PREPIPELINEMUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrePipelineMutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DB88D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_get_SoftGuideRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoftGuideRect { static constexpr ::std::uintptr_t rva = 0x17DB9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoftGuideRect"; using Fn = Fn_get_SoftGuideRect; };
    ::UnityEngine::Rect get_SoftGuideRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_GET_SOFTGUIDERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_GET_SOFTGUIDERECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoftGuideRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_SoftGuideRect { static constexpr ::std::uintptr_t rva = 0x17DB9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoftGuideRect"; using Fn = Fn_set_SoftGuideRect; };
    ::System::Void set_SoftGuideRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_SET_SOFTGUIDERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_SET_SOFTGUIDERECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HardGuideRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardGuideRect { static constexpr ::std::uintptr_t rva = 0x17DB94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardGuideRect"; using Fn = Fn_get_HardGuideRect; };
    ::UnityEngine::Rect get_HardGuideRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_GET_HARDGUIDERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_GET_HARDGUIDERECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HardGuideRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_HardGuideRect { static constexpr ::std::uintptr_t rva = 0x17DB9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HardGuideRect"; using Fn = Fn_set_HardGuideRect; };
    ::System::Void set_HardGuideRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_SET_HARDGUIDERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_SET_HARDGUIDERECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RotateToScreenBounds = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::UnityEngine::Rect, ::UnityEngine::Vector3, ::UnityEngine::Quaternion*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_RotateToScreenBounds { static constexpr ::std::uintptr_t rva = 0x17DB9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RotateToScreenBounds"; using Fn = Fn_RotateToScreenBounds; };
    ::System::Void RotateToScreenBounds(::Cinemachine::CameraState* a1, ::UnityEngine::Rect a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion* a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_ROTATETOSCREENBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::UnityEngine::Rect, ::UnityEngine::Vector3, ::UnityEngine::Quaternion*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_ROTATETOSCREENBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ClampVerticalBounds = ::System::Boolean (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ClampVerticalBounds { static constexpr ::std::uintptr_t rva = 0x17DB9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampVerticalBounds"; using Fn = Fn_ClampVerticalBounds; };
    ::System::Boolean ClampVerticalBounds(::UnityEngine::Rect* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_CLAMPVERTICALBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_CLAMPVERTICALBOUNDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineComposer) == 0x128, "CinemachineComposer size mismatch");
static_assert(offsetof(CinemachineComposer, m_TrackedObjectOffset) == 0x50, "CinemachineComposer.m_TrackedObjectOffset offset mismatch");
static_assert(offsetof(CinemachineComposer, m_LookaheadTime) == 0x5C, "CinemachineComposer.m_LookaheadTime offset mismatch");
static_assert(offsetof(CinemachineComposer, m_LookaheadSmoothing) == 0x60, "CinemachineComposer.m_LookaheadSmoothing offset mismatch");
static_assert(offsetof(CinemachineComposer, m_LookaheadIgnoreY) == 0x64, "CinemachineComposer.m_LookaheadIgnoreY offset mismatch");
static_assert(offsetof(CinemachineComposer, m_HorizontalDamping) == 0x68, "CinemachineComposer.m_HorizontalDamping offset mismatch");
static_assert(offsetof(CinemachineComposer, m_VerticalDamping) == 0x6C, "CinemachineComposer.m_VerticalDamping offset mismatch");
static_assert(offsetof(CinemachineComposer, m_ScreenX) == 0x70, "CinemachineComposer.m_ScreenX offset mismatch");
static_assert(offsetof(CinemachineComposer, m_ScreenY) == 0x74, "CinemachineComposer.m_ScreenY offset mismatch");
static_assert(offsetof(CinemachineComposer, m_DeadZoneWidth) == 0x78, "CinemachineComposer.m_DeadZoneWidth offset mismatch");
static_assert(offsetof(CinemachineComposer, m_DeadZoneHeight) == 0x7C, "CinemachineComposer.m_DeadZoneHeight offset mismatch");
static_assert(offsetof(CinemachineComposer, m_SoftZoneWidth) == 0x80, "CinemachineComposer.m_SoftZoneWidth offset mismatch");
static_assert(offsetof(CinemachineComposer, m_SoftZoneHeight) == 0x84, "CinemachineComposer.m_SoftZoneHeight offset mismatch");
static_assert(offsetof(CinemachineComposer, m_BiasX) == 0x88, "CinemachineComposer.m_BiasX offset mismatch");
static_assert(offsetof(CinemachineComposer, m_BiasY) == 0x8C, "CinemachineComposer.m_BiasY offset mismatch");
static_assert(offsetof(CinemachineComposer, m_CenterOnActivate) == 0x90, "CinemachineComposer.m_CenterOnActivate offset mismatch");
static_assert(offsetof(CinemachineComposer, m_TrackedPoint_k_u_BackingField) == 0x94, "CinemachineComposer.m_TrackedPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineComposer, m_CameraPosPrevFrame) == 0xA0, "CinemachineComposer.m_CameraPosPrevFrame offset mismatch");
static_assert(offsetof(CinemachineComposer, m_LookAtPrevFrame) == 0xAC, "CinemachineComposer.m_LookAtPrevFrame offset mismatch");
static_assert(offsetof(CinemachineComposer, m_ScreenOffsetPrevFrame) == 0xB8, "CinemachineComposer.m_ScreenOffsetPrevFrame offset mismatch");
static_assert(offsetof(CinemachineComposer, m_CameraOrientationPrevFrame) == 0xC0, "CinemachineComposer.m_CameraOrientationPrevFrame offset mismatch");
static_assert(offsetof(CinemachineComposer, m_Predictor) == 0xD0, "CinemachineComposer.m_Predictor offset mismatch");
static_assert(offsetof(CinemachineComposer, mCache) == 0xD8, "CinemachineComposer.mCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
