#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcCursorObjectRotate__RotationInterpolatio.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcCursorObjectRotate__RotationUpEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcWithCursorObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B0370)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_ADD_CHANGEDOBJECTROTATION_OFFSET UNITYSDK_OFFSET(0x1E4AE360)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_REMOVE_CHANGEDOBJECTROTATION_OFFSET UNITYSDK_OFFSET(0x1E4AE3C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ROTATIONINTERPOLATION_OFFSET UNITYSDK_OFFSET(0x1E4AE420)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_ROTATIONINTERPOLATION_OFFSET UNITYSDK_OFFSET(0x1E4AE430)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_LERPSPEED_OFFSET UNITYSDK_OFFSET(0x1E4AE480)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_LERPSPEED_OFFSET UNITYSDK_OFFSET(0x1E4AE490)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_SLERPSPEED_OFFSET UNITYSDK_OFFSET(0x1E4AE4A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_SLERPSPEED_OFFSET UNITYSDK_OFFSET(0x1E4AE4B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_UPCUSTOM_OFFSET UNITYSDK_OFFSET(0x1E4AE4C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_UPCUSTOM_OFFSET UNITYSDK_OFFSET(0x1E4AE4E0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_UPMODE_OFFSET UNITYSDK_OFFSET(0x1E4AE510)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_UPMODE_OFFSET UNITYSDK_OFFSET(0x1E4AE520)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ROTATIONFIELD_OFFSET UNITYSDK_OFFSET(0x1E4AE570)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_ROTATIONFIELD_OFFSET UNITYSDK_OFFSET(0x1E4AE580)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSAROUNDTANGENTFIELD_OFFSET UNITYSDK_OFFSET(0x1E4AE5D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSAROUNDTANGENTFIELD_OFFSET UNITYSDK_OFFSET(0x1E4AE5E0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSAROUNDTANGENT_OFFSET UNITYSDK_OFFSET(0x1E4AE630)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSAROUNDTANGENT_OFFSET UNITYSDK_OFFSET(0x1E4AE640)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSCLOCKWISEFIELD_OFFSET UNITYSDK_OFFSET(0x1E4AE660)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSCLOCKWISEFIELD_OFFSET UNITYSDK_OFFSET(0x1E4AE670)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x1E4AE6C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x1E4AE6D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_OFFSETANGLE_OFFSET UNITYSDK_OFFSET(0x1E4AE6F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_OFFSETANGLE_OFFSET UNITYSDK_OFFSET(0x1E4AE710)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4AE740)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_WARNING_OFFSET UNITYSDK_OFFSET(0x1E4AE8A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_SUPPORTHANDLES_OFFSET UNITYSDK_OFFSET(0x1E4AE9F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_SUPPORTHANDLESSETTINGS_OFFSET UNITYSDK_OFFSET(0x1E4AEA00)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_HANDLESSCALE_OFFSET UNITYSDK_OFFSET(0x1E4AEA10)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_HANDLESSCALE_OFFSET UNITYSDK_OFFSET(0x1E4AEA20)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_HANDLESCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4AEA30)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_HANDLESCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4AEA40)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x1E4AEA50)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E4AEA60)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_TRYTOCALCULATEROTATION_OFFSET UNITYSDK_OFFSET(0x1E4AEB60)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ERROR_B_50_0_OFFSET UNITYSDK_OFFSET(0x1E4B03E0)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcCursorObjectRotate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37625u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangedObjectRotation = 0x60u;
    static constexpr ::std::size_t kField_rotationInterpolation = 0x68u;
    static constexpr ::std::size_t kField_lerpSpeed = 0x6Cu;
    static constexpr ::std::size_t kField_slerpSpeed = 0x70u;
    static constexpr ::std::size_t kField_offsetAngle = 0x74u;
    static constexpr ::std::size_t kField_upMode = 0x80u;
    static constexpr ::std::size_t kField_upCustom = 0x84u;
    static constexpr ::std::size_t kField_rotationField = 0x90u;
    static constexpr ::std::size_t kField_revolutionsAroundTangent = 0x98u;
    static constexpr ::std::size_t kField_revolutionsAroundTangentField = 0xA0u;
    static constexpr ::std::size_t kField_revolutionsClockwise = 0xA8u;
    static constexpr ::std::size_t kField_revolutionsClockwiseField = 0xB0u;
    static constexpr ::std::size_t kField_handlesScale = 0xB8u;
    static constexpr ::std::size_t kField_handlesColor = 0xBCu;
    static constexpr ::std::size_t kField_rotation = 0xCCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B0370u;
    static constexpr ::std::uintptr_t kRva_add_ChangedObjectRotation = 0x1E4AE360u;
    static constexpr ::std::uintptr_t kRva_remove_ChangedObjectRotation = 0x1E4AE3C0u;
    static constexpr ::std::uintptr_t kRva_get_RotationInterpolation = 0x1E4AE420u;
    static constexpr ::std::uintptr_t kRva_set_RotationInterpolation = 0x1E4AE430u;
    static constexpr ::std::uintptr_t kRva_get_LerpSpeed = 0x1E4AE480u;
    static constexpr ::std::uintptr_t kRva_set_LerpSpeed = 0x1E4AE490u;
    static constexpr ::std::uintptr_t kRva_get_SlerpSpeed = 0x1E4AE4A0u;
    static constexpr ::std::uintptr_t kRva_set_SlerpSpeed = 0x1E4AE4B0u;
    static constexpr ::std::uintptr_t kRva_get_UpCustom = 0x1E4AE4C0u;
    static constexpr ::std::uintptr_t kRva_set_UpCustom = 0x1E4AE4E0u;
    static constexpr ::std::uintptr_t kRva_get_UpMode = 0x1E4AE510u;
    static constexpr ::std::uintptr_t kRva_set_UpMode = 0x1E4AE520u;
    static constexpr ::std::uintptr_t kRva_get_RotationField = 0x1E4AE570u;
    static constexpr ::std::uintptr_t kRva_set_RotationField = 0x1E4AE580u;
    static constexpr ::std::uintptr_t kRva_get_RevolutionsAroundTangentField = 0x1E4AE5D0u;
    static constexpr ::std::uintptr_t kRva_set_RevolutionsAroundTangentField = 0x1E4AE5E0u;
    static constexpr ::std::uintptr_t kRva_get_RevolutionsAroundTangent = 0x1E4AE630u;
    static constexpr ::std::uintptr_t kRva_set_RevolutionsAroundTangent = 0x1E4AE640u;
    static constexpr ::std::uintptr_t kRva_get_RevolutionsClockwiseField = 0x1E4AE660u;
    static constexpr ::std::uintptr_t kRva_set_RevolutionsClockwiseField = 0x1E4AE670u;
    static constexpr ::std::uintptr_t kRva_get_RevolutionsClockwise = 0x1E4AE6C0u;
    static constexpr ::std::uintptr_t kRva_set_RevolutionsClockwise = 0x1E4AE6D0u;
    static constexpr ::std::uintptr_t kRva_get_OffsetAngle = 0x1E4AE6F0u;
    static constexpr ::std::uintptr_t kRva_set_OffsetAngle = 0x1E4AE710u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E4AE740u;
    static constexpr int kSlot_get_Error = 6;
    static constexpr ::std::uintptr_t kRva_get_Warning = 0x1E4AE8A0u;
    static constexpr int kSlot_get_Warning = 5;
    static constexpr ::std::uintptr_t kRva_get_SupportHandles = 0x1E4AE9F0u;
    static constexpr int kSlot_get_SupportHandles = 7;
    static constexpr ::std::uintptr_t kRva_get_SupportHandlesSettings = 0x1E4AEA00u;
    static constexpr int kSlot_get_SupportHandlesSettings = 8;
    static constexpr ::std::uintptr_t kRva_get_HandlesScale = 0x1E4AEA10u;
    static constexpr ::std::uintptr_t kRva_set_HandlesScale = 0x1E4AEA20u;
    static constexpr ::std::uintptr_t kRva_get_HandlesColor = 0x1E4AEA30u;
    static constexpr ::std::uintptr_t kRva_set_HandlesColor = 0x1E4AEA40u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0x1E4AEA50u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1E4AEA60u;
    static constexpr ::std::uintptr_t kRva_TryToCalculateRotation = 0x1E4AEB60u;
    static constexpr ::std::uintptr_t kRva__get_Error_b_u_50_0 = 0x1E4B03E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcCursorObjectRotate_TypeDefinitionIndex = 37625u;
