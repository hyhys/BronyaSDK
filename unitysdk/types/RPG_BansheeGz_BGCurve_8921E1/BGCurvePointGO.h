#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCurvePoint__ControlTypeEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4ED980)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CURVE_OFFSET UNITYSDK_OFFSET(0x1E4E8D30)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_PRIVATEVALUESFORFIELDS_OFFSET UNITYSDK_OFFSET(0x1E4D1E00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_PRIVATEVALUESFORFIELDS_OFFSET UNITYSDK_OFFSET(0x1E4D1F40)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POSITIONLOCAL_OFFSET UNITYSDK_OFFSET(0x1E4D3300)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POSITIONLOCAL_OFFSET UNITYSDK_OFFSET(0x1E4E8E40)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POSITIONLOCALTRANSFORMED_OFFSET UNITYSDK_OFFSET(0x1E4E9920)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POSITIONLOCALTRANSFORMED_OFFSET UNITYSDK_OFFSET(0x1E4E9B30)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POSITIONWORLD_OFFSET UNITYSDK_OFFSET(0x1E4E9BD0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POSITIONWORLD_OFFSET UNITYSDK_OFFSET(0x1E4E9D10)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLFIRSTLOCAL_OFFSET UNITYSDK_OFFSET(0x1E4E9D40)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLFIRSTLOCAL_OFFSET UNITYSDK_OFFSET(0x1E4E9D60)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLFIRSTLOCALTRANSFORMED_OFFSET UNITYSDK_OFFSET(0x1E4D36E0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLFIRSTLOCALTRANSFORMED_OFFSET UNITYSDK_OFFSET(0x1E4EA120)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLFIRSTWORLD_OFFSET UNITYSDK_OFFSET(0x1E4EA220)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLFIRSTWORLD_OFFSET UNITYSDK_OFFSET(0x1E4EA490)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLSECONDLOCAL_OFFSET UNITYSDK_OFFSET(0x1E4EA700)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLSECONDLOCAL_OFFSET UNITYSDK_OFFSET(0x1E4EA720)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLSECONDLOCALTRANSFORMED_OFFSET UNITYSDK_OFFSET(0x1E4D37D0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLSECONDLOCALTRANSFORMED_OFFSET UNITYSDK_OFFSET(0x1E4EAA60)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLSECONDWORLD_OFFSET UNITYSDK_OFFSET(0x1E4EAB60)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLSECONDWORLD_OFFSET UNITYSDK_OFFSET(0x1E4EADD0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLTYPE_OFFSET UNITYSDK_OFFSET(0x1E4EB040)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLTYPE_OFFSET UNITYSDK_OFFSET(0x1E4EB050)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POINTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E4EB290)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POINTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E4EB2A0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_TARGETTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E4EA0A0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x1E4EBC00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETBOOL_OFFSET UNITYSDK_OFFSET(0x1E4EBCC0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETINT_OFFSET UNITYSDK_OFFSET(0x1E4EBD80)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E4EBE40)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETQUATERNION_OFFSET UNITYSDK_OFFSET(0x1E4EBF20)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0x1E4EC000)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4EC0F0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETFIELD_OFFSET_2 UNITYSDK_OFFSET(0x1E4EC1D0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETFIELD_OFFSET_2 UNITYSDK_OFFSET(0x1E4EC240)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x1E4EC4B0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETBOOL_OFFSET UNITYSDK_OFFSET(0x1E4EC7A0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETINT_OFFSET UNITYSDK_OFFSET(0x1E4ECA80)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E4ECD60)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETQUATERNION_OFFSET UNITYSDK_OFFSET(0x1E4ED050)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETBOUNDS_OFFSET UNITYSDK_OFFSET(0x1E4ED340)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x1E4ED630)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4ED920)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x1E4E8E70)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETCONTROLFIRSTLOCAL_OFFSET UNITYSDK_OFFSET(0x1E4E9D90)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETCONTROLSECONDLOCAL_OFFSET UNITYSDK_OFFSET(0x1E4EA750)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_PRIVATEINIT_OFFSET UNITYSDK_OFFSET(0x1E4D26C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_WRONGMODE_OFFSET UNITYSDK_OFFSET(0x1E4E8D40)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurvePointGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37610u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_controlType = 0x18u;
    static constexpr ::std::size_t kField_positionLocal = 0x1Cu;
    static constexpr ::std::size_t kField_controlFirstLocal = 0x28u;
    static constexpr ::std::size_t kField_controlSecondLocal = 0x34u;
    static constexpr ::std::size_t kField_pointTransform = 0x40u;
    static constexpr ::std::size_t kField_curve = 0x48u;
    static constexpr ::std::size_t kField_fieldsValues = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4ED980u;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0x1E4E8D30u;
    static constexpr int kSlot_get_Curve = 4;
    static constexpr ::std::uintptr_t kRva_get_PrivateValuesForFields = 0x1E4D1E00u;
    static constexpr ::std::uintptr_t kRva_set_PrivateValuesForFields = 0x1E4D1F40u;
    static constexpr ::std::uintptr_t kRva_get_PositionLocal = 0x1E4D3300u;
    static constexpr int kSlot_get_PositionLocal = 5;
    static constexpr ::std::uintptr_t kRva_set_PositionLocal = 0x1E4E8E40u;
    static constexpr int kSlot_set_PositionLocal = 6;
    static constexpr ::std::uintptr_t kRva_get_PositionLocalTransformed = 0x1E4E9920u;
    static constexpr int kSlot_get_PositionLocalTransformed = 7;
    static constexpr ::std::uintptr_t kRva_set_PositionLocalTransformed = 0x1E4E9B30u;
    static constexpr int kSlot_set_PositionLocalTransformed = 8;
    static constexpr ::std::uintptr_t kRva_get_PositionWorld = 0x1E4E9BD0u;
    static constexpr int kSlot_get_PositionWorld = 9;
    static constexpr ::std::uintptr_t kRva_set_PositionWorld = 0x1E4E9D10u;
    static constexpr int kSlot_set_PositionWorld = 10;
    static constexpr ::std::uintptr_t kRva_get_ControlFirstLocal = 0x1E4E9D40u;
    static constexpr int kSlot_get_ControlFirstLocal = 11;
    static constexpr ::std::uintptr_t kRva_set_ControlFirstLocal = 0x1E4E9D60u;
    static constexpr int kSlot_set_ControlFirstLocal = 12;
    static constexpr ::std::uintptr_t kRva_get_ControlFirstLocalTransformed = 0x1E4D36E0u;
    static constexpr int kSlot_get_ControlFirstLocalTransformed = 13;
    static constexpr ::std::uintptr_t kRva_set_ControlFirstLocalTransformed = 0x1E4EA120u;
    static constexpr int kSlot_set_ControlFirstLocalTransformed = 14;
    static constexpr ::std::uintptr_t kRva_get_ControlFirstWorld = 0x1E4EA220u;
    static constexpr int kSlot_get_ControlFirstWorld = 15;
    static constexpr ::std::uintptr_t kRva_set_ControlFirstWorld = 0x1E4EA490u;
    static constexpr int kSlot_set_ControlFirstWorld = 16;
    static constexpr ::std::uintptr_t kRva_get_ControlSecondLocal = 0x1E4EA700u;
    static constexpr int kSlot_get_ControlSecondLocal = 17;
    static constexpr ::std::uintptr_t kRva_set_ControlSecondLocal = 0x1E4EA720u;
    static constexpr int kSlot_set_ControlSecondLocal = 18;
    static constexpr ::std::uintptr_t kRva_get_ControlSecondLocalTransformed = 0x1E4D37D0u;
    static constexpr int kSlot_get_ControlSecondLocalTransformed = 19;
    static constexpr ::std::uintptr_t kRva_set_ControlSecondLocalTransformed = 0x1E4EAA60u;
    static constexpr int kSlot_set_ControlSecondLocalTransformed = 20;
    static constexpr ::std::uintptr_t kRva_get_ControlSecondWorld = 0x1E4EAB60u;
    static constexpr int kSlot_get_ControlSecondWorld = 21;
    static constexpr ::std::uintptr_t kRva_set_ControlSecondWorld = 0x1E4EADD0u;
    static constexpr int kSlot_set_ControlSecondWorld = 22;
    static constexpr ::std::uintptr_t kRva_get_ControlType = 0x1E4EB040u;
    static constexpr int kSlot_get_ControlType = 23;
    static constexpr ::std::uintptr_t kRva_set_ControlType = 0x1E4EB050u;
    static constexpr int kSlot_set_ControlType = 24;
    static constexpr ::std::uintptr_t kRva_get_PointTransform = 0x1E4EB290u;
    static constexpr int kSlot_get_PointTransform = 25;
    static constexpr ::std::uintptr_t kRva_set_PointTransform = 0x1E4EB2A0u;
    static constexpr int kSlot_set_PointTransform = 26;
    static constexpr ::std::uintptr_t kRva_get_TargetTransform = 0x1E4EA0A0u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0x1E4EBC00u;
    static constexpr int kSlot_GetFloat = 29;
    static constexpr ::std::uintptr_t kRva_GetBool = 0x1E4EBCC0u;
    static constexpr int kSlot_GetBool = 30;
    static constexpr ::std::uintptr_t kRva_GetInt = 0x1E4EBD80u;
    static constexpr int kSlot_GetInt = 31;
    static constexpr ::std::uintptr_t kRva_GetVector3 = 0x1E4EBE40u;
    static constexpr int kSlot_GetVector3 = 32;
    static constexpr ::std::uintptr_t kRva_GetQuaternion = 0x1E4EBF20u;
    static constexpr int kSlot_GetQuaternion = 33;
    static constexpr ::std::uintptr_t kRva_GetBounds = 0x1E4EC000u;
    static constexpr int kSlot_GetBounds = 34;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x1E4EC0F0u;
    static constexpr int kSlot_GetColor = 35;
    static constexpr ::std::uintptr_t kRva_GetField_2 = 0x1E4EC1D0u;
    static constexpr int kSlot_GetField_2 = 28;
    static constexpr ::std::uintptr_t kRva_SetField_2 = 0x1E4EC240u;
    static constexpr int kSlot_SetField_2 = 37;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0x1E4EC4B0u;
    static constexpr int kSlot_SetFloat = 38;
    static constexpr ::std::uintptr_t kRva_SetBool = 0x1E4EC7A0u;
    static constexpr int kSlot_SetBool = 39;
    static constexpr ::std::uintptr_t kRva_SetInt = 0x1E4ECA80u;
    static constexpr int kSlot_SetInt = 40;
    static constexpr ::std::uintptr_t kRva_SetVector3 = 0x1E4ECD60u;
    static constexpr int kSlot_SetVector3 = 41;
    static constexpr ::std::uintptr_t kRva_SetQuaternion = 0x1E4ED050u;
    static constexpr int kSlot_SetQuaternion = 42;
    static constexpr ::std::uintptr_t kRva_SetBounds = 0x1E4ED340u;
    static constexpr int kSlot_SetBounds = 43;
    static constexpr ::std::uintptr_t kRva_SetColor = 0x1E4ED630u;
    static constexpr int kSlot_SetColor = 44;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E4ED920u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0x1E4E8E70u;
    static constexpr ::std::uintptr_t kRva_SetControlFirstLocal = 0x1E4E9D90u;
    static constexpr ::std::uintptr_t kRva_SetControlSecondLocal = 0x1E4EA750u;
    static constexpr ::std::uintptr_t kRva_PrivateInit = 0x1E4D26C0u;
    static constexpr ::std::uintptr_t kRva_WrongMode = 0x1E4E8D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePointGO_TypeDefinitionIndex = 37610u;
