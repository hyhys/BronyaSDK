#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CARFLOWINTERSECTIONRULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF315320)
#define CARFLOWINTERSECTIONRULE_GET_MATH_OFFSET UNITYSDK_OFFSET(0xF315070)
#define CARFLOWINTERSECTIONRULE_SET_MATH_OFFSET UNITYSDK_OFFSET(0xF315080)
#define CARFLOWINTERSECTIONRULE_GET_CARS_OFFSET UNITYSDK_OFFSET(0xF315090)
#define CARFLOWINTERSECTIONRULE_SET_CARS_OFFSET UNITYSDK_OFFSET(0xF3150A0)
#define CARFLOWINTERSECTIONRULE_GET_CURVE_OFFSET UNITYSDK_OFFSET(0xF3150B0)
#define CARFLOWINTERSECTIONRULE_SET_CURVE_OFFSET UNITYSDK_OFFSET(0xF3150C0)
#define CARFLOWINTERSECTIONRULE_ADDCAR_OFFSET UNITYSDK_OFFSET(0xF3150D0)
#define CARFLOWINTERSECTIONRULE_REMOVECAR_OFFSET UNITYSDK_OFFSET(0xF3151B0)
#define CARFLOWINTERSECTIONRULE_GETCARLIMIT_OFFSET UNITYSDK_OFFSET(0xF315240)

