#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComponentBase.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineFramingTransposer__AdjustmentMode.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineFramingTransposer__FramingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DC3880)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_SOFTGUIDERECT_OFFSET UNITYSDK_OFFSET(0x17DBF960)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_SOFTGUIDERECT_OFFSET UNITYSDK_OFFSET(0x17DBF990)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_HARDGUIDERECT_OFFSET UNITYSDK_OFFSET(0x17DBFA60)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_HARDGUIDERECT_OFFSET UNITYSDK_OFFSET(0x17DBFAA0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DBFBD0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DBFCA0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x17DBFDF0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_BODYAPPLIESAFTERAIM_OFFSET UNITYSDK_OFFSET(0x17DBFE00)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_TRACKEDPOINT_OFFSET UNITYSDK_OFFSET(0x17DBFE10)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_TRACKEDPOINT_OFFSET UNITYSDK_OFFSET(0x17DBFE30)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0x17DBFE50)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0x17DBFFA0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DBFFC0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DBFFE0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_INHERITINGPOSITION_OFFSET UNITYSDK_OFFSET(0x17DC0150)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_INHERITINGPOSITION_OFFSET UNITYSDK_OFFSET(0x17DC0160)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SCREENTOORTHO_OFFSET UNITYSDK_OFFSET(0x17DC0170)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ORTHOOFFSETTOSCREENBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DC0200)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_LASTBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DC0280)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_LASTBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DC02A0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_LASTBOUNDSMATRIX_OFFSET UNITYSDK_OFFSET(0x17DC02C0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_LASTBOUNDSMATRIX_OFFSET UNITYSDK_OFFSET(0x17DC02F0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DC0320)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETTARGETHEIGHT_OFFSET UNITYSDK_OFFSET(0x17DC2340)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_COMPUTEGROUPBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DC1D60)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETSCREENSPACEGROUPBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x17DC28B0)

