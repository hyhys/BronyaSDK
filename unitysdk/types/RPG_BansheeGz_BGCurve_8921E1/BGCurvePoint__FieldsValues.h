#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDSVALUES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4E1560)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurvePoint__FieldsValues_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37604u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boolValues = 0x10u;
    static constexpr ::std::size_t kField_intValues = 0x18u;
    static constexpr ::std::size_t kField_floatValues = 0x20u;
    static constexpr ::std::size_t kField_stringValues = 0x28u;
    static constexpr ::std::size_t kField_vector3Values = 0x30u;
    static constexpr ::std::size_t kField_boundsValues = 0x38u;
    static constexpr ::std::size_t kField_colorValues = 0x40u;
    static constexpr ::std::size_t kField_quaternionValues = 0x48u;
    static constexpr ::std::size_t kField_animationCurveValues = 0x50u;
    static constexpr ::std::size_t kField_gameObjectValues = 0x58u;
    static constexpr ::std::size_t kField_componentValues = 0x60u;
    static constexpr ::std::size_t kField_bgCurveValues = 0x68u;
    static constexpr ::std::size_t kField_bgCurvePointComponentValues = 0x70u;
    static constexpr ::std::size_t kField_bgCurvePointGOValues = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4E1560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurvePoint__FieldsValues_TypeDefinitionIndex = 37604u;
#pragma pack(push, 1)
class BGCurvePoint__FieldsValues : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* boolValues; // 0x10
    ::Il2CppArray<::System::Int32>* intValues; // 0x18
    ::Il2CppArray<::System::Single>* floatValues; // 0x20
    ::Il2CppArray<::System::String*>* stringValues; // 0x28
    ::Il2CppArray<::UnityEngine::Vector3>* vector3Values; // 0x30
    ::Il2CppArray<::UnityEngine::Bounds>* boundsValues; // 0x38
    ::Il2CppArray<::UnityEngine::Color>* colorValues; // 0x40
    ::Il2CppArray<::UnityEngine::Quaternion>* quaternionValues; // 0x48
    ::Il2CppArray<::UnityEngine::AnimationCurve*>* animationCurveValues; // 0x50
    ::Il2CppArray<::UnityEngine::GameObject*>* gameObjectValues; // 0x58
    ::Il2CppArray<::UnityEngine::Component*>* componentValues; // 0x60
    ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurve*>* bgCurveValues; // 0x68
    ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointComponent*>* bgCurvePointComponentValues; // 0x70
    ::Il2CppArray<::BansheeGz::BGSpline::Curve::BGCurvePointGO*>* bgCurvePointGOValues; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4E1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDSVALUES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVEPOINT_FIELDSVALUES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurvePoint__FieldsValues) == 0x80, "BGCurvePoint__FieldsValues size mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, boolValues) == 0x10, "BGCurvePoint__FieldsValues.boolValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, intValues) == 0x18, "BGCurvePoint__FieldsValues.intValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, floatValues) == 0x20, "BGCurvePoint__FieldsValues.floatValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, stringValues) == 0x28, "BGCurvePoint__FieldsValues.stringValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, vector3Values) == 0x30, "BGCurvePoint__FieldsValues.vector3Values offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, boundsValues) == 0x38, "BGCurvePoint__FieldsValues.boundsValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, colorValues) == 0x40, "BGCurvePoint__FieldsValues.colorValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, quaternionValues) == 0x48, "BGCurvePoint__FieldsValues.quaternionValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, animationCurveValues) == 0x50, "BGCurvePoint__FieldsValues.animationCurveValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, gameObjectValues) == 0x58, "BGCurvePoint__FieldsValues.gameObjectValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, componentValues) == 0x60, "BGCurvePoint__FieldsValues.componentValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, bgCurveValues) == 0x68, "BGCurvePoint__FieldsValues.bgCurveValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, bgCurvePointComponentValues) == 0x70, "BGCurvePoint__FieldsValues.bgCurvePointComponentValues offset mismatch");
static_assert(offsetof(BGCurvePoint__FieldsValues, bgCurvePointGOValues) == 0x78, "BGCurvePoint__FieldsValues.bgCurvePointGOValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