namespace offsets {
struct CarFlowIntersectionRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48944u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IntersectionCurve = 0x10u;
    static constexpr ::std::size_t kField_CurveMath = 0x18u;
    static constexpr ::std::size_t kField_InPort = 0x20u;
    static constexpr ::std::size_t kField_OutPort = 0x28u;
    static constexpr ::std::size_t kField_IgnoreTrafficRules = 0x30u;
    static constexpr ::std::size_t kField_Weight = 0x34u;
    static constexpr ::std::size_t kField_Active = 0x38u;
    static constexpr ::std::size_t kField_Warning = 0x39u;
    static constexpr ::std::size_t kField_OwnerIntersection = 0x40u;
    static constexpr ::std::size_t kField_RunningCars = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF315320u;
    static constexpr ::std::uintptr_t kRva_get_Math = 0xF315070u;
    static constexpr int kSlot_get_Math = 6;
    static constexpr ::std::uintptr_t kRva_set_Math = 0xF315080u;
    static constexpr int kSlot_set_Math = 7;
    static constexpr ::std::uintptr_t kRva_get_Cars = 0xF315090u;
    static constexpr int kSlot_get_Cars = 8;
    static constexpr ::std::uintptr_t kRva_set_Cars = 0xF3150A0u;
    static constexpr int kSlot_set_Cars = 9;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0xF3150B0u;
    static constexpr int kSlot_get_Curve = 4;
    static constexpr ::std::uintptr_t kRva_set_Curve = 0xF3150C0u;
    static constexpr int kSlot_set_Curve = 5;
    static constexpr ::std::uintptr_t kRva_AddCar = 0xF3150D0u;
    static constexpr int kSlot_AddCar = 10;
    static constexpr ::std::uintptr_t kRva_RemoveCar = 0xF3151B0u;
    static constexpr int kSlot_RemoveCar = 11;
    static constexpr ::std::uintptr_t kRva_GetCarLimit = 0xF315240u;
    static constexpr int kSlot_GetCarLimit = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CarFlowIntersectionRule_TypeDefinitionIndex = 48944u;
#pragma pack(push, 1)
class CarFlowIntersectionRule : public ::Il2CppObject {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* IntersectionCurve; // 0x10
    ::BansheeGz::BGSpline::Components::BGCcMath* CurveMath; // 0x18
    ::CarFlowLanePort* InPort; // 0x20
    ::CarFlowLanePort* OutPort; // 0x28
    ::System::Boolean IgnoreTrafficRules; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single Weight; // 0x34
    ::System::Boolean Active; // 0x38
    ::System::Boolean Warning; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::CarFlowIntersection* OwnerIntersection; // 0x40
    ::Il2CppList<::Car*>* RunningCars; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF315320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Math = ::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Math { static constexpr ::std::uintptr_t rva = 0xF315070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Math"; using Fn = Fn_get_Math; };
    ::BansheeGz::BGSpline::Components::BGCcMath* get_Math(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULE_GET_MATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULE_GET_MATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Components::BGCcMath* CallVirtual_get_Math() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Components::BGCcMath*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Math = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*);
    struct Hook_set_Math { static constexpr ::std::uintptr_t rva = 0xF315080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Math"; using Fn = Fn_set_Math; };
    ::System::Void set_Math(::BansheeGz::BGSpline::Components::BGCcMath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULE_SET_MATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULE_SET_MATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Math(::BansheeGz::BGSpline::Components::BGCcMath* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Cars = ::Il2CppList<::Car*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cars { static constexpr ::std::uintptr_t rva = 0xF315090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Cars"; using Fn = Fn_get_Cars; };
    ::Il2CppList<::Car*>* get_Cars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULE_GET_CARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Car*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULE_GET_CARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::Car*>* CallVirtual_get_Cars() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Car*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Cars = ::System::Void (*)(void*, ::Il2CppList<::Car*>*, const ::MethodInfo*);
    struct Hook_set_Cars { static constexpr ::std::uintptr_t rva = 0xF3150A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Cars"; using Fn = Fn_set_Cars; };
    ::System::Void set_Cars(::Il2CppList<::Car*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULE_SET_CARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Car*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULE_SET_CARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Cars(::Il2CppList<::Car*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_Curve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0xF3150B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULE_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULE_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Curve::BGCurve* CallVirtual_get_Curve() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Curve::BGCurve*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Curve = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*);
    struct Hook_set_Curve { static constexpr ::std::uintptr_t rva = 0xF3150C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Curve"; using Fn = Fn_set_Curve; };
    ::System::Void set_Curve(::BansheeGz::BGSpline::Curve::BGCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULE_SET_CURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULE_SET_CURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Curve(::BansheeGz::BGSpline::Curve::BGCurve* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AddCar = ::System::Void (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_AddCar { static constexpr ::std::uintptr_t rva = 0xF3150D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AddCar"; using Fn = Fn_AddCar; };
    ::System::Void AddCar(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULE_ADDCAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULE_ADDCAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddCar(::Car* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_RemoveCar = ::System::Void (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_RemoveCar { static constexpr ::std::uintptr_t rva = 0xF3151B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RemoveCar"; using Fn = Fn_RemoveCar; };
    ::System::Void RemoveCar(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULE_REMOVECAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULE_REMOVECAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveCar(::Car* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetCarLimit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCarLimit { static constexpr ::std::uintptr_t rva = 0xF315240u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCarLimit"; using Fn = Fn_GetCarLimit; };
    ::System::Int32 GetCarLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWINTERSECTIONRULE_GETCARLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWINTERSECTIONRULE_GETCARLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCarLimit() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CarFlowIntersectionRule) == 0x50, "CarFlowIntersectionRule size mismatch");
static_assert(offsetof(CarFlowIntersectionRule, IntersectionCurve) == 0x10, "CarFlowIntersectionRule.IntersectionCurve offset mismatch");
static_assert(offsetof(CarFlowIntersectionRule, CurveMath) == 0x18, "CarFlowIntersectionRule.CurveMath offset mismatch");
static_assert(offsetof(CarFlowIntersectionRule, InPort) == 0x20, "CarFlowIntersectionRule.InPort offset mismatch");
static_assert(offsetof(CarFlowIntersectionRule, OutPort) == 0x28, "CarFlowIntersectionRule.OutPort offset mismatch");
static_assert(offsetof(CarFlowIntersectionRule, IgnoreTrafficRules) == 0x30, "CarFlowIntersectionRule.IgnoreTrafficRules offset mismatch");
static_assert(offsetof(CarFlowIntersectionRule, Weight) == 0x34, "CarFlowIntersectionRule.Weight offset mismatch");
static_assert(offsetof(CarFlowIntersectionRule, Active) == 0x38, "CarFlowIntersectionRule.Active offset mismatch");
static_assert(offsetof(CarFlowIntersectionRule, Warning) == 0x39, "CarFlowIntersectionRule.Warning offset mismatch");
static_assert(offsetof(CarFlowIntersectionRule, OwnerIntersection) == 0x40, "CarFlowIntersectionRule.OwnerIntersection offset mismatch");
static_assert(offsetof(CarFlowIntersectionRule, RunningCars) == 0x48, "CarFlowIntersectionRule.RunningCars offset mismatch");
UNITYSDK_DIAG_POP
