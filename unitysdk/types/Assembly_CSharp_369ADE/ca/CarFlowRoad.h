#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CARFLOWROAD_CTOR_OFFSET UNITYSDK_OFFSET(0xF3187F0)
#define CARFLOWROAD_GET_MATH_OFFSET UNITYSDK_OFFSET(0xF318790)
#define CARFLOWROAD_SET_MATH_OFFSET UNITYSDK_OFFSET(0xF3187A0)
#define CARFLOWROAD_GET_CARS_OFFSET UNITYSDK_OFFSET(0xF3187B0)
#define CARFLOWROAD_SET_CARS_OFFSET UNITYSDK_OFFSET(0xF3187C0)
#define CARFLOWROAD_GET_CURVE_OFFSET UNITYSDK_OFFSET(0xF3187D0)
#define CARFLOWROAD_SET_CURVE_OFFSET UNITYSDK_OFFSET(0xF3187E0)
#define CARFLOWROAD_ADDCAR_OFFSET UNITYSDK_OFFSET(0xF318160)
#define CARFLOWROAD_REMOVECAR_OFFSET UNITYSDK_OFFSET(0xF3180D0)
#define CARFLOWROAD_GETCARLIMIT_OFFSET UNITYSDK_OFFSET(0xF318240)
#define CARFLOWROAD_INIT_OFFSET UNITYSDK_OFFSET(0xF3159D0)

namespace offsets {
struct CarFlowRoad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48953u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadCurve = 0x18u;
    static constexpr ::std::size_t kField_Lanes = 0x20u;
    static constexpr ::std::size_t kField_ALMGJOCEPPL = 0x28u;
    static constexpr ::std::size_t kField_GNJBDHMCFID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3187F0u;
    static constexpr ::std::uintptr_t kRva_get_Math = 0xF318790u;
    static constexpr int kSlot_get_Math = 6;
    static constexpr ::std::uintptr_t kRva_set_Math = 0xF3187A0u;
    static constexpr int kSlot_set_Math = 7;
    static constexpr ::std::uintptr_t kRva_get_Cars = 0xF3187B0u;
    static constexpr int kSlot_get_Cars = 8;
    static constexpr ::std::uintptr_t kRva_set_Cars = 0xF3187C0u;
    static constexpr int kSlot_set_Cars = 9;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0xF3187D0u;
    static constexpr int kSlot_get_Curve = 4;
    static constexpr ::std::uintptr_t kRva_set_Curve = 0xF3187E0u;
    static constexpr int kSlot_set_Curve = 5;
    static constexpr ::std::uintptr_t kRva_AddCar = 0xF318160u;
    static constexpr int kSlot_AddCar = 10;
    static constexpr ::std::uintptr_t kRva_RemoveCar = 0xF3180D0u;
    static constexpr int kSlot_RemoveCar = 11;
    static constexpr ::std::uintptr_t kRva_GetCarLimit = 0xF318240u;
    static constexpr int kSlot_GetCarLimit = 12;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3159D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CarFlowRoad_TypeDefinitionIndex = 48953u;
#pragma pack(push, 1)
class CarFlowRoad : public ::UnityEngine::MonoBehaviour {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* RoadCurve; // 0x18
    ::Il2CppList<::Lane*>* Lanes; // 0x20
    ::BansheeGz::BGSpline::Components::BGCcMath* ALMGJOCEPPL; // 0x28
    ::Il2CppList<::Car*>* GNJBDHMCFID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3187F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Math = ::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Math { static constexpr ::std::uintptr_t rva = 0xF318790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Math"; using Fn = Fn_get_Math; };
    ::BansheeGz::BGSpline::Components::BGCcMath* get_Math(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_GET_MATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_GET_MATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Components::BGCcMath* CallVirtual_get_Math() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Components::BGCcMath*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Math = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*);
    struct Hook_set_Math { static constexpr ::std::uintptr_t rva = 0xF3187A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Math"; using Fn = Fn_set_Math; };
    ::System::Void set_Math(::BansheeGz::BGSpline::Components::BGCcMath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_SET_MATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_SET_MATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Math(::BansheeGz::BGSpline::Components::BGCcMath* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Cars = ::Il2CppList<::Car*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cars { static constexpr ::std::uintptr_t rva = 0xF3187B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Cars"; using Fn = Fn_get_Cars; };
    ::Il2CppList<::Car*>* get_Cars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_GET_CARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Car*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_GET_CARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::Car*>* CallVirtual_get_Cars() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Car*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Cars = ::System::Void (*)(void*, ::Il2CppList<::Car*>*, const ::MethodInfo*);
    struct Hook_set_Cars { static constexpr ::std::uintptr_t rva = 0xF3187C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Cars"; using Fn = Fn_set_Cars; };
    ::System::Void set_Cars(::Il2CppList<::Car*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_SET_CARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Car*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_SET_CARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Cars(::Il2CppList<::Car*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_Curve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0xF3187D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Curve::BGCurve* CallVirtual_get_Curve() {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Curve::BGCurve*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Curve = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*);
    struct Hook_set_Curve { static constexpr ::std::uintptr_t rva = 0xF3187E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Curve"; using Fn = Fn_set_Curve; };
    ::System::Void set_Curve(::BansheeGz::BGSpline::Curve::BGCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_SET_CURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_SET_CURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Curve(::BansheeGz::BGSpline::Curve::BGCurve* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AddCar = ::System::Void (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_AddCar { static constexpr ::std::uintptr_t rva = 0xF318160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AddCar"; using Fn = Fn_AddCar; };
    ::System::Void AddCar(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_ADDCAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_ADDCAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddCar(::Car* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_RemoveCar = ::System::Void (*)(void*, ::Car*, const ::MethodInfo*);
    struct Hook_RemoveCar { static constexpr ::std::uintptr_t rva = 0xF3180D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RemoveCar"; using Fn = Fn_RemoveCar; };
    ::System::Void RemoveCar(::Car* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_REMOVECAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Car*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_REMOVECAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveCar(::Car* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetCarLimit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCarLimit { static constexpr ::std::uintptr_t rva = 0xF318240u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCarLimit"; using Fn = Fn_GetCarLimit; };
    ::System::Int32 GetCarLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_GETCARLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_GETCARLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCarLimit() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3159D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROAD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROAD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CarFlowRoad) == 0x38, "CarFlowRoad size mismatch");
static_assert(offsetof(CarFlowRoad, RoadCurve) == 0x18, "CarFlowRoad.RoadCurve offset mismatch");
static_assert(offsetof(CarFlowRoad, Lanes) == 0x20, "CarFlowRoad.Lanes offset mismatch");
static_assert(offsetof(CarFlowRoad, ALMGJOCEPPL) == 0x28, "CarFlowRoad.ALMGJOCEPPL offset mismatch");
static_assert(offsetof(CarFlowRoad, GNJBDHMCFID) == 0x30, "CarFlowRoad.GNJBDHMCFID offset mismatch");
UNITYSDK_DIAG_POP
