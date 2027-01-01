#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Rot.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7CFC50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSIM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E7C5E70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSIM_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E7CFBB0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BodySim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38185u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_invInertia = 0x10u;
    static constexpr ::std::size_t kField_minExtent = 0x14u;
    static constexpr ::std::size_t kField_flags = 0x18u;
    static constexpr ::std::size_t kField_maxExtent = 0x1Cu;
    static constexpr ::std::size_t kField_torque = 0x20u;
    static constexpr ::std::size_t kField_linearDamping = 0x24u;
    static constexpr ::std::size_t kField_bodyId = 0x28u;
    static constexpr ::std::size_t kField_rotation0 = 0x2Cu;
    static constexpr ::std::size_t kField_center = 0x34u;
    static constexpr ::std::size_t kField_transform = 0x3Cu;
    static constexpr ::std::size_t kField_invMass = 0x4Cu;
    static constexpr ::std::size_t kField_center0 = 0x50u;
    static constexpr ::std::size_t kField_gravityScale = 0x58u;
    static constexpr ::std::size_t kField_force = 0x5Cu;
    static constexpr ::std::size_t kField_localCenter = 0x64u;
    static constexpr ::std::size_t kField_angularDamping = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7CFC50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E7C5E70u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x1E7CFBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BodySim_TypeDefinitionIndex = 38185u;
#pragma pack(push, 1)
class B2BodySim : public ::Il2CppObject {
public:
    ::System::Single invInertia; // 0x10
    ::System::Single minExtent; // 0x14
    ::System::UInt32 flags; // 0x18
    ::System::Single maxExtent; // 0x1C
    ::System::Single torque; // 0x20
    ::System::Single linearDamping; // 0x24
    ::System::Int32 bodyId; // 0x28
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot rotation0; // 0x2C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 center; // 0x34
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform transform; // 0x3C
    ::System::Single invMass; // 0x4C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 center0; // 0x50
    ::System::Single gravityScale; // 0x58
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 force; // 0x5C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 localCenter; // 0x64
    ::System::Single angularDamping; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7CFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E7C5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSIM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSIM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x1E7CFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSIM_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodySim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSIM_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BodySim) == 0x70, "B2BodySim size mismatch");
static_assert(offsetof(B2BodySim, invInertia) == 0x10, "B2BodySim.invInertia offset mismatch");
static_assert(offsetof(B2BodySim, minExtent) == 0x14, "B2BodySim.minExtent offset mismatch");
static_assert(offsetof(B2BodySim, flags) == 0x18, "B2BodySim.flags offset mismatch");
static_assert(offsetof(B2BodySim, maxExtent) == 0x1C, "B2BodySim.maxExtent offset mismatch");
static_assert(offsetof(B2BodySim, torque) == 0x20, "B2BodySim.torque offset mismatch");
static_assert(offsetof(B2BodySim, linearDamping) == 0x24, "B2BodySim.linearDamping offset mismatch");
static_assert(offsetof(B2BodySim, bodyId) == 0x28, "B2BodySim.bodyId offset mismatch");
static_assert(offsetof(B2BodySim, rotation0) == 0x2C, "B2BodySim.rotation0 offset mismatch");
static_assert(offsetof(B2BodySim, center) == 0x34, "B2BodySim.center offset mismatch");
static_assert(offsetof(B2BodySim, transform) == 0x3C, "B2BodySim.transform offset mismatch");
static_assert(offsetof(B2BodySim, invMass) == 0x4C, "B2BodySim.invMass offset mismatch");
static_assert(offsetof(B2BodySim, center0) == 0x50, "B2BodySim.center0 offset mismatch");
static_assert(offsetof(B2BodySim, gravityScale) == 0x58, "B2BodySim.gravityScale offset mismatch");
static_assert(offsetof(B2BodySim, force) == 0x5C, "B2BodySim.force offset mismatch");
static_assert(offsetof(B2BodySim, localCenter) == 0x64, "B2BodySim.localCenter offset mismatch");
static_assert(offsetof(B2BodySim, angularDamping) == 0x6C, "B2BodySim.angularDamping offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