namespace Cinemachine {
namespace offsets {
struct CinemachineFramingTransposer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41361u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackedObjectOffset = 0x50u;
    static constexpr ::std::size_t kField_m_LookaheadTime = 0x5Cu;
    static constexpr ::std::size_t kField_m_LookaheadSmoothing = 0x60u;
    static constexpr ::std::size_t kField_m_LookaheadIgnoreY = 0x64u;
    static constexpr ::std::size_t kField_m_XDamping = 0x68u;
    static constexpr ::std::size_t kField_m_YDamping = 0x6Cu;
    static constexpr ::std::size_t kField_m_ZDamping = 0x70u;
    static constexpr ::std::size_t kField_m_TargetMovementOnly = 0x74u;
    static constexpr ::std::size_t kField_m_ScreenX = 0x78u;
    static constexpr ::std::size_t kField_m_ScreenY = 0x7Cu;
    static constexpr ::std::size_t kField_m_CameraDistance = 0x80u;
    static constexpr ::std::size_t kField_m_DeadZoneWidth = 0x84u;
    static constexpr ::std::size_t kField_m_DeadZoneHeight = 0x88u;
    static constexpr ::std::size_t kField_m_DeadZoneDepth = 0x8Cu;
    static constexpr ::std::size_t kField_m_UnlimitedSoftZone = 0x90u;
    static constexpr ::std::size_t kField_m_SoftZoneWidth = 0x94u;
    static constexpr ::std::size_t kField_m_SoftZoneHeight = 0x98u;
    static constexpr ::std::size_t kField_m_BiasX = 0x9Cu;
    static constexpr ::std::size_t kField_m_BiasY = 0xA0u;
    static constexpr ::std::size_t kField_m_CenterOnActivate = 0xA4u;
    static constexpr ::std::size_t kField_m_GroupFramingMode = 0xA8u;
    static constexpr ::std::size_t kField_m_AdjustmentMode = 0xACu;
    static constexpr ::std::size_t kField_m_GroupFramingSize = 0xB0u;
    static constexpr ::std::size_t kField_m_MaxDollyIn = 0xB4u;
    static constexpr ::std::size_t kField_m_MaxDollyOut = 0xB8u;
    static constexpr ::std::size_t kField_m_MinimumDistance = 0xBCu;
    static constexpr ::std::size_t kField_m_MaximumDistance = 0xC0u;
    static constexpr ::std::size_t kField_m_MinimumFOV = 0xC4u;
    static constexpr ::std::size_t kField_m_MaximumFOV = 0xC8u;
    static constexpr ::std::size_t kField_m_MinimumOrthoSize = 0xCCu;
    static constexpr ::std::size_t kField_m_MaximumOrthoSize = 0xD0u;
    static constexpr ::std::size_t kField_m_PreviousCameraPosition = 0xD4u;
    static constexpr ::std::size_t kField_m_Predictor = 0xE0u;
    static constexpr ::std::size_t kField_m_TrackedPoint_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_InheritingPosition_k_u_BackingField = 0xF4u;
    static constexpr ::std::size_t kField_m_prevFOV = 0xF8u;
    static constexpr ::std::size_t kField_m_prevRotation = 0xFCu;
    static constexpr ::std::size_t kField_m_LastBounds_k_u_BackingField = 0x10Cu;
    static constexpr ::std::size_t kField_m_LastBoundsMatrix_k_u_BackingField = 0x124u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DC3880u;
    static constexpr ::std::uintptr_t kRva_get_SoftGuideRect = 0x17DBF960u;
    static constexpr ::std::uintptr_t kRva_set_SoftGuideRect = 0x17DBF990u;
    static constexpr ::std::uintptr_t kRva_get_HardGuideRect = 0x17DBFA60u;
    static constexpr ::std::uintptr_t kRva_set_HardGuideRect = 0x17DBFAA0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DBFBD0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DBFCA0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0x17DBFDF0u;
    static constexpr int kSlot_get_Stage = 6;
    static constexpr ::std::uintptr_t kRva_get_BodyAppliesAfterAim = 0x17DBFE00u;
    static constexpr int kSlot_get_BodyAppliesAfterAim = 7;
    static constexpr ::std::uintptr_t kRva_get_TrackedPoint = 0x17DBFE10u;
    static constexpr ::std::uintptr_t kRva_set_TrackedPoint = 0x17DBFE30u;
    static constexpr ::std::uintptr_t kRva_OnTargetObjectWarped = 0x17DBFE50u;
    static constexpr int kSlot_OnTargetObjectWarped = 10;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0x17DBFFA0u;
    static constexpr int kSlot_ForceCameraPosition = 12;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DBFFC0u;
    static constexpr int kSlot_GetMaxDampTime = 13;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DBFFE0u;
    static constexpr int kSlot_OnTransitionFromCamera = 9;
    static constexpr ::std::uintptr_t kRva_get_InheritingPosition = 0x17DC0150u;
    static constexpr ::std::uintptr_t kRva_set_InheritingPosition = 0x17DC0160u;
    static constexpr ::std::uintptr_t kRva_ScreenToOrtho = 0x17DC0170u;
    static constexpr ::std::uintptr_t kRva_OrthoOffsetToScreenBounds = 0x17DC0200u;
    static constexpr ::std::uintptr_t kRva_get_LastBounds = 0x17DC0280u;
    static constexpr ::std::uintptr_t kRva_set_LastBounds = 0x17DC02A0u;
    static constexpr ::std::uintptr_t kRva_get_LastBoundsMatrix = 0x17DC02C0u;
    static constexpr ::std::uintptr_t kRva_set_LastBoundsMatrix = 0x17DC02F0u;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0x17DC0320u;
    static constexpr int kSlot_MutateCameraState = 8;
    static constexpr ::std::uintptr_t kRva_GetTargetHeight = 0x17DC2340u;
    static constexpr ::std::uintptr_t kRva_ComputeGroupBounds = 0x17DC1D60u;
    static constexpr ::std::uintptr_t kRva_GetScreenSpaceGroupBoundingBox = 0x17DC28B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineFramingTransposer_TypeDefinitionIndex = 41361u;
#pragma pack(push, 1)
class CinemachineFramingTransposer : public ::Cinemachine::CinemachineComponentBase {
public:
    using FramingMode = ::Cinemachine::CinemachineFramingTransposer__FramingMode;
    using AdjustmentMode = ::Cinemachine::CinemachineFramingTransposer__AdjustmentMode;
    ::UnityEngine::Vector3 m_TrackedObjectOffset; // 0x50
    ::System::Single m_LookaheadTime; // 0x5C
    ::System::Single m_LookaheadSmoothing; // 0x60
    ::System::Boolean m_LookaheadIgnoreY; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Single m_XDamping; // 0x68
    ::System::Single m_YDamping; // 0x6C
    ::System::Single m_ZDamping; // 0x70
    ::System::Boolean m_TargetMovementOnly; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single m_ScreenX; // 0x78
    ::System::Single m_ScreenY; // 0x7C
    ::System::Single m_CameraDistance; // 0x80
    ::System::Single m_DeadZoneWidth; // 0x84
    ::System::Single m_DeadZoneHeight; // 0x88
    ::System::Single m_DeadZoneDepth; // 0x8C
    ::System::Boolean m_UnlimitedSoftZone; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single m_SoftZoneWidth; // 0x94
    ::System::Single m_SoftZoneHeight; // 0x98
    ::System::Single m_BiasX; // 0x9C
    ::System::Single m_BiasY; // 0xA0
    ::System::Boolean m_CenterOnActivate; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::Cinemachine::CinemachineFramingTransposer__FramingMode m_GroupFramingMode; // 0xA8
    ::Cinemachine::CinemachineFramingTransposer__AdjustmentMode m_AdjustmentMode; // 0xAC
    ::System::Single m_GroupFramingSize; // 0xB0
    ::System::Single m_MaxDollyIn; // 0xB4
    ::System::Single m_MaxDollyOut; // 0xB8
    ::System::Single m_MinimumDistance; // 0xBC
    ::System::Single m_MaximumDistance; // 0xC0
    ::System::Single m_MinimumFOV; // 0xC4
    ::System::Single m_MaximumFOV; // 0xC8
    ::System::Single m_MinimumOrthoSize; // 0xCC
    ::System::Single m_MaximumOrthoSize; // 0xD0
    ::UnityEngine::Vector3 m_PreviousCameraPosition; // 0xD4
    ::Cinemachine::Utility::PositionPredictor* m_Predictor; // 0xE0
    ::UnityEngine::Vector3 m_TrackedPoint_k_u_BackingField; // 0xE8
    ::System::Boolean m_InheritingPosition_k_u_BackingField; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::System::Single m_prevFOV; // 0xF8
    ::UnityEngine::Quaternion m_prevRotation; // 0xFC
    ::UnityEngine::Bounds m_LastBounds_k_u_BackingField; // 0x10C
    ::UnityEngine::Matrix4x4 m_LastBoundsMatrix_k_u_BackingField; // 0x124
    ::std::uint8_t _tail_pad_0x164[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DC3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SoftGuideRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoftGuideRect { static constexpr ::std::uintptr_t rva = 0x17DBF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoftGuideRect"; using Fn = Fn_get_SoftGuideRect; };
    ::UnityEngine::Rect get_SoftGuideRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_SOFTGUIDERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_SOFTGUIDERECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoftGuideRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_SoftGuideRect { static constexpr ::std::uintptr_t rva = 0x17DBF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoftGuideRect"; using Fn = Fn_set_SoftGuideRect; };
    ::System::Void set_SoftGuideRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_SOFTGUIDERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_SOFTGUIDERECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HardGuideRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardGuideRect { static constexpr ::std::uintptr_t rva = 0x17DBFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardGuideRect"; using Fn = Fn_get_HardGuideRect; };
    ::UnityEngine::Rect get_HardGuideRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_HARDGUIDERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_HARDGUIDERECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HardGuideRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_HardGuideRect { static constexpr ::std::uintptr_t rva = 0x17DBFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HardGuideRect"; using Fn = Fn_set_HardGuideRect; };
    ::System::Void set_HardGuideRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_HARDGUIDERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_HARDGUIDERECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DBFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DBFCA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Stage = ::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0x17DBFDF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::Cinemachine::CinemachineCore__Stage get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_STAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CinemachineCore__Stage CallVirtual_get_Stage() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CinemachineCore__Stage>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_BodyAppliesAfterAim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BodyAppliesAfterAim { static constexpr ::std::uintptr_t rva = 0x17DBFE00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BodyAppliesAfterAim"; using Fn = Fn_get_BodyAppliesAfterAim; };
    ::System::Boolean get_BodyAppliesAfterAim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_BODYAPPLIESAFTERAIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_BODYAPPLIESAFTERAIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_BodyAppliesAfterAim() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TrackedPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackedPoint { static constexpr ::std::uintptr_t rva = 0x17DBFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackedPoint"; using Fn = Fn_get_TrackedPoint; };
    ::UnityEngine::Vector3 get_TrackedPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_TRACKEDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_TRACKEDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackedPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_TrackedPoint { static constexpr ::std::uintptr_t rva = 0x17DBFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackedPoint"; using Fn = Fn_set_TrackedPoint; };
    ::System::Void set_TrackedPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_TRACKEDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_TRACKEDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTargetObjectWarped = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OnTargetObjectWarped { static constexpr ::std::uintptr_t rva = 0x17DBFE50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnTargetObjectWarped"; using Fn = Fn_OnTargetObjectWarped; };
    ::System::Void OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONTARGETOBJECTWARPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONTARGETOBJECTWARPED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTargetObjectWarped(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0x17DBFFA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DBFFC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnTransitionFromCamera = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams*, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DBFFE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Boolean OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONTRANSITIONFROMCAMERA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Cinemachine::CinemachineVirtualCameraBase__TransitionParams* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_get_InheritingPosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InheritingPosition { static constexpr ::std::uintptr_t rva = 0x17DC0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InheritingPosition"; using Fn = Fn_get_InheritingPosition; };
    ::System::Boolean get_InheritingPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_INHERITINGPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_INHERITINGPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InheritingPosition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InheritingPosition { static constexpr ::std::uintptr_t rva = 0x17DC0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InheritingPosition"; using Fn = Fn_set_InheritingPosition; };
    ::System::Void set_InheritingPosition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_INHERITINGPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_INHERITINGPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScreenToOrtho = ::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ScreenToOrtho { static constexpr ::std::uintptr_t rva = 0x17DC0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToOrtho"; using Fn = Fn_ScreenToOrtho; };
    ::UnityEngine::Rect ScreenToOrtho(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SCREENTOORTHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SCREENTOORTHO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OrthoOffsetToScreenBounds = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_OrthoOffsetToScreenBounds { static constexpr ::std::uintptr_t rva = 0x17DC0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OrthoOffsetToScreenBounds"; using Fn = Fn_OrthoOffsetToScreenBounds; };
    ::UnityEngine::Vector3 OrthoOffsetToScreenBounds(::UnityEngine::Vector3 a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ORTHOOFFSETTOSCREENBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ORTHOOFFSETTOSCREENBOUNDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LastBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBounds { static constexpr ::std::uintptr_t rva = 0x17DC0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBounds"; using Fn = Fn_get_LastBounds; };
    ::UnityEngine::Bounds get_LastBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_LASTBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_LASTBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_LastBounds { static constexpr ::std::uintptr_t rva = 0x17DC02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastBounds"; using Fn = Fn_set_LastBounds; };
    ::System::Void set_LastBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_LASTBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_LASTBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastBoundsMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBoundsMatrix { static constexpr ::std::uintptr_t rva = 0x17DC02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBoundsMatrix"; using Fn = Fn_get_LastBoundsMatrix; };
    ::UnityEngine::Matrix4x4 get_LastBoundsMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_LASTBOUNDSMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_LASTBOUNDSMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastBoundsMatrix = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_LastBoundsMatrix { static constexpr ::std::uintptr_t rva = 0x17DC02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastBoundsMatrix"; using Fn = Fn_set_LastBoundsMatrix; };
    ::System::Void set_LastBoundsMatrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_LASTBOUNDSMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_LASTBOUNDSMATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DC0320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetTargetHeight = ::System::Single (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetTargetHeight { static constexpr ::std::uintptr_t rva = 0x17DC2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetHeight"; using Fn = Fn_GetTargetHeight; };
    ::System::Single GetTargetHeight(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETTARGETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETTARGETHEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeGroupBounds = ::UnityEngine::Vector3 (*)(void*, ::Cinemachine::ICinemachineTargetGroup*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_ComputeGroupBounds { static constexpr ::std::uintptr_t rva = 0x17DC1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeGroupBounds"; using Fn = Fn_ComputeGroupBounds; };
    ::UnityEngine::Vector3 ComputeGroupBounds(::Cinemachine::ICinemachineTargetGroup* a1, ::Cinemachine::CameraState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_COMPUTEGROUPBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::Cinemachine::ICinemachineTargetGroup*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_COMPUTEGROUPBOUNDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetScreenSpaceGroupBoundingBox = ::UnityEngine::Bounds (*)(::Cinemachine::ICinemachineTargetGroup*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_GetScreenSpaceGroupBoundingBox { static constexpr ::std::uintptr_t rva = 0x17DC28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenSpaceGroupBoundingBox"; using Fn = Fn_GetScreenSpaceGroupBoundingBox; };
    static ::UnityEngine::Bounds GetScreenSpaceGroupBoundingBox(::Cinemachine::ICinemachineTargetGroup* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETSCREENSPACEGROUPBOUNDINGBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::Cinemachine::ICinemachineTargetGroup*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETSCREENSPACEGROUPBOUNDINGBOX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineFramingTransposer) == 0x168, "CinemachineFramingTransposer size mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_TrackedObjectOffset) == 0x50, "CinemachineFramingTransposer.m_TrackedObjectOffset offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_LookaheadTime) == 0x5C, "CinemachineFramingTransposer.m_LookaheadTime offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_LookaheadSmoothing) == 0x60, "CinemachineFramingTransposer.m_LookaheadSmoothing offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_LookaheadIgnoreY) == 0x64, "CinemachineFramingTransposer.m_LookaheadIgnoreY offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_XDamping) == 0x68, "CinemachineFramingTransposer.m_XDamping offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_YDamping) == 0x6C, "CinemachineFramingTransposer.m_YDamping offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_ZDamping) == 0x70, "CinemachineFramingTransposer.m_ZDamping offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_TargetMovementOnly) == 0x74, "CinemachineFramingTransposer.m_TargetMovementOnly offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_ScreenX) == 0x78, "CinemachineFramingTransposer.m_ScreenX offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_ScreenY) == 0x7C, "CinemachineFramingTransposer.m_ScreenY offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_CameraDistance) == 0x80, "CinemachineFramingTransposer.m_CameraDistance offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_DeadZoneWidth) == 0x84, "CinemachineFramingTransposer.m_DeadZoneWidth offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_DeadZoneHeight) == 0x88, "CinemachineFramingTransposer.m_DeadZoneHeight offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_DeadZoneDepth) == 0x8C, "CinemachineFramingTransposer.m_DeadZoneDepth offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_UnlimitedSoftZone) == 0x90, "CinemachineFramingTransposer.m_UnlimitedSoftZone offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_SoftZoneWidth) == 0x94, "CinemachineFramingTransposer.m_SoftZoneWidth offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_SoftZoneHeight) == 0x98, "CinemachineFramingTransposer.m_SoftZoneHeight offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_BiasX) == 0x9C, "CinemachineFramingTransposer.m_BiasX offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_BiasY) == 0xA0, "CinemachineFramingTransposer.m_BiasY offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_CenterOnActivate) == 0xA4, "CinemachineFramingTransposer.m_CenterOnActivate offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_GroupFramingMode) == 0xA8, "CinemachineFramingTransposer.m_GroupFramingMode offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_AdjustmentMode) == 0xAC, "CinemachineFramingTransposer.m_AdjustmentMode offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_GroupFramingSize) == 0xB0, "CinemachineFramingTransposer.m_GroupFramingSize offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_MaxDollyIn) == 0xB4, "CinemachineFramingTransposer.m_MaxDollyIn offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_MaxDollyOut) == 0xB8, "CinemachineFramingTransposer.m_MaxDollyOut offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_MinimumDistance) == 0xBC, "CinemachineFramingTransposer.m_MinimumDistance offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_MaximumDistance) == 0xC0, "CinemachineFramingTransposer.m_MaximumDistance offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_MinimumFOV) == 0xC4, "CinemachineFramingTransposer.m_MinimumFOV offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_MaximumFOV) == 0xC8, "CinemachineFramingTransposer.m_MaximumFOV offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_MinimumOrthoSize) == 0xCC, "CinemachineFramingTransposer.m_MinimumOrthoSize offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_MaximumOrthoSize) == 0xD0, "CinemachineFramingTransposer.m_MaximumOrthoSize offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_PreviousCameraPosition) == 0xD4, "CinemachineFramingTransposer.m_PreviousCameraPosition offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_Predictor) == 0xE0, "CinemachineFramingTransposer.m_Predictor offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_TrackedPoint_k_u_BackingField) == 0xE8, "CinemachineFramingTransposer.m_TrackedPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_InheritingPosition_k_u_BackingField) == 0xF4, "CinemachineFramingTransposer.m_InheritingPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_prevFOV) == 0xF8, "CinemachineFramingTransposer.m_prevFOV offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_prevRotation) == 0xFC, "CinemachineFramingTransposer.m_prevRotation offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_LastBounds_k_u_BackingField) == 0x10C, "CinemachineFramingTransposer.m_LastBounds_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineFramingTransposer, m_LastBoundsMatrix_k_u_BackingField) == 0x124, "CinemachineFramingTransposer.m_LastBoundsMatrix_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
