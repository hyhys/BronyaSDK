#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Filter.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2SurfaceMaterial.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ShapeDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38352u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userData = 0x0u;
    static constexpr ::std::size_t kField_material = 0x8u;
    static constexpr ::std::size_t kField_density = 0x20u;
    static constexpr ::std::size_t kField_filter = 0x28u;
    static constexpr ::std::size_t kField_isSensor = 0x40u;
    static constexpr ::std::size_t kField_enableSensorEvents = 0x41u;
    static constexpr ::std::size_t kField_enableContactEvents = 0x42u;
    static constexpr ::std::size_t kField_enableHitEvents = 0x43u;
    static constexpr ::std::size_t kField_enablePreSolveEvents = 0x44u;
    static constexpr ::std::size_t kField_invokeContactCreation = 0x45u;
    static constexpr ::std::size_t kField_updateBodyMass = 0x46u;
    static constexpr ::std::size_t kField_internalValue = 0x48u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ShapeDef_TypeDefinitionIndex = 38352u;
#pragma pack(push, 1)
struct B2ShapeDef {
    ::Il2CppObject* userData; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial material; // 0x8
    ::System::Single density; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter filter; // 0x28
    ::System::Boolean isSensor; // 0x40
    ::System::Boolean enableSensorEvents; // 0x41
    ::System::Boolean enableContactEvents; // 0x42
    ::System::Boolean enableHitEvents; // 0x43
    ::System::Boolean enablePreSolveEvents; // 0x44
    ::System::Boolean invokeContactCreation; // 0x45
    ::System::Boolean updateBodyMass; // 0x46
    ::std::uint8_t _pad_0x47[0x1];
    ::System::Int32 internalValue; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ShapeDef) == 0x50, "B2ShapeDef size mismatch");
static_assert(offsetof(B2ShapeDef, userData) == 0x0, "B2ShapeDef.userData offset mismatch");
static_assert(offsetof(B2ShapeDef, material) == 0x8, "B2ShapeDef.material offset mismatch");
static_assert(offsetof(B2ShapeDef, density) == 0x20, "B2ShapeDef.density offset mismatch");
static_assert(offsetof(B2ShapeDef, filter) == 0x28, "B2ShapeDef.filter offset mismatch");
static_assert(offsetof(B2ShapeDef, isSensor) == 0x40, "B2ShapeDef.isSensor offset mismatch");
static_assert(offsetof(B2ShapeDef, enableSensorEvents) == 0x41, "B2ShapeDef.enableSensorEvents offset mismatch");
static_assert(offsetof(B2ShapeDef, enableContactEvents) == 0x42, "B2ShapeDef.enableContactEvents offset mismatch");
static_assert(offsetof(B2ShapeDef, enableHitEvents) == 0x43, "B2ShapeDef.enableHitEvents offset mismatch");
static_assert(offsetof(B2ShapeDef, enablePreSolveEvents) == 0x44, "B2ShapeDef.enablePreSolveEvents offset mismatch");
static_assert(offsetof(B2ShapeDef, invokeContactCreation) == 0x45, "B2ShapeDef.invokeContactCreation offset mismatch");
static_assert(offsetof(B2ShapeDef, updateBodyMass) == 0x46, "B2ShapeDef.updateBodyMass offset mismatch");
static_assert(offsetof(B2ShapeDef, internalValue) == 0x48, "B2ShapeDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