#pragma pack(push, 1)
class BGCcCursorObjectRotate : public ::BansheeGz::BGSpline::Components::BGCcWithCursorObject {
public:
    using RotationInterpolationEnum = ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationInterpolationEnum;
    using RotationUpEnum = ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationUpEnum;
    ::System::EventHandler* ChangedObjectRotation; // 0x60
    ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationInterpolationEnum rotationInterpolation; // 0x68
    ::System::Single lerpSpeed; // 0x6C
    ::System::Single slerpSpeed; // 0x70
    ::UnityEngine::Vector3 offsetAngle; // 0x74
    ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationUpEnum upMode; // 0x80
    ::UnityEngine::Vector3 upCustom; // 0x84
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* rotationField; // 0x90
    ::System::Int32 revolutionsAroundTangent; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* revolutionsAroundTangentField; // 0xA0
    ::System::Boolean revolutionsClockwise; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* revolutionsClockwiseField; // 0xB0
    ::System::Single handlesScale; // 0xB8
    ::UnityEngine::Color handlesColor; // 0xBC
    ::UnityEngine::Quaternion rotation; // 0xCC
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ChangedObjectRotation = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_ChangedObjectRotation { static constexpr ::std::uintptr_t rva = 0x1E4AE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ChangedObjectRotation"; using Fn = Fn_add_ChangedObjectRotation; };
    ::System::Void add_ChangedObjectRotation(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_ADD_CHANGEDOBJECTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_ADD_CHANGEDOBJECTROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ChangedObjectRotation = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_ChangedObjectRotation { static constexpr ::std::uintptr_t rva = 0x1E4AE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ChangedObjectRotation"; using Fn = Fn_remove_ChangedObjectRotation; };
    ::System::Void remove_ChangedObjectRotation(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_REMOVE_CHANGEDOBJECTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_REMOVE_CHANGEDOBJECTROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotationInterpolation = ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationInterpolationEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationInterpolation { static constexpr ::std::uintptr_t rva = 0x1E4AE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotationInterpolation"; using Fn = Fn_get_RotationInterpolation; };
    ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationInterpolationEnum get_RotationInterpolation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ROTATIONINTERPOLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationInterpolationEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ROTATIONINTERPOLATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotationInterpolation = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationInterpolationEnum, const ::MethodInfo*);
    struct Hook_set_RotationInterpolation { static constexpr ::std::uintptr_t rva = 0x1E4AE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotationInterpolation"; using Fn = Fn_set_RotationInterpolation; };
    ::System::Void set_RotationInterpolation(::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationInterpolationEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_ROTATIONINTERPOLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationInterpolationEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_ROTATIONINTERPOLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LerpSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LerpSpeed { static constexpr ::std::uintptr_t rva = 0x1E4AE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LerpSpeed"; using Fn = Fn_get_LerpSpeed; };
    ::System::Single get_LerpSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_LERPSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_LERPSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LerpSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LerpSpeed { static constexpr ::std::uintptr_t rva = 0x1E4AE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LerpSpeed"; using Fn = Fn_set_LerpSpeed; };
    ::System::Void set_LerpSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_LERPSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_LERPSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlerpSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlerpSpeed { static constexpr ::std::uintptr_t rva = 0x1E4AE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlerpSpeed"; using Fn = Fn_get_SlerpSpeed; };
    ::System::Single get_SlerpSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_SLERPSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_SLERPSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlerpSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SlerpSpeed { static constexpr ::std::uintptr_t rva = 0x1E4AE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlerpSpeed"; using Fn = Fn_set_SlerpSpeed; };
    ::System::Void set_SlerpSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_SLERPSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_SLERPSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpCustom = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpCustom { static constexpr ::std::uintptr_t rva = 0x1E4AE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpCustom"; using Fn = Fn_get_UpCustom; };
    ::UnityEngine::Vector3 get_UpCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_UPCUSTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_UPCUSTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpCustom = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_UpCustom { static constexpr ::std::uintptr_t rva = 0x1E4AE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpCustom"; using Fn = Fn_set_UpCustom; };
    ::System::Void set_UpCustom(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_UPCUSTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_UPCUSTOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpMode = ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationUpEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpMode { static constexpr ::std::uintptr_t rva = 0x1E4AE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpMode"; using Fn = Fn_get_UpMode; };
    ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationUpEnum get_UpMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_UPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationUpEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_UPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpMode = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationUpEnum, const ::MethodInfo*);
    struct Hook_set_UpMode { static constexpr ::std::uintptr_t rva = 0x1E4AE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpMode"; using Fn = Fn_set_UpMode; };
    ::System::Void set_UpMode(::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationUpEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_UPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcCursorObjectRotate__RotationUpEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_UPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotationField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationField { static constexpr ::std::uintptr_t rva = 0x1E4AE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotationField"; using Fn = Fn_get_RotationField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* get_RotationField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ROTATIONFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ROTATIONFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotationField = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_set_RotationField { static constexpr ::std::uintptr_t rva = 0x1E4AE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotationField"; using Fn = Fn_set_RotationField; };
    ::System::Void set_RotationField(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_ROTATIONFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_ROTATIONFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RevolutionsAroundTangentField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RevolutionsAroundTangentField { static constexpr ::std::uintptr_t rva = 0x1E4AE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RevolutionsAroundTangentField"; using Fn = Fn_get_RevolutionsAroundTangentField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* get_RevolutionsAroundTangentField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSAROUNDTANGENTFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSAROUNDTANGENTFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RevolutionsAroundTangentField = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_set_RevolutionsAroundTangentField { static constexpr ::std::uintptr_t rva = 0x1E4AE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RevolutionsAroundTangentField"; using Fn = Fn_set_RevolutionsAroundTangentField; };
    ::System::Void set_RevolutionsAroundTangentField(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSAROUNDTANGENTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSAROUNDTANGENTFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RevolutionsAroundTangent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RevolutionsAroundTangent { static constexpr ::std::uintptr_t rva = 0x1E4AE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RevolutionsAroundTangent"; using Fn = Fn_get_RevolutionsAroundTangent; };
    ::System::Int32 get_RevolutionsAroundTangent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSAROUNDTANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSAROUNDTANGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RevolutionsAroundTangent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RevolutionsAroundTangent { static constexpr ::std::uintptr_t rva = 0x1E4AE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RevolutionsAroundTangent"; using Fn = Fn_set_RevolutionsAroundTangent; };
    ::System::Void set_RevolutionsAroundTangent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSAROUNDTANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSAROUNDTANGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RevolutionsClockwiseField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RevolutionsClockwiseField { static constexpr ::std::uintptr_t rva = 0x1E4AE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RevolutionsClockwiseField"; using Fn = Fn_get_RevolutionsClockwiseField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* get_RevolutionsClockwiseField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSCLOCKWISEFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSCLOCKWISEFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RevolutionsClockwiseField = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_set_RevolutionsClockwiseField { static constexpr ::std::uintptr_t rva = 0x1E4AE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RevolutionsClockwiseField"; using Fn = Fn_set_RevolutionsClockwiseField; };
    ::System::Void set_RevolutionsClockwiseField(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSCLOCKWISEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSCLOCKWISEFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RevolutionsClockwise = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RevolutionsClockwise { static constexpr ::std::uintptr_t rva = 0x1E4AE6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RevolutionsClockwise"; using Fn = Fn_get_RevolutionsClockwise; };
    ::System::Boolean get_RevolutionsClockwise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSCLOCKWISE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_REVOLUTIONSCLOCKWISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RevolutionsClockwise = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RevolutionsClockwise { static constexpr ::std::uintptr_t rva = 0x1E4AE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RevolutionsClockwise"; using Fn = Fn_set_RevolutionsClockwise; };
    ::System::Void set_RevolutionsClockwise(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSCLOCKWISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_REVOLUTIONSCLOCKWISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetAngle = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetAngle { static constexpr ::std::uintptr_t rva = 0x1E4AE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetAngle"; using Fn = Fn_get_OffsetAngle; };
    ::UnityEngine::Vector3 get_OffsetAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_OFFSETANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_OFFSETANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetAngle = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_OffsetAngle { static constexpr ::std::uintptr_t rva = 0x1E4AE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetAngle"; using Fn = Fn_set_OffsetAngle; };
    ::System::Void set_OffsetAngle(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_OFFSETANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_OFFSETANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E4AE740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Error() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Warning = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Warning { static constexpr ::std::uintptr_t rva = 0x1E4AE8A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Warning"; using Fn = Fn_get_Warning; };
    ::System::String* get_Warning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_WARNING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_WARNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Warning() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SupportHandles = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandles { static constexpr ::std::uintptr_t rva = 0x1E4AE9F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SupportHandles"; using Fn = Fn_get_SupportHandles; };
    ::System::Boolean get_SupportHandles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_SUPPORTHANDLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_SUPPORTHANDLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandles() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SupportHandlesSettings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandlesSettings { static constexpr ::std::uintptr_t rva = 0x1E4AEA00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SupportHandlesSettings"; using Fn = Fn_get_SupportHandlesSettings; };
    ::System::Boolean get_SupportHandlesSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_SUPPORTHANDLESSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_SUPPORTHANDLESSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandlesSettings() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_HandlesScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandlesScale { static constexpr ::std::uintptr_t rva = 0x1E4AEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandlesScale"; using Fn = Fn_get_HandlesScale; };
    ::System::Single get_HandlesScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_HANDLESSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_HANDLESSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandlesScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_HandlesScale { static constexpr ::std::uintptr_t rva = 0x1E4AEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandlesScale"; using Fn = Fn_set_HandlesScale; };
    ::System::Void set_HandlesScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_HANDLESSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_HANDLESSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandlesColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandlesColor { static constexpr ::std::uintptr_t rva = 0x1E4AEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandlesColor"; using Fn = Fn_get_HandlesColor; };
    ::UnityEngine::Color get_HandlesColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_HANDLESCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_HANDLESCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandlesColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_HandlesColor { static constexpr ::std::uintptr_t rva = 0x1E4AEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandlesColor"; using Fn = Fn_set_HandlesColor; };
    ::System::Void set_HandlesColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_HANDLESCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_SET_HANDLESCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0x1E4AEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1E4AEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryToCalculateRotation = ::System::Boolean (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_TryToCalculateRotation { static constexpr ::std::uintptr_t rva = 0x1E4AEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryToCalculateRotation"; using Fn = Fn_TryToCalculateRotation; };
    ::System::Boolean TryToCalculateRotation(::UnityEngine::Quaternion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_TRYTOCALCULATEROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_TRYTOCALCULATEROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_Error_b_u_50_0 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook__get_Error_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0x1E4B03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Error>b__50_0"; using Fn = Fn__get_Error_b_u_50_0; };
    ::System::String* _get_Error_b_u_50_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ERROR_B_50_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSOROBJECTROTATE_GET_ERROR_B_50_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcCursorObjectRotate) == 0xE0, "BGCcCursorObjectRotate size mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, ChangedObjectRotation) == 0x60, "BGCcCursorObjectRotate.ChangedObjectRotation offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, rotationInterpolation) == 0x68, "BGCcCursorObjectRotate.rotationInterpolation offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, lerpSpeed) == 0x6C, "BGCcCursorObjectRotate.lerpSpeed offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, slerpSpeed) == 0x70, "BGCcCursorObjectRotate.slerpSpeed offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, offsetAngle) == 0x74, "BGCcCursorObjectRotate.offsetAngle offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, upMode) == 0x80, "BGCcCursorObjectRotate.upMode offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, upCustom) == 0x84, "BGCcCursorObjectRotate.upCustom offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, rotationField) == 0x90, "BGCcCursorObjectRotate.rotationField offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, revolutionsAroundTangent) == 0x98, "BGCcCursorObjectRotate.revolutionsAroundTangent offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, revolutionsAroundTangentField) == 0xA0, "BGCcCursorObjectRotate.revolutionsAroundTangentField offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, revolutionsClockwise) == 0xA8, "BGCcCursorObjectRotate.revolutionsClockwise offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, revolutionsClockwiseField) == 0xB0, "BGCcCursorObjectRotate.revolutionsClockwiseField offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, handlesScale) == 0xB8, "BGCcCursorObjectRotate.handlesScale offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, handlesColor) == 0xBC, "BGCcCursorObjectRotate.handlesColor offset mismatch");
static_assert(offsetof(BGCcCursorObjectRotate, rotation) == 0xCC, "BGCcCursorObjectRotate.rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
