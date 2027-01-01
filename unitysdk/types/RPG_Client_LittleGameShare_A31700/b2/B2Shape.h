#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Filter.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeType.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8165B0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Shape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38349u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userData = 0x10u;
    static constexpr ::std::size_t kField_proxyKey = 0x18u;
    static constexpr ::std::size_t kField_friction = 0x1Cu;
    static constexpr ::std::size_t kField_localCentroid = 0x20u;
    static constexpr ::std::size_t kField_nextShapeId = 0x28u;
    static constexpr ::std::size_t kField_restitution = 0x2Cu;
    static constexpr ::std::size_t kField_aabb = 0x30u;
    static constexpr ::std::size_t kField_tangentSpeed = 0x40u;
    static constexpr ::std::size_t kField_rollingResistance = 0x44u;
    static constexpr ::std::size_t kField_density = 0x48u;
    static constexpr ::std::size_t kField_userMaterialId = 0x4Cu;
    static constexpr ::std::size_t kField_enableContactEvents = 0x50u;
    static constexpr ::std::size_t kField_enlargedAABB = 0x51u;
    static constexpr ::std::size_t kField_enableSensorEvents = 0x52u;
    static constexpr ::std::size_t kField_fatAABB = 0x54u;
    static constexpr ::std::size_t kField_filter = 0x68u;
    static constexpr ::std::size_t kField_bodyId = 0x80u;
    static constexpr ::std::size_t kField_enablePreSolveEvents = 0x84u;
    static constexpr ::std::size_t kField_enableHitEvents = 0x85u;
    static constexpr ::std::size_t kField_generation = 0x86u;
    static constexpr ::std::size_t kField_id = 0x88u;
    static constexpr ::std::size_t kField_type = 0x8Cu;
    static constexpr ::std::size_t kField_customColor = 0x90u;
    static constexpr ::std::size_t kField_sensorIndex = 0x94u;
    static constexpr ::std::size_t kField_us = 0x98u;
    static constexpr ::std::size_t kField_prevShapeId = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8165B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Shape_TypeDefinitionIndex = 38349u;
#pragma pack(push, 1)
class B2Shape : public ::Il2CppObject {
public:
    ::Il2CppObject* userData; // 0x10
    ::System::Int32 proxyKey; // 0x18
    ::System::Single friction; // 0x1C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 localCentroid; // 0x20
    ::System::Int32 nextShapeId; // 0x28
    ::System::Single restitution; // 0x2C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB aabb; // 0x30
    ::System::Single tangentSpeed; // 0x40
    ::System::Single rollingResistance; // 0x44
    ::System::Single density; // 0x48
    ::System::Int32 userMaterialId; // 0x4C
    ::System::Boolean enableContactEvents; // 0x50
    ::System::Boolean enlargedAABB; // 0x51
    ::System::Boolean enableSensorEvents; // 0x52
    ::std::uint8_t _pad_0x53[0x1];
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB fatAABB; // 0x54
    ::std::uint8_t _pad_0x64[0x4];
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Filter filter; // 0x68
    ::System::Int32 bodyId; // 0x80
    ::System::Boolean enablePreSolveEvents; // 0x84
    ::System::Boolean enableHitEvents; // 0x85
    ::System::UInt16 generation; // 0x86
    ::System::Int32 id; // 0x88
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeType type; // 0x8C
    ::System::UInt32 customColor; // 0x90
    ::System::Int32 sensorIndex; // 0x94
    ::std::uint8_t us[0x90]; // 0x98 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeUnion)
    ::System::Int32 prevShapeId; // 0x128
    ::std::uint8_t _tail_pad_0x12C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8165B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Shape) == 0x130, "B2Shape size mismatch");
static_assert(offsetof(B2Shape, userData) == 0x10, "B2Shape.userData offset mismatch");
static_assert(offsetof(B2Shape, proxyKey) == 0x18, "B2Shape.proxyKey offset mismatch");
static_assert(offsetof(B2Shape, friction) == 0x1C, "B2Shape.friction offset mismatch");
static_assert(offsetof(B2Shape, localCentroid) == 0x20, "B2Shape.localCentroid offset mismatch");
static_assert(offsetof(B2Shape, nextShapeId) == 0x28, "B2Shape.nextShapeId offset mismatch");
static_assert(offsetof(B2Shape, restitution) == 0x2C, "B2Shape.restitution offset mismatch");
static_assert(offsetof(B2Shape, aabb) == 0x30, "B2Shape.aabb offset mismatch");
static_assert(offsetof(B2Shape, tangentSpeed) == 0x40, "B2Shape.tangentSpeed offset mismatch");
static_assert(offsetof(B2Shape, rollingResistance) == 0x44, "B2Shape.rollingResistance offset mismatch");
static_assert(offsetof(B2Shape, density) == 0x48, "B2Shape.density offset mismatch");
static_assert(offsetof(B2Shape, userMaterialId) == 0x4C, "B2Shape.userMaterialId offset mismatch");
static_assert(offsetof(B2Shape, enableContactEvents) == 0x50, "B2Shape.enableContactEvents offset mismatch");
static_assert(offsetof(B2Shape, enlargedAABB) == 0x51, "B2Shape.enlargedAABB offset mismatch");
static_assert(offsetof(B2Shape, enableSensorEvents) == 0x52, "B2Shape.enableSensorEvents offset mismatch");
static_assert(offsetof(B2Shape, fatAABB) == 0x54, "B2Shape.fatAABB offset mismatch");
static_assert(offsetof(B2Shape, filter) == 0x68, "B2Shape.filter offset mismatch");
static_assert(offsetof(B2Shape, bodyId) == 0x80, "B2Shape.bodyId offset mismatch");
static_assert(offsetof(B2Shape, enablePreSolveEvents) == 0x84, "B2Shape.enablePreSolveEvents offset mismatch");
static_assert(offsetof(B2Shape, enableHitEvents) == 0x85, "B2Shape.enableHitEvents offset mismatch");
static_assert(offsetof(B2Shape, generation) == 0x86, "B2Shape.generation offset mismatch");
static_assert(offsetof(B2Shape, id) == 0x88, "B2Shape.id offset mismatch");
static_assert(offsetof(B2Shape, type) == 0x8C, "B2Shape.type offset mismatch");
static_assert(offsetof(B2Shape, customColor) == 0x90, "B2Shape.customColor offset mismatch");
static_assert(offsetof(B2Shape, sensorIndex) == 0x94, "B2Shape.sensorIndex offset mismatch");
static_assert(offsetof(B2Shape, us) == 0x98, "B2Shape.us offset mismatch");
static_assert(offsetof(B2Shape, prevShapeId) == 0x128, "B2Shape.prevShapeId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
