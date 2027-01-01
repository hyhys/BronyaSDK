#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7D1960)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSIM_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E7D0B70)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactSim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38218u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_friction = 0x10u;
    static constexpr ::std::size_t kField_simFlags = 0x14u;
    static constexpr ::std::size_t kField_shapeIdA = 0x18u;
    static constexpr ::std::size_t kField_manifold = 0x1Cu;
    static constexpr ::std::size_t kField_restitution = 0x8Cu;
    static constexpr ::std::size_t kField_tangentSpeed = 0x90u;
    static constexpr ::std::size_t kField_shapeIdB = 0x94u;
    static constexpr ::std::size_t kField_invIB = 0x98u;
    static constexpr ::std::size_t kField_invIA = 0x9Cu;
    static constexpr ::std::size_t kField_bodySimIndexA = 0xA0u;
    static constexpr ::std::size_t kField_rollingResistance = 0xA4u;
    static constexpr ::std::size_t kField_bodySimIndexB = 0xA8u;
    static constexpr ::std::size_t kField_contactId = 0xACu;
    static constexpr ::std::size_t kField_cache = 0xB0u;
    static constexpr ::std::size_t kField_invMassB = 0xB8u;
    static constexpr ::std::size_t kField_invMassA = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7D1960u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x1E7D0B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactSim_TypeDefinitionIndex = 38218u;
#pragma pack(push, 1)
class B2ContactSim : public ::Il2CppObject {
public:
    ::System::Single friction; // 0x10
    ::System::UInt32 simFlags; // 0x14
    ::System::Int32 shapeIdA; // 0x18
    ::std::uint8_t manifold[0x70]; // 0x1C (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Manifold)
    ::System::Single restitution; // 0x8C
    ::System::Single tangentSpeed; // 0x90
    ::System::Int32 shapeIdB; // 0x94
    ::System::Single invIB; // 0x98
    ::System::Single invIA; // 0x9C
    ::System::Int32 bodySimIndexA; // 0xA0
    ::System::Single rollingResistance; // 0xA4
    ::System::Int32 bodySimIndexB; // 0xA8
    ::System::Int32 contactId; // 0xAC
    ::std::uint8_t cache[0x8]; // 0xB0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2SimplexCache)
    ::System::Single invMassB; // 0xB8
    ::System::Single invMassA; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7D1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x1E7D0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSIM_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTSIM_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactSim) == 0xC0, "B2ContactSim size mismatch");
static_assert(offsetof(B2ContactSim, friction) == 0x10, "B2ContactSim.friction offset mismatch");
static_assert(offsetof(B2ContactSim, simFlags) == 0x14, "B2ContactSim.simFlags offset mismatch");
static_assert(offsetof(B2ContactSim, shapeIdA) == 0x18, "B2ContactSim.shapeIdA offset mismatch");
static_assert(offsetof(B2ContactSim, manifold) == 0x1C, "B2ContactSim.manifold offset mismatch");
static_assert(offsetof(B2ContactSim, restitution) == 0x8C, "B2ContactSim.restitution offset mismatch");
static_assert(offsetof(B2ContactSim, tangentSpeed) == 0x90, "B2ContactSim.tangentSpeed offset mismatch");
static_assert(offsetof(B2ContactSim, shapeIdB) == 0x94, "B2ContactSim.shapeIdB offset mismatch");
static_assert(offsetof(B2ContactSim, invIB) == 0x98, "B2ContactSim.invIB offset mismatch");
static_assert(offsetof(B2ContactSim, invIA) == 0x9C, "B2ContactSim.invIA offset mismatch");
static_assert(offsetof(B2ContactSim, bodySimIndexA) == 0xA0, "B2ContactSim.bodySimIndexA offset mismatch");
static_assert(offsetof(B2ContactSim, rollingResistance) == 0xA4, "B2ContactSim.rollingResistance offset mismatch");
static_assert(offsetof(B2ContactSim, bodySimIndexB) == 0xA8, "B2ContactSim.bodySimIndexB offset mismatch");
static_assert(offsetof(B2ContactSim, contactId) == 0xAC, "B2ContactSim.contactId offset mismatch");
static_assert(offsetof(B2ContactSim, cache) == 0xB0, "B2ContactSim.cache offset mismatch");
static_assert(offsetof(B2ContactSim, invMassB) == 0xB8, "B2ContactSim.invMassB offset mismatch");
static_assert(offsetof(B2ContactSim, invMassA) == 0xBC, "B2ContactSim.invMassA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
