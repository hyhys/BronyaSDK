#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyType.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2MotionLocks.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Rot.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BodyDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38180u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_position = 0x4u;
    static constexpr ::std::size_t kField_rotation = 0xCu;
    static constexpr ::std::size_t kField_linearVelocity = 0x14u;
    static constexpr ::std::size_t kField_angularVelocity = 0x1Cu;
    static constexpr ::std::size_t kField_linearDamping = 0x20u;
    static constexpr ::std::size_t kField_angularDamping = 0x24u;
    static constexpr ::std::size_t kField_gravityScale = 0x28u;
    static constexpr ::std::size_t kField_sleepThreshold = 0x2Cu;
    static constexpr ::std::size_t kField_name = 0x30u;
    static constexpr ::std::size_t kField_userData = 0x38u;
    static constexpr ::std::size_t kField_motionLocks = 0x40u;
    static constexpr ::std::size_t kField_enableSleep = 0x43u;
    static constexpr ::std::size_t kField_isAwake = 0x44u;
    static constexpr ::std::size_t kField_isBullet = 0x45u;
    static constexpr ::std::size_t kField_isEnabled = 0x46u;
    static constexpr ::std::size_t kField_allowFastRotation = 0x47u;
    static constexpr ::std::size_t kField_mass = 0x48u;
    static constexpr ::std::size_t kField_inertia = 0x4Cu;
    static constexpr ::std::size_t kField_internalValue = 0x50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BodyDef_TypeDefinitionIndex = 38180u;
#pragma pack(push, 1)
struct B2BodyDef {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType type; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 position; // 0x4
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot rotation; // 0xC
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 linearVelocity; // 0x14
    ::System::Single angularVelocity; // 0x1C
    ::System::Single linearDamping; // 0x20
    ::System::Single angularDamping; // 0x24
    ::System::Single gravityScale; // 0x28
    ::System::Single sleepThreshold; // 0x2C
    ::System::String* name; // 0x30
    ::Il2CppObject* userData; // 0x38
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotionLocks motionLocks; // 0x40
    ::System::Boolean enableSleep; // 0x43
    ::System::Boolean isAwake; // 0x44
    ::System::Boolean isBullet; // 0x45
    ::System::Boolean isEnabled; // 0x46
    ::System::Boolean allowFastRotation; // 0x47
    ::System::Single mass; // 0x48
    ::System::Single inertia; // 0x4C
    ::System::Int32 internalValue; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BodyDef) == 0x58, "B2BodyDef size mismatch");
static_assert(offsetof(B2BodyDef, type) == 0x0, "B2BodyDef.type offset mismatch");
static_assert(offsetof(B2BodyDef, position) == 0x4, "B2BodyDef.position offset mismatch");
static_assert(offsetof(B2BodyDef, rotation) == 0xC, "B2BodyDef.rotation offset mismatch");
static_assert(offsetof(B2BodyDef, linearVelocity) == 0x14, "B2BodyDef.linearVelocity offset mismatch");
static_assert(offsetof(B2BodyDef, angularVelocity) == 0x1C, "B2BodyDef.angularVelocity offset mismatch");
static_assert(offsetof(B2BodyDef, linearDamping) == 0x20, "B2BodyDef.linearDamping offset mismatch");
static_assert(offsetof(B2BodyDef, angularDamping) == 0x24, "B2BodyDef.angularDamping offset mismatch");
static_assert(offsetof(B2BodyDef, gravityScale) == 0x28, "B2BodyDef.gravityScale offset mismatch");
static_assert(offsetof(B2BodyDef, sleepThreshold) == 0x2C, "B2BodyDef.sleepThreshold offset mismatch");
static_assert(offsetof(B2BodyDef, name) == 0x30, "B2BodyDef.name offset mismatch");
static_assert(offsetof(B2BodyDef, userData) == 0x38, "B2BodyDef.userData offset mismatch");
static_assert(offsetof(B2BodyDef, motionLocks) == 0x40, "B2BodyDef.motionLocks offset mismatch");
static_assert(offsetof(B2BodyDef, enableSleep) == 0x43, "B2BodyDef.enableSleep offset mismatch");
static_assert(offsetof(B2BodyDef, isAwake) == 0x44, "B2BodyDef.isAwake offset mismatch");
static_assert(offsetof(B2BodyDef, isBullet) == 0x45, "B2BodyDef.isBullet offset mismatch");
static_assert(offsetof(B2BodyDef, isEnabled) == 0x46, "B2BodyDef.isEnabled offset mismatch");
static_assert(offsetof(B2BodyDef, allowFastRotation) == 0x47, "B2BodyDef.allowFastRotation offset mismatch");
static_assert(offsetof(B2BodyDef, mass) == 0x48, "B2BodyDef.mass offset mismatch");
static_assert(offsetof(B2BodyDef, inertia) == 0x4C, "B2BodyDef.inertia offset mismatch");
static_assert(offsetof(B2BodyDef, internalValue) == 0x50, "B2BodyDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
