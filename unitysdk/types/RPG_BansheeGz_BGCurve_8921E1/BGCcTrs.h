#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcCursor.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcTrs__CursorChangeModeEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcTrs__OverflowControlEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcTrs__RotationInterpolationEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcTrs__RotationUpEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4BEF40)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SPEEDISREVERSED_OFFSET UNITYSDK_OFFSET(0x1E4BC200)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SPEEDISREVERSED_OFFSET UNITYSDK_OFFSET(0x1E4BC210)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4BC220)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_OVERFLOWCONTROL_OFFSET UNITYSDK_OFFSET(0x1E4BC4A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_OVERFLOWCONTROL_OFFSET UNITYSDK_OFFSET(0x1E4BC4B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_CURSORCHANGEMODE_OFFSET UNITYSDK_OFFSET(0x1E4BC500)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_CURSORCHANGEMODE_OFFSET UNITYSDK_OFFSET(0x1E4BC510)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SPEED_OFFSET UNITYSDK_OFFSET(0x1E4BC540)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SPEED_OFFSET UNITYSDK_OFFSET(0x1E4BC550)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SPEEDFIELD_OFFSET UNITYSDK_OFFSET(0x1E4BC560)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SPEEDFIELD_OFFSET UNITYSDK_OFFSET(0x1E4BC570)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_OBJECTTOMANIPULATE_OFFSET UNITYSDK_OFFSET(0x1E4BC5C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_OBJECTTOMANIPULATE_OFFSET UNITYSDK_OFFSET(0x1E4BC5D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_USEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4BC620)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_USEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4BC630)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_MOVEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E4BC650)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_MOVEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E4BC660)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ROTATEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E4BC680)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_ROTATEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E4BC690)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SCALEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E4BC6B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SCALEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E4BC6C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_OFFSETANGLE_OFFSET UNITYSDK_OFFSET(0x1E4BC6E0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_OFFSETANGLE_OFFSET UNITYSDK_OFFSET(0x1E4BC700)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_UPVECTOR_OFFSET UNITYSDK_OFFSET(0x1E4BC730)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_UPVECTOR_OFFSET UNITYSDK_OFFSET(0x1E4BC740)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ROTATIONINTERPOLATION_OFFSET UNITYSDK_OFFSET(0x1E4BC790)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_ROTATIONINTERPOLATION_OFFSET UNITYSDK_OFFSET(0x1E4BC7A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_LERPSPEED_OFFSET UNITYSDK_OFFSET(0x1E4BC7F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_LERPSPEED_OFFSET UNITYSDK_OFFSET(0x1E4BC800)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SLERPSPEED_OFFSET UNITYSDK_OFFSET(0x1E4BC820)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SLERPSPEED_OFFSET UNITYSDK_OFFSET(0x1E4BC830)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ROTATIONFIELD_OFFSET UNITYSDK_OFFSET(0x1E4BC850)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_ROTATIONFIELD_OFFSET UNITYSDK_OFFSET(0x1E4BC860)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SCALEFIELD_OFFSET UNITYSDK_OFFSET(0x1E4BC8B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SCALEFIELD_OFFSET UNITYSDK_OFFSET(0x1E4BC8C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E4BC910)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4BD230)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SETMANUALUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4BD250)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4BD260)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GETPREDICTSTEPDISTANCEDELTA_OFFSET UNITYSDK_OFFSET(0x1E4BD270)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_STEP_OFFSET UNITYSDK_OFFSET(0x1E4BC930)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_TRS_OFFSET UNITYSDK_OFFSET(0x1E4BDEE0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_LERPVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E4BE850)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_LERPQUATERNION_OFFSET UNITYSDK_OFFSET(0x1E4BE5B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_LERPBOOLEN_OFFSET UNITYSDK_OFFSET(0x1E4BEAF0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GETCURRENTSESSIONMOVEDELTA_OFFSET UNITYSDK_OFFSET(0x1E4BED20)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_FILLINTERPOLATIONINFO_OFFSET UNITYSDK_OFFSET(0x1E4BDAA0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x1E4BEF00)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcTrs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37643u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_objectToManipulate = 0x70u;
    static constexpr ::std::size_t kField_cursorChangeMode = 0x78u;
    static constexpr ::std::size_t kField_speed = 0x7Cu;
    static constexpr ::std::size_t kField_speedField = 0x80u;
    static constexpr ::std::size_t kField_useFixedUpdate = 0x88u;
    static constexpr ::std::size_t kField_overflowControl = 0x8Cu;
    static constexpr ::std::size_t kField_moveObject = 0x90u;
    static constexpr ::std::size_t kField_rotateObject = 0x91u;
    static constexpr ::std::size_t kField_rotationInterpolation = 0x94u;
    static constexpr ::std::size_t kField_lerpSpeed = 0x98u;
    static constexpr ::std::size_t kField_slerpSpeed = 0x9Cu;
    static constexpr ::std::size_t kField_offsetAngle = 0xA0u;
    static constexpr ::std::size_t kField_upVector = 0xACu;
    static constexpr ::std::size_t kField_rotationField = 0xB0u;
    static constexpr ::std::size_t kField_scaleObject = 0xB8u;
    static constexpr ::std::size_t kField_scaleField = 0xC0u;
    static constexpr ::std::size_t kField_m_SpeedIsReversed_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_ManualUpdate = 0xC9u;
    static constexpr ::std::size_t kField_m_TickElapsedTime = 0xCCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4BEF40u;
    static constexpr ::std::uintptr_t kRva_get_SpeedIsReversed = 0x1E4BC200u;
    static constexpr ::std::uintptr_t kRva_set_SpeedIsReversed = 0x1E4BC210u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E4BC220u;
    static constexpr int kSlot_get_Error = 6;
    static constexpr ::std::uintptr_t kRva_get_OverflowControl = 0x1E4BC4A0u;
    static constexpr ::std::uintptr_t kRva_set_OverflowControl = 0x1E4BC4B0u;
    static constexpr ::std::uintptr_t kRva_get_CursorChangeMode = 0x1E4BC500u;
    static constexpr ::std::uintptr_t kRva_set_CursorChangeMode = 0x1E4BC510u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0x1E4BC540u;
    static constexpr ::std::uintptr_t kRva_set_Speed = 0x1E4BC550u;
    static constexpr ::std::uintptr_t kRva_get_SpeedField = 0x1E4BC560u;
    static constexpr ::std::uintptr_t kRva_set_SpeedField = 0x1E4BC570u;
    static constexpr ::std::uintptr_t kRva_get_ObjectToManipulate = 0x1E4BC5C0u;
    static constexpr ::std::uintptr_t kRva_set_ObjectToManipulate = 0x1E4BC5D0u;
    static constexpr ::std::uintptr_t kRva_get_UseFixedUpdate = 0x1E4BC620u;
    static constexpr ::std::uintptr_t kRva_set_UseFixedUpdate = 0x1E4BC630u;
    static constexpr ::std::uintptr_t kRva_get_MoveObject = 0x1E4BC650u;
    static constexpr ::std::uintptr_t kRva_set_MoveObject = 0x1E4BC660u;
    static constexpr ::std::uintptr_t kRva_get_RotateObject = 0x1E4BC680u;
    static constexpr ::std::uintptr_t kRva_set_RotateObject = 0x1E4BC690u;
    static constexpr ::std::uintptr_t kRva_get_ScaleObject = 0x1E4BC6B0u;
    static constexpr ::std::uintptr_t kRva_set_ScaleObject = 0x1E4BC6C0u;
    static constexpr ::std::uintptr_t kRva_get_OffsetAngle = 0x1E4BC6E0u;
    static constexpr ::std::uintptr_t kRva_set_OffsetAngle = 0x1E4BC700u;
    static constexpr ::std::uintptr_t kRva_get_UpVector = 0x1E4BC730u;
    static constexpr ::std::uintptr_t kRva_set_UpVector = 0x1E4BC740u;
    static constexpr ::std::uintptr_t kRva_get_RotationInterpolation = 0x1E4BC790u;
    static constexpr ::std::uintptr_t kRva_set_RotationInterpolation = 0x1E4BC7A0u;
    static constexpr ::std::uintptr_t kRva_get_LerpSpeed = 0x1E4BC7F0u;
    static constexpr ::std::uintptr_t kRva_set_LerpSpeed = 0x1E4BC800u;
    static constexpr ::std::uintptr_t kRva_get_SlerpSpeed = 0x1E4BC820u;
    static constexpr ::std::uintptr_t kRva_set_SlerpSpeed = 0x1E4BC830u;
    static constexpr ::std::uintptr_t kRva_get_RotationField = 0x1E4BC850u;
    static constexpr ::std::uintptr_t kRva_set_RotationField = 0x1E4BC860u;
    static constexpr ::std::uintptr_t kRva_get_ScaleField = 0x1E4BC8B0u;
    static constexpr ::std::uintptr_t kRva_set_ScaleField = 0x1E4BC8C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1E4BC910u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x1E4BD230u;
    static constexpr ::std::uintptr_t kRva_SetManualUpdate = 0x1E4BD250u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0x1E4BD260u;
    static constexpr ::std::uintptr_t kRva_GetPredictStepDistanceDelta = 0x1E4BD270u;
    static constexpr ::std::uintptr_t kRva_Step = 0x1E4BC930u;
    static constexpr ::std::uintptr_t kRva_Trs = 0x1E4BDEE0u;
    static constexpr ::std::uintptr_t kRva_LerpVector3 = 0x1E4BE850u;
    static constexpr ::std::uintptr_t kRva_LerpQuaternion = 0x1E4BE5B0u;
    static constexpr ::std::uintptr_t kRva_LerpBoolen = 0x1E4BEAF0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSessionMoveDelta = 0x1E4BED20u;
    static constexpr ::std::uintptr_t kRva_FillInterpolationInfo = 0x1E4BDAA0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x1E4BEF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcTrs_TypeDefinitionIndex = 37643u;
