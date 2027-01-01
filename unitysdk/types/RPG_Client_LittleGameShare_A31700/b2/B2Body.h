#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyType.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C5F00)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Body_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38179u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_userData = 0x18u;
    static constexpr ::std::size_t kField_bodyMoveIndex = 0x20u;
    static constexpr ::std::size_t kField_headJointKey = 0x24u;
    static constexpr ::std::size_t kField_contactCount = 0x28u;
    static constexpr ::std::size_t kField_islandPrev = 0x2Cu;
    static constexpr ::std::size_t kField_id = 0x30u;
    static constexpr ::std::size_t kField_headShapeId = 0x34u;
    static constexpr ::std::size_t kField_inertia = 0x38u;
    static constexpr ::std::size_t kField_islandId = 0x3Cu;
    static constexpr ::std::size_t kField_setIndex = 0x40u;
    static constexpr ::std::size_t kField_islandNext = 0x44u;
    static constexpr ::std::size_t kField_jointCount = 0x48u;
    static constexpr ::std::size_t kField_localIndex = 0x4Cu;
    static constexpr ::std::size_t kField_sleepThreshold = 0x50u;
    static constexpr ::std::size_t kField_mass = 0x54u;
    static constexpr ::std::size_t kField_headChainId = 0x58u;
    static constexpr ::std::size_t kField_flags = 0x5Cu;
    static constexpr ::std::size_t kField_type = 0x60u;
    static constexpr ::std::size_t kField_isMarked = 0x64u;
    static constexpr ::std::size_t kField_enableSleep = 0x65u;
    static constexpr ::std::size_t kField_generation = 0x66u;
    static constexpr ::std::size_t kField_shapeCount = 0x68u;
    static constexpr ::std::size_t kField_sleepTime = 0x6Cu;
    static constexpr ::std::size_t kField_headContactKey = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7C5F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Body_TypeDefinitionIndex = 38179u;
#pragma pack(push, 1)
class B2Body : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::Il2CppObject* userData; // 0x18
    ::System::Int32 bodyMoveIndex; // 0x20
    ::System::Int32 headJointKey; // 0x24
    ::System::Int32 contactCount; // 0x28
    ::System::Int32 islandPrev; // 0x2C
    ::System::Int32 id; // 0x30
    ::System::Int32 headShapeId; // 0x34
    ::System::Single inertia; // 0x38
    ::System::Int32 islandId; // 0x3C
    ::System::Int32 setIndex; // 0x40
    ::System::Int32 islandNext; // 0x44
    ::System::Int32 jointCount; // 0x48
    ::System::Int32 localIndex; // 0x4C
    ::System::Single sleepThreshold; // 0x50
    ::System::Single mass; // 0x54
    ::System::Int32 headChainId; // 0x58
    ::System::UInt32 flags; // 0x5C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType type; // 0x60
    ::System::Boolean isMarked; // 0x64
    ::System::Boolean enableSleep; // 0x65
    ::System::UInt16 generation; // 0x66
    ::System::Int32 shapeCount; // 0x68
    ::System::Single sleepTime; // 0x6C
    ::System::Int32 headContactKey; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7C5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Body) == 0x78, "B2Body size mismatch");
static_assert(offsetof(B2Body, name) == 0x10, "B2Body.name offset mismatch");
static_assert(offsetof(B2Body, userData) == 0x18, "B2Body.userData offset mismatch");
static_assert(offsetof(B2Body, bodyMoveIndex) == 0x20, "B2Body.bodyMoveIndex offset mismatch");
static_assert(offsetof(B2Body, headJointKey) == 0x24, "B2Body.headJointKey offset mismatch");
static_assert(offsetof(B2Body, contactCount) == 0x28, "B2Body.contactCount offset mismatch");
static_assert(offsetof(B2Body, islandPrev) == 0x2C, "B2Body.islandPrev offset mismatch");
static_assert(offsetof(B2Body, id) == 0x30, "B2Body.id offset mismatch");
static_assert(offsetof(B2Body, headShapeId) == 0x34, "B2Body.headShapeId offset mismatch");
static_assert(offsetof(B2Body, inertia) == 0x38, "B2Body.inertia offset mismatch");
static_assert(offsetof(B2Body, islandId) == 0x3C, "B2Body.islandId offset mismatch");
static_assert(offsetof(B2Body, setIndex) == 0x40, "B2Body.setIndex offset mismatch");
static_assert(offsetof(B2Body, islandNext) == 0x44, "B2Body.islandNext offset mismatch");
static_assert(offsetof(B2Body, jointCount) == 0x48, "B2Body.jointCount offset mismatch");
static_assert(offsetof(B2Body, localIndex) == 0x4C, "B2Body.localIndex offset mismatch");
static_assert(offsetof(B2Body, sleepThreshold) == 0x50, "B2Body.sleepThreshold offset mismatch");
static_assert(offsetof(B2Body, mass) == 0x54, "B2Body.mass offset mismatch");
static_assert(offsetof(B2Body, headChainId) == 0x58, "B2Body.headChainId offset mismatch");
static_assert(offsetof(B2Body, flags) == 0x5C, "B2Body.flags offset mismatch");
static_assert(offsetof(B2Body, type) == 0x60, "B2Body.type offset mismatch");
static_assert(offsetof(B2Body, isMarked) == 0x64, "B2Body.isMarked offset mismatch");
static_assert(offsetof(B2Body, enableSleep) == 0x65, "B2Body.enableSleep offset mismatch");
static_assert(offsetof(B2Body, generation) == 0x66, "B2Body.generation offset mismatch");
static_assert(offsetof(B2Body, shapeCount) == 0x68, "B2Body.shapeCount offset mismatch");
static_assert(offsetof(B2Body, sleepTime) == 0x6C, "B2Body.sleepTime offset mismatch");
static_assert(offsetof(B2Body, headContactKey) == 0x70, "B2Body.headContactKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
