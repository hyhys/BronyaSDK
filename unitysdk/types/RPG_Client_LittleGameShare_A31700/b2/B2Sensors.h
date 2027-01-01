#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2SENSORQUERYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E8149E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2COMPAREVISITORS_OFFSET UNITYSDK_OFFSET(0x1E814F10)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2SENSORTASK_OFFSET UNITYSDK_OFFSET(0x1E814F20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2OVERLAPSENSORS_OFFSET UNITYSDK_OFFSET(0x1E8158B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2DESTROYSENSOR_OFFSET UNITYSDK_OFFSET(0x1E7C6C90)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Sensors_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38343u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2SensorQueryCallback = 0x1E8149E0u;
    static constexpr ::std::uintptr_t kRva_b2CompareVisitors = 0x1E814F10u;
    static constexpr ::std::uintptr_t kRva_b2SensorTask = 0x1E814F20u;
    static constexpr ::std::uintptr_t kRva_b2OverlapSensors = 0x1E8158B0u;
    static constexpr ::std::uintptr_t kRva_b2DestroySensor = 0x1E7C6C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Sensors_TypeDefinitionIndex = 38343u;
#pragma pack(push, 1)
class B2Sensors : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sensors__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2SensorQueryCallback = ::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorQueryContext*, const ::MethodInfo*);
    struct Hook_b2SensorQueryCallback { static constexpr ::std::uintptr_t rva = 0x1E8149E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SensorQueryCallback"; using Fn = Fn_b2SensorQueryCallback; };
    static ::System::Boolean b2SensorQueryCallback(::System::Int32 a1, ::System::UInt64 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorQueryContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2SENSORQUERYCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::UInt64, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorQueryContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2SENSORQUERYCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2CompareVisitors = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor*, const ::MethodInfo*);
    struct Hook_b2CompareVisitors { static constexpr ::std::uintptr_t rva = 0x1E814F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CompareVisitors"; using Fn = Fn_b2CompareVisitors; };
    static ::System::Int32 b2CompareVisitors(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2COMPAREVISITORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2COMPAREVISITORS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SensorTask = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_b2SensorTask { static constexpr ::std::uintptr_t rva = 0x1E814F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SensorTask"; using Fn = Fn_b2SensorTask; };
    static ::System::Void b2SensorTask(::System::Int32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2SENSORTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2SENSORTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2OverlapSensors = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_b2OverlapSensors { static constexpr ::std::uintptr_t rva = 0x1E8158B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2OverlapSensors"; using Fn = Fn_b2OverlapSensors; };
    static ::System::Void b2OverlapSensors(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2OVERLAPSENSORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2OVERLAPSENSORS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DestroySensor = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*);
    struct Hook_b2DestroySensor { static constexpr ::std::uintptr_t rva = 0x1E7C6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroySensor"; using Fn = Fn_b2DestroySensor; };
    static ::System::Void b2DestroySensor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2DESTROYSENSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORS_B2DESTROYSENSOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Sensors) == 0x10, "B2Sensors size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