#pragma pack(push, 1)
class BGCcTrs : public ::BansheeGz::BGSpline::Components::BGCcCursor {
public:
    using OverflowControlEnum = ::BansheeGz::BGSpline::Components::BGCcTrs__OverflowControlEnum;
    using CursorChangeModeEnum = ::BansheeGz::BGSpline::Components::BGCcTrs__CursorChangeModeEnum;
    using RotationInterpolationEnum = ::BansheeGz::BGSpline::Components::BGCcTrs__RotationInterpolationEnum;
    using RotationUpEnum = ::BansheeGz::BGSpline::Components::BGCcTrs__RotationUpEnum;
    ::UnityEngine::Transform* objectToManipulate; // 0x70
    ::BansheeGz::BGSpline::Components::BGCcTrs__CursorChangeModeEnum cursorChangeMode; // 0x78
    ::System::Single speed; // 0x7C
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* speedField; // 0x80
    ::System::Boolean useFixedUpdate; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::BansheeGz::BGSpline::Components::BGCcTrs__OverflowControlEnum overflowControl; // 0x8C
    ::System::Boolean moveObject; // 0x90
    ::System::Boolean rotateObject; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::BansheeGz::BGSpline::Components::BGCcTrs__RotationInterpolationEnum rotationInterpolation; // 0x94
    ::System::Single lerpSpeed; // 0x98
    ::System::Single slerpSpeed; // 0x9C
    ::UnityEngine::Vector3 offsetAngle; // 0xA0
    ::BansheeGz::BGSpline::Components::BGCcTrs__RotationUpEnum upVector; // 0xAC
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* rotationField; // 0xB0
    ::System::Boolean scaleObject; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* scaleField; // 0xC0
    ::System::Boolean m_SpeedIsReversed_k_u_BackingField; // 0xC8
    ::System::Boolean m_ManualUpdate; // 0xC9
    ::std::uint8_t _pad_0xCA[0x2];
    ::System::Single m_TickElapsedTime; // 0xCC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4BEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpeedIsReversed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedIsReversed { static constexpr ::std::uintptr_t rva = 0x1E4BC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedIsReversed"; using Fn = Fn_get_SpeedIsReversed; };
    ::System::Boolean get_SpeedIsReversed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SPEEDISREVERSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SPEEDISREVERSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedIsReversed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SpeedIsReversed { static constexpr ::std::uintptr_t rva = 0x1E4BC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedIsReversed"; using Fn = Fn_set_SpeedIsReversed; };
    ::System::Void set_SpeedIsReversed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SPEEDISREVERSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SPEEDISREVERSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E4BC220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Error() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_OverflowControl = ::BansheeGz::BGSpline::Components::BGCcTrs__OverflowControlEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverflowControl { static constexpr ::std::uintptr_t rva = 0x1E4BC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverflowControl"; using Fn = Fn_get_OverflowControl; };
    ::BansheeGz::BGSpline::Components::BGCcTrs__OverflowControlEnum get_OverflowControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_OVERFLOWCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcTrs__OverflowControlEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_OVERFLOWCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverflowControl = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcTrs__OverflowControlEnum, const ::MethodInfo*);
    struct Hook_set_OverflowControl { static constexpr ::std::uintptr_t rva = 0x1E4BC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverflowControl"; using Fn = Fn_set_OverflowControl; };
    ::System::Void set_OverflowControl(::BansheeGz::BGSpline::Components::BGCcTrs__OverflowControlEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_OVERFLOWCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcTrs__OverflowControlEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_OVERFLOWCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CursorChangeMode = ::BansheeGz::BGSpline::Components::BGCcTrs__CursorChangeModeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_CursorChangeMode { static constexpr ::std::uintptr_t rva = 0x1E4BC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CursorChangeMode"; using Fn = Fn_get_CursorChangeMode; };
    ::BansheeGz::BGSpline::Components::BGCcTrs__CursorChangeModeEnum get_CursorChangeMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_CURSORCHANGEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcTrs__CursorChangeModeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_CURSORCHANGEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CursorChangeMode = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcTrs__CursorChangeModeEnum, const ::MethodInfo*);
    struct Hook_set_CursorChangeMode { static constexpr ::std::uintptr_t rva = 0x1E4BC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CursorChangeMode"; using Fn = Fn_set_CursorChangeMode; };
    ::System::Void set_CursorChangeMode(::BansheeGz::BGSpline::Components::BGCcTrs__CursorChangeModeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_CURSORCHANGEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcTrs__CursorChangeModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_CURSORCHANGEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0x1E4BC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Speed { static constexpr ::std::uintptr_t rva = 0x1E4BC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Speed"; using Fn = Fn_set_Speed; };
    ::System::Void set_Speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedField { static constexpr ::std::uintptr_t rva = 0x1E4BC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedField"; using Fn = Fn_get_SpeedField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* get_SpeedField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SPEEDFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SPEEDFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedField = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_set_SpeedField { static constexpr ::std::uintptr_t rva = 0x1E4BC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedField"; using Fn = Fn_set_SpeedField; };
    ::System::Void set_SpeedField(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SPEEDFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SPEEDFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ObjectToManipulate = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectToManipulate { static constexpr ::std::uintptr_t rva = 0x1E4BC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectToManipulate"; using Fn = Fn_get_ObjectToManipulate; };
    ::UnityEngine::Transform* get_ObjectToManipulate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_OBJECTTOMANIPULATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_OBJECTTOMANIPULATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObjectToManipulate = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_ObjectToManipulate { static constexpr ::std::uintptr_t rva = 0x1E4BC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObjectToManipulate"; using Fn = Fn_set_ObjectToManipulate; };
    ::System::Void set_ObjectToManipulate(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_OBJECTTOMANIPULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_OBJECTTOMANIPULATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseFixedUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseFixedUpdate { static constexpr ::std::uintptr_t rva = 0x1E4BC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseFixedUpdate"; using Fn = Fn_get_UseFixedUpdate; };
    ::System::Boolean get_UseFixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_USEFIXEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_USEFIXEDUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseFixedUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseFixedUpdate { static constexpr ::std::uintptr_t rva = 0x1E4BC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseFixedUpdate"; using Fn = Fn_set_UseFixedUpdate; };
    ::System::Void set_UseFixedUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_USEFIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_USEFIXEDUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveObject { static constexpr ::std::uintptr_t rva = 0x1E4BC650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveObject"; using Fn = Fn_get_MoveObject; };
    ::System::Boolean get_MoveObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_MOVEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_MOVEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveObject = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MoveObject { static constexpr ::std::uintptr_t rva = 0x1E4BC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveObject"; using Fn = Fn_set_MoveObject; };
    ::System::Void set_MoveObject(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_MOVEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_MOVEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotateObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotateObject { static constexpr ::std::uintptr_t rva = 0x1E4BC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotateObject"; using Fn = Fn_get_RotateObject; };
    ::System::Boolean get_RotateObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ROTATEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ROTATEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotateObject = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RotateObject { static constexpr ::std::uintptr_t rva = 0x1E4BC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotateObject"; using Fn = Fn_set_RotateObject; };
    ::System::Void set_RotateObject(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_ROTATEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_ROTATEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleObject { static constexpr ::std::uintptr_t rva = 0x1E4BC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleObject"; using Fn = Fn_get_ScaleObject; };
    ::System::Boolean get_ScaleObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SCALEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SCALEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleObject = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ScaleObject { static constexpr ::std::uintptr_t rva = 0x1E4BC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleObject"; using Fn = Fn_set_ScaleObject; };
    ::System::Void set_ScaleObject(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SCALEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SCALEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetAngle = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetAngle { static constexpr ::std::uintptr_t rva = 0x1E4BC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetAngle"; using Fn = Fn_get_OffsetAngle; };
    ::UnityEngine::Vector3 get_OffsetAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_OFFSETANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_OFFSETANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetAngle = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_OffsetAngle { static constexpr ::std::uintptr_t rva = 0x1E4BC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetAngle"; using Fn = Fn_set_OffsetAngle; };
    ::System::Void set_OffsetAngle(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_OFFSETANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_OFFSETANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpVector = ::BansheeGz::BGSpline::Components::BGCcTrs__RotationUpEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpVector { static constexpr ::std::uintptr_t rva = 0x1E4BC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpVector"; using Fn = Fn_get_UpVector; };
    ::BansheeGz::BGSpline::Components::BGCcTrs__RotationUpEnum get_UpVector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_UPVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcTrs__RotationUpEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_UPVECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpVector = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcTrs__RotationUpEnum, const ::MethodInfo*);
    struct Hook_set_UpVector { static constexpr ::std::uintptr_t rva = 0x1E4BC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpVector"; using Fn = Fn_set_UpVector; };
    ::System::Void set_UpVector(::BansheeGz::BGSpline::Components::BGCcTrs__RotationUpEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_UPVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcTrs__RotationUpEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_UPVECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotationInterpolation = ::BansheeGz::BGSpline::Components::BGCcTrs__RotationInterpolationEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationInterpolation { static constexpr ::std::uintptr_t rva = 0x1E4BC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotationInterpolation"; using Fn = Fn_get_RotationInterpolation; };
    ::BansheeGz::BGSpline::Components::BGCcTrs__RotationInterpolationEnum get_RotationInterpolation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ROTATIONINTERPOLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcTrs__RotationInterpolationEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ROTATIONINTERPOLATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotationInterpolation = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcTrs__RotationInterpolationEnum, const ::MethodInfo*);
    struct Hook_set_RotationInterpolation { static constexpr ::std::uintptr_t rva = 0x1E4BC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotationInterpolation"; using Fn = Fn_set_RotationInterpolation; };
    ::System::Void set_RotationInterpolation(::BansheeGz::BGSpline::Components::BGCcTrs__RotationInterpolationEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_ROTATIONINTERPOLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcTrs__RotationInterpolationEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_ROTATIONINTERPOLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LerpSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LerpSpeed { static constexpr ::std::uintptr_t rva = 0x1E4BC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LerpSpeed"; using Fn = Fn_get_LerpSpeed; };
    ::System::Single get_LerpSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_LERPSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_LERPSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LerpSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LerpSpeed { static constexpr ::std::uintptr_t rva = 0x1E4BC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LerpSpeed"; using Fn = Fn_set_LerpSpeed; };
    ::System::Void set_LerpSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_LERPSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_LERPSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlerpSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlerpSpeed { static constexpr ::std::uintptr_t rva = 0x1E4BC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlerpSpeed"; using Fn = Fn_get_SlerpSpeed; };
    ::System::Single get_SlerpSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SLERPSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SLERPSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlerpSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SlerpSpeed { static constexpr ::std::uintptr_t rva = 0x1E4BC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlerpSpeed"; using Fn = Fn_set_SlerpSpeed; };
    ::System::Void set_SlerpSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SLERPSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SLERPSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotationField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationField { static constexpr ::std::uintptr_t rva = 0x1E4BC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotationField"; using Fn = Fn_get_RotationField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* get_RotationField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ROTATIONFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_ROTATIONFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotationField = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_set_RotationField { static constexpr ::std::uintptr_t rva = 0x1E4BC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotationField"; using Fn = Fn_set_RotationField; };
    ::System::Void set_RotationField(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_ROTATIONFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_ROTATIONFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleField { static constexpr ::std::uintptr_t rva = 0x1E4BC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleField"; using Fn = Fn_get_ScaleField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* get_ScaleField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SCALEFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GET_SCALEFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleField = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_set_ScaleField { static constexpr ::std::uintptr_t rva = 0x1E4BC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleField"; using Fn = Fn_set_ScaleField; };
    ::System::Void set_ScaleField(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SCALEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SET_SCALEFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1E4BC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x1E4BD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetManualUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetManualUpdate { static constexpr ::std::uintptr_t rva = 0x1E4BD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetManualUpdate"; using Fn = Fn_SetManualUpdate; };
    ::System::Void SetManualUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SETMANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_SETMANUALUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0x1E4BD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_MANUALUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPredictStepDistanceDelta = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPredictStepDistanceDelta { static constexpr ::std::uintptr_t rva = 0x1E4BD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPredictStepDistanceDelta"; using Fn = Fn_GetPredictStepDistanceDelta; };
    ::System::Single GetPredictStepDistanceDelta(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GETPREDICTSTEPDISTANCEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GETPREDICTSTEPDISTANCEDELTA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Step = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Step { static constexpr ::std::uintptr_t rva = 0x1E4BC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Step"; using Fn = Fn_Step; };
    ::System::Void Step(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_STEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Trs = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Trs { static constexpr ::std::uintptr_t rva = 0x1E4BDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Trs"; using Fn = Fn_Trs; };
    ::System::Void Trs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_TRS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_TRS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LerpVector3 = ::UnityEngine::Vector3 (*)(void*, ::System::Int32*, ::System::String*, const ::MethodInfo*);
    struct Hook_LerpVector3 { static constexpr ::std::uintptr_t rva = 0x1E4BE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpVector3"; using Fn = Fn_LerpVector3; };
    ::UnityEngine::Vector3 LerpVector3(::System::Int32* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_LERPVECTOR3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_LERPVECTOR3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LerpQuaternion = ::UnityEngine::Quaternion (*)(void*, ::System::Int32*, ::System::String*, const ::MethodInfo*);
    struct Hook_LerpQuaternion { static constexpr ::std::uintptr_t rva = 0x1E4BE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpQuaternion"; using Fn = Fn_LerpQuaternion; };
    ::UnityEngine::Quaternion LerpQuaternion(::System::Int32* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_LERPQUATERNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Int32*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_LERPQUATERNION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LerpBoolen = ::System::Boolean (*)(void*, ::System::Int32*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LerpBoolen { static constexpr ::std::uintptr_t rva = 0x1E4BEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpBoolen"; using Fn = Fn_LerpBoolen; };
    ::System::Boolean LerpBoolen(::System::Int32* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_LERPBOOLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_LERPBOOLEN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCurrentSessionMoveDelta = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurrentSessionMoveDelta { static constexpr ::std::uintptr_t rva = 0x1E4BED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSessionMoveDelta"; using Fn = Fn_GetCurrentSessionMoveDelta; };
    ::System::Single GetCurrentSessionMoveDelta(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GETCURRENTSESSIONMOVEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_GETCURRENTSESSIONMOVEDELTA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillInterpolationInfo = ::System::Void (*)(void*, ::System::Int32*, ::BansheeGz::BGSpline::Curve::BGCurvePointI**, ::BansheeGz::BGSpline::Curve::BGCurvePointI**, ::System::Single*, const ::MethodInfo*);
    struct Hook_FillInterpolationInfo { static constexpr ::std::uintptr_t rva = 0x1E4BDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillInterpolationInfo"; using Fn = Fn_FillInterpolationInfo; };
    ::System::Void FillInterpolationInfo(::System::Int32* a1, ::BansheeGz::BGSpline::Curve::BGCurvePointI** a2, ::BansheeGz::BGSpline::Curve::BGCurvePointI** a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_FILLINTERPOLATIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::BansheeGz::BGSpline::Curve::BGCurvePointI**, ::BansheeGz::BGSpline::Curve::BGCurvePointI**, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_FILLINTERPOLATIONINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x1E4BEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCTRS_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcTrs) == 0xD0, "BGCcTrs size mismatch");
static_assert(offsetof(BGCcTrs, objectToManipulate) == 0x70, "BGCcTrs.objectToManipulate offset mismatch");
static_assert(offsetof(BGCcTrs, cursorChangeMode) == 0x78, "BGCcTrs.cursorChangeMode offset mismatch");
static_assert(offsetof(BGCcTrs, speed) == 0x7C, "BGCcTrs.speed offset mismatch");
static_assert(offsetof(BGCcTrs, speedField) == 0x80, "BGCcTrs.speedField offset mismatch");
static_assert(offsetof(BGCcTrs, useFixedUpdate) == 0x88, "BGCcTrs.useFixedUpdate offset mismatch");
static_assert(offsetof(BGCcTrs, overflowControl) == 0x8C, "BGCcTrs.overflowControl offset mismatch");
static_assert(offsetof(BGCcTrs, moveObject) == 0x90, "BGCcTrs.moveObject offset mismatch");
static_assert(offsetof(BGCcTrs, rotateObject) == 0x91, "BGCcTrs.rotateObject offset mismatch");
static_assert(offsetof(BGCcTrs, rotationInterpolation) == 0x94, "BGCcTrs.rotationInterpolation offset mismatch");
static_assert(offsetof(BGCcTrs, lerpSpeed) == 0x98, "BGCcTrs.lerpSpeed offset mismatch");
static_assert(offsetof(BGCcTrs, slerpSpeed) == 0x9C, "BGCcTrs.slerpSpeed offset mismatch");
static_assert(offsetof(BGCcTrs, offsetAngle) == 0xA0, "BGCcTrs.offsetAngle offset mismatch");
static_assert(offsetof(BGCcTrs, upVector) == 0xAC, "BGCcTrs.upVector offset mismatch");
static_assert(offsetof(BGCcTrs, rotationField) == 0xB0, "BGCcTrs.rotationField offset mismatch");
static_assert(offsetof(BGCcTrs, scaleObject) == 0xB8, "BGCcTrs.scaleObject offset mismatch");
static_assert(offsetof(BGCcTrs, scaleField) == 0xC0, "BGCcTrs.scaleField offset mismatch");
static_assert(offsetof(BGCcTrs, m_SpeedIsReversed_k_u_BackingField) == 0xC8, "BGCcTrs.m_SpeedIsReversed_k_u_BackingField offset mismatch");
static_assert(offsetof(BGCcTrs, m_ManualUpdate) == 0xC9, "BGCcTrs.m_ManualUpdate offset mismatch");
static_assert(offsetof(BGCcTrs, m_TickElapsedTime) == 0xCC, "BGCcTrs.m_TickElapsedTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
