#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Rot.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SWEEP_CTOR_OFFSET UNITYSDK_OFFSET(0xFF40)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Sweep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38374u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localCenter = 0x0u;
    static constexpr ::std::size_t kField_c1 = 0x8u;
    static constexpr ::std::size_t kField_c2 = 0x10u;
    static constexpr ::std::size_t kField_q1 = 0x18u;
    static constexpr ::std::size_t kField_q2 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Sweep_TypeDefinitionIndex = 38374u;
#pragma pack(push, 1)
struct B2Sweep {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 localCenter; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 c1; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 c2; // 0x10
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot q1; // 0x18
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot q2; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a4, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SWEEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SWEEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Sweep) == 0x28, "B2Sweep size mismatch");
static_assert(offsetof(B2Sweep, localCenter) == 0x0, "B2Sweep.localCenter offset mismatch");
static_assert(offsetof(B2Sweep, c1) == 0x8, "B2Sweep.c1 offset mismatch");
static_assert(offsetof(B2Sweep, c2) == 0x10, "B2Sweep.c2 offset mismatch");
static_assert(offsetof(B2Sweep, q1) == 0x18, "B2Sweep.q1 offset mismatch");
static_assert(offsetof(B2Sweep, q2) == 0x20, "B2Sweep.q2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
