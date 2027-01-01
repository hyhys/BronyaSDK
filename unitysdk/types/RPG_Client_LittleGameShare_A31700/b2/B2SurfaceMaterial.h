#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SurfaceMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38373u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_friction = 0x0u;
    static constexpr ::std::size_t kField_restitution = 0x4u;
    static constexpr ::std::size_t kField_rollingResistance = 0x8u;
    static constexpr ::std::size_t kField_tangentSpeed = 0xCu;
    static constexpr ::std::size_t kField_userMaterialId = 0x10u;
    static constexpr ::std::size_t kField_customColor = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SurfaceMaterial_TypeDefinitionIndex = 38373u;
#pragma pack(push, 1)
struct B2SurfaceMaterial {
    ::System::Single friction; // 0x0
    ::System::Single restitution; // 0x4
    ::System::Single rollingResistance; // 0x8
    ::System::Single tangentSpeed; // 0xC
    ::System::Int32 userMaterialId; // 0x10
    ::System::UInt32 customColor; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SurfaceMaterial) == 0x18, "B2SurfaceMaterial size mismatch");
static_assert(offsetof(B2SurfaceMaterial, friction) == 0x0, "B2SurfaceMaterial.friction offset mismatch");
static_assert(offsetof(B2SurfaceMaterial, restitution) == 0x4, "B2SurfaceMaterial.restitution offset mismatch");
static_assert(offsetof(B2SurfaceMaterial, rollingResistance) == 0x8, "B2SurfaceMaterial.rollingResistance offset mismatch");
static_assert(offsetof(B2SurfaceMaterial, tangentSpeed) == 0xC, "B2SurfaceMaterial.tangentSpeed offset mismatch");
static_assert(offsetof(B2SurfaceMaterial, userMaterialId) == 0x10, "B2SurfaceMaterial.userMaterialId offset mismatch");
static_assert(offsetof(B2SurfaceMaterial, customColor) == 0x14, "B2SurfaceMaterial.customColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
