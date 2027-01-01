#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Filter.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ChainDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38194u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userData = 0x0u;
    static constexpr ::std::size_t kField_points = 0x8u;
    static constexpr ::std::size_t kField_count = 0x10u;
    static constexpr ::std::size_t kField_materials = 0x18u;
    static constexpr ::std::size_t kField_materialCount = 0x20u;
    static constexpr ::std::size_t kField_filter = 0x28u;
    static constexpr ::std::size_t kField_isLoop = 0x40u;
    static constexpr ::std::size_t kField_enableSensorEvents = 0x41u;
    static constexpr ::std::size_t kField_internalValue = 0x44u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ChainDef_TypeDefinitionIndex = 38194u;
#pragma pack(push, 1)
struct B2ChainDef {
    ::Il2CppObject* userData; // 0x0
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2>* points; // 0x8
    ::System::Int32 count; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial>* materials; // 0x18
    ::System::Int32 materialCount; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter filter; // 0x28
    ::System::Boolean isLoop; // 0x40
    ::System::Boolean enableSensorEvents; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Int32 internalValue; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ChainDef) == 0x48, "B2ChainDef size mismatch");
static_assert(offsetof(B2ChainDef, userData) == 0x0, "B2ChainDef.userData offset mismatch");
static_assert(offsetof(B2ChainDef, points) == 0x8, "B2ChainDef.points offset mismatch");
static_assert(offsetof(B2ChainDef, count) == 0x10, "B2ChainDef.count offset mismatch");
static_assert(offsetof(B2ChainDef, materials) == 0x18, "B2ChainDef.materials offset mismatch");
static_assert(offsetof(B2ChainDef, materialCount) == 0x20, "B2ChainDef.materialCount offset mismatch");
static_assert(offsetof(B2ChainDef, filter) == 0x28, "B2ChainDef.filter offset mismatch");
static_assert(offsetof(B2ChainDef, isLoop) == 0x40, "B2ChainDef.isLoop offset mismatch");
static_assert(offsetof(B2ChainDef, enableSensorEvents) == 0x41, "B2ChainDef.enableSensorEvents offset mismatch");
static_assert(offsetof(B2ChainDef, internalValue) == 0x44, "B2ChainDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
