#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2JointPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38287u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_joint = 0x0u;
    static constexpr ::std::size_t kField_jointSim = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2JointPair_TypeDefinitionIndex = 38287u;
#pragma pack(push, 1)
struct B2JointPair {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* joint; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* jointSim; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Joint*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTPAIR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2JointPair) == 0x10, "B2JointPair size mismatch");
static_assert(offsetof(B2JointPair, joint) == 0x0, "B2JointPair.joint offset mismatch");
static_assert(offsetof(B2JointPair, jointSim) == 0x8, "B2JointPair.jointSim offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