#pragma pack(push, 1)
class BGCurvePointGO : public ::UnityEngine::MonoBehaviour {
public:
    ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum controlType; // 0x18
    ::UnityEngine::Vector3 positionLocal; // 0x1C
    ::UnityEngine::Vector3 controlFirstLocal; // 0x28
    ::UnityEngine::Vector3 controlSecondLocal; // 0x34
    ::UnityEngine::Transform* pointTransform; // 0x40
    ::BansheeGz::BGSpline::Curve::BGCurve* curve; // 0x48
    ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues*>* fieldsValues; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4ED980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Curve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0x1E4E8D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Curve::BGCurve* CallVirtual_get_Curve() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Curve::BGCurve*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PrivateValuesForFields = ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateValuesForFields { static constexpr ::std::uintptr_t rva = 0x1E4D1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateValuesForFields"; using Fn = Fn_get_PrivateValuesForFields; };
    ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues* get_PrivateValuesForFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_PRIVATEVALUESFORFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_PRIVATEVALUESFORFIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateValuesForFields = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues*, const ::MethodInfo*);
    struct Hook_set_PrivateValuesForFields { static constexpr ::std::uintptr_t rva = 0x1E4D1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateValuesForFields"; using Fn = Fn_set_PrivateValuesForFields; };
    ::System::Void set_PrivateValuesForFields(::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_PRIVATEVALUESFORFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint__FieldsValues*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_PRIVATEVALUESFORFIELDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionLocal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionLocal { static constexpr ::std::uintptr_t rva = 0x1E4D3300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PositionLocal"; using Fn = Fn_get_PositionLocal; };
    ::UnityEngine::Vector3 get_PositionLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POSITIONLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POSITIONLOCAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_PositionLocal() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_PositionLocal = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_PositionLocal { static constexpr ::std::uintptr_t rva = 0x1E4E8E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_PositionLocal"; using Fn = Fn_set_PositionLocal; };
    ::System::Void set_PositionLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POSITIONLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POSITIONLOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PositionLocal(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_PositionLocalTransformed = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionLocalTransformed { static constexpr ::std::uintptr_t rva = 0x1E4E9920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PositionLocalTransformed"; using Fn = Fn_get_PositionLocalTransformed; };
    ::UnityEngine::Vector3 get_PositionLocalTransformed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POSITIONLOCALTRANSFORMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POSITIONLOCALTRANSFORMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_PositionLocalTransformed() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_PositionLocalTransformed = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_PositionLocalTransformed { static constexpr ::std::uintptr_t rva = 0x1E4E9B30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_PositionLocalTransformed"; using Fn = Fn_set_PositionLocalTransformed; };
    ::System::Void set_PositionLocalTransformed(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POSITIONLOCALTRANSFORMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POSITIONLOCALTRANSFORMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PositionLocalTransformed(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_PositionWorld = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionWorld { static constexpr ::std::uintptr_t rva = 0x1E4E9BD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PositionWorld"; using Fn = Fn_get_PositionWorld; };
    ::UnityEngine::Vector3 get_PositionWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POSITIONWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POSITIONWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_PositionWorld() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_PositionWorld = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_PositionWorld { static constexpr ::std::uintptr_t rva = 0x1E4E9D10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_PositionWorld"; using Fn = Fn_set_PositionWorld; };
    ::System::Void set_PositionWorld(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POSITIONWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POSITIONWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PositionWorld(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_ControlFirstLocal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlFirstLocal { static constexpr ::std::uintptr_t rva = 0x1E4E9D40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ControlFirstLocal"; using Fn = Fn_get_ControlFirstLocal; };
    ::UnityEngine::Vector3 get_ControlFirstLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLFIRSTLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLFIRSTLOCAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_ControlFirstLocal() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_ControlFirstLocal = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ControlFirstLocal { static constexpr ::std::uintptr_t rva = 0x1E4E9D60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_ControlFirstLocal"; using Fn = Fn_set_ControlFirstLocal; };
    ::System::Void set_ControlFirstLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLFIRSTLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLFIRSTLOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ControlFirstLocal(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_ControlFirstLocalTransformed = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlFirstLocalTransformed { static constexpr ::std::uintptr_t rva = 0x1E4D36E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ControlFirstLocalTransformed"; using Fn = Fn_get_ControlFirstLocalTransformed; };
    ::UnityEngine::Vector3 get_ControlFirstLocalTransformed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLFIRSTLOCALTRANSFORMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLFIRSTLOCALTRANSFORMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_ControlFirstLocalTransformed() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_ControlFirstLocalTransformed = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ControlFirstLocalTransformed { static constexpr ::std::uintptr_t rva = 0x1E4EA120u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_ControlFirstLocalTransformed"; using Fn = Fn_set_ControlFirstLocalTransformed; };
    ::System::Void set_ControlFirstLocalTransformed(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLFIRSTLOCALTRANSFORMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLFIRSTLOCALTRANSFORMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ControlFirstLocalTransformed(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_ControlFirstWorld = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlFirstWorld { static constexpr ::std::uintptr_t rva = 0x1E4EA220u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ControlFirstWorld"; using Fn = Fn_get_ControlFirstWorld; };
    ::UnityEngine::Vector3 get_ControlFirstWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLFIRSTWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLFIRSTWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_ControlFirstWorld() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_ControlFirstWorld = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ControlFirstWorld { static constexpr ::std::uintptr_t rva = 0x1E4EA490u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_ControlFirstWorld"; using Fn = Fn_set_ControlFirstWorld; };
    ::System::Void set_ControlFirstWorld(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLFIRSTWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLFIRSTWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ControlFirstWorld(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_ControlSecondLocal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlSecondLocal { static constexpr ::std::uintptr_t rva = 0x1E4EA700u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_ControlSecondLocal"; using Fn = Fn_get_ControlSecondLocal; };
    ::UnityEngine::Vector3 get_ControlSecondLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLSECONDLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLSECONDLOCAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_ControlSecondLocal() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_ControlSecondLocal = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ControlSecondLocal { static constexpr ::std::uintptr_t rva = 0x1E4EA720u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_ControlSecondLocal"; using Fn = Fn_set_ControlSecondLocal; };
    ::System::Void set_ControlSecondLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLSECONDLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLSECONDLOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ControlSecondLocal(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_ControlSecondLocalTransformed = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlSecondLocalTransformed { static constexpr ::std::uintptr_t rva = 0x1E4D37D0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_ControlSecondLocalTransformed"; using Fn = Fn_get_ControlSecondLocalTransformed; };
    ::UnityEngine::Vector3 get_ControlSecondLocalTransformed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLSECONDLOCALTRANSFORMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLSECONDLOCALTRANSFORMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_ControlSecondLocalTransformed() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_ControlSecondLocalTransformed = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ControlSecondLocalTransformed { static constexpr ::std::uintptr_t rva = 0x1E4EAA60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_ControlSecondLocalTransformed"; using Fn = Fn_set_ControlSecondLocalTransformed; };
    ::System::Void set_ControlSecondLocalTransformed(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLSECONDLOCALTRANSFORMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLSECONDLOCALTRANSFORMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ControlSecondLocalTransformed(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_ControlSecondWorld = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlSecondWorld { static constexpr ::std::uintptr_t rva = 0x1E4EAB60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_ControlSecondWorld"; using Fn = Fn_get_ControlSecondWorld; };
    ::UnityEngine::Vector3 get_ControlSecondWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLSECONDWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLSECONDWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_ControlSecondWorld() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_ControlSecondWorld = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_ControlSecondWorld { static constexpr ::std::uintptr_t rva = 0x1E4EADD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_ControlSecondWorld"; using Fn = Fn_set_ControlSecondWorld; };
    ::System::Void set_ControlSecondWorld(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLSECONDWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLSECONDWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ControlSecondWorld(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_ControlType = ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_ControlType { static constexpr ::std::uintptr_t rva = 0x1E4EB040u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_ControlType"; using Fn = Fn_get_ControlType; };
    ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum get_ControlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_CONTROLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum CallVirtual_get_ControlType() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_ControlType = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum, const ::MethodInfo*);
    struct Hook_set_ControlType { static constexpr ::std::uintptr_t rva = 0x1E4EB050u; static constexpr int slot = 24; static constexpr ::std::string_view name = "set_ControlType"; using Fn = Fn_set_ControlType; };
    ::System::Void set_ControlType(::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_CONTROLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ControlType(::BansheeGz::BGSpline::Curve::BGCurvePoint__ControlTypeEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_get_PointTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointTransform { static constexpr ::std::uintptr_t rva = 0x1E4EB290u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_PointTransform"; using Fn = Fn_get_PointTransform; };
    ::UnityEngine::Transform* get_PointTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POINTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_POINTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_PointTransform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_PointTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_PointTransform { static constexpr ::std::uintptr_t rva = 0x1E4EB2A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "set_PointTransform"; using Fn = Fn_set_PointTransform; };
    ::System::Void set_PointTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POINTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SET_POINTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PointTransform(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_TargetTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTransform { static constexpr ::std::uintptr_t rva = 0x1E4EA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTransform"; using Fn = Fn_get_TargetTransform; };
    ::UnityEngine::Transform* get_TargetTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_TARGETTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GET_TARGETTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0x1E4EBC00u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    ::System::Single GetFloat(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETFLOAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetFloat(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_GetBool = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBool { static constexpr ::std::uintptr_t rva = 0x1E4EBCC0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetBool"; using Fn = Fn_GetBool; };
    ::System::Boolean GetBool(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETBOOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetBool(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_GetInt = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInt { static constexpr ::std::uintptr_t rva = 0x1E4EBD80u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt; };
    ::System::Int32 GetInt(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetInt(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_GetVector3 = ::UnityEngine::Vector3 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetVector3 { static constexpr ::std::uintptr_t rva = 0x1E4EBE40u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetVector3"; using Fn = Fn_GetVector3; };
    ::UnityEngine::Vector3 GetVector3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETVECTOR3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETVECTOR3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetVector3(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_GetQuaternion = ::UnityEngine::Quaternion (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetQuaternion { static constexpr ::std::uintptr_t rva = 0x1E4EBF20u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetQuaternion"; using Fn = Fn_GetQuaternion; };
    ::UnityEngine::Quaternion GetQuaternion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETQUATERNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETQUATERNION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_GetQuaternion(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_GetBounds = ::UnityEngine::Bounds (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBounds { static constexpr ::std::uintptr_t rva = 0x1E4EC000u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetBounds"; using Fn = Fn_GetBounds; };
    ::UnityEngine::Bounds GetBounds(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETBOUNDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_GetBounds(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_GetColor = ::UnityEngine::Color (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x1E4EC0F0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    ::UnityEngine::Color GetColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETCOLOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_GetColor(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_GetField_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetField_2 { static constexpr ::std::uintptr_t rva = 0x1E4EC1D0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField_2; };
    ::Il2CppObject* GetField_2(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETFIELD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_GETFIELD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetField_2(::System::String* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_SetField_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_SetField_2 { static constexpr ::std::uintptr_t rva = 0x1E4EC240u; static constexpr int slot = 37; static constexpr ::std::string_view name = "SetField"; using Fn = Fn_SetField_2; };
    ::System::Void SetField_2(::System::String* a1, ::Il2CppObject* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETFIELD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETFIELD_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetField_2(::System::String* a1, ::Il2CppObject* a2, ::System::Type* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2, a3);
    }
    using Fn_SetFloat = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0x1E4EC4B0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    ::System::Void SetFloat(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETFLOAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFloat(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2);
    }
    using Fn_SetBool = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBool { static constexpr ::std::uintptr_t rva = 0x1E4EC7A0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "SetBool"; using Fn = Fn_SetBool; };
    ::System::Void SetBool(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETBOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBool(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2);
    }
    using Fn_SetInt = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInt { static constexpr ::std::uintptr_t rva = 0x1E4ECA80u; static constexpr int slot = 40; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt; };
    ::System::Void SetInt(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInt(::System::String* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2);
    }
    using Fn_SetVector3 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetVector3 { static constexpr ::std::uintptr_t rva = 0x1E4ECD60u; static constexpr int slot = 41; static constexpr ::std::string_view name = "SetVector3"; using Fn = Fn_SetVector3; };
    ::System::Void SetVector3(::System::String* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETVECTOR3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETVECTOR3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVector3(::System::String* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1, a2);
    }
    using Fn_SetQuaternion = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetQuaternion { static constexpr ::std::uintptr_t rva = 0x1E4ED050u; static constexpr int slot = 42; static constexpr ::std::string_view name = "SetQuaternion"; using Fn = Fn_SetQuaternion; };
    ::System::Void SetQuaternion(::System::String* a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETQUATERNION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETQUATERNION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetQuaternion(::System::String* a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_SetBounds = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetBounds { static constexpr ::std::uintptr_t rva = 0x1E4ED340u; static constexpr int slot = 43; static constexpr ::std::string_view name = "SetBounds"; using Fn = Fn_SetBounds; };
    ::System::Void SetBounds(::System::String* a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBounds(::System::String* a1, ::UnityEngine::Bounds a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2);
    }
    using Fn_SetColor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0x1E4ED630u; static constexpr int slot = 44; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    ::System::Void SetColor(::System::String* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETCOLOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetColor(::System::String* a1, ::UnityEngine::Color a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E4ED920u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0x1E4E8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetControlFirstLocal = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetControlFirstLocal { static constexpr ::std::uintptr_t rva = 0x1E4E9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetControlFirstLocal"; using Fn = Fn_SetControlFirstLocal; };
    ::System::Void SetControlFirstLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETCONTROLFIRSTLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETCONTROLFIRSTLOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetControlSecondLocal = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetControlSecondLocal { static constexpr ::std::uintptr_t rva = 0x1E4EA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetControlSecondLocal"; using Fn = Fn_SetControlSecondLocal; };
    ::System::Void SetControlSecondLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETCONTROLSECONDLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_SETCONTROLSECONDLOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrivateInit = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, const ::MethodInfo*);
    struct Hook_PrivateInit { static constexpr ::std::uintptr_t rva = 0x1E4D26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrivateInit"; using Fn = Fn_PrivateInit; };
    ::System::Void PrivateInit(::BansheeGz::BGSpline::Curve::BGCurvePoint* a1, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_PRIVATEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePoint*, ::BansheeGz::BGSpline::Curve::BGCurve__PointsModeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_PRIVATEINIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WrongMode = ::System::ArgumentOutOfRangeException* (*)(const ::MethodInfo*);
    struct Hook_WrongMode { static constexpr ::std::uintptr_t rva = 0x1E4E8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WrongMode"; using Fn = Fn_WrongMode; };
    static ::System::ArgumentOutOfRangeException* WrongMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_WRONGMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentOutOfRangeException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINTGO_WRONGMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePointGO) == 0x58, "BGCurvePointGO size mismatch");
static_assert(offsetof(BGCurvePointGO, controlType) == 0x18, "BGCurvePointGO.controlType offset mismatch");
static_assert(offsetof(BGCurvePointGO, positionLocal) == 0x1C, "BGCurvePointGO.positionLocal offset mismatch");
static_assert(offsetof(BGCurvePointGO, controlFirstLocal) == 0x28, "BGCurvePointGO.controlFirstLocal offset mismatch");
static_assert(offsetof(BGCurvePointGO, controlSecondLocal) == 0x34, "BGCurvePointGO.controlSecondLocal offset mismatch");
static_assert(offsetof(BGCurvePointGO, pointTransform) == 0x40, "BGCurvePointGO.pointTransform offset mismatch");
static_assert(offsetof(BGCurvePointGO, curve) == 0x48, "BGCurvePointGO.curve offset mismatch");
static_assert(offsetof(BGCurvePointGO, fieldsValues) == 0x50, "BGCurvePointGO.fieldsValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
