#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Plane.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2COLLISIONPLANE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC8FD0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2CollisionPlane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38200u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_plane = 0x0u;
    static constexpr ::std::size_t kField_pushLimit = 0xCu;
    static constexpr ::std::size_t kField_push = 0x10u;
    static constexpr ::std::size_t kField_clipVelocity = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC8FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2CollisionPlane_TypeDefinitionIndex = 38200u;
#pragma pack(push, 1)
struct B2CollisionPlane {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane plane; // 0x0
    ::System::Single pushLimit; // 0xC
    ::System::Single push; // 0x10
    ::System::Boolean clipVelocity; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2COLLISIONPLANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2COLLISIONPLANE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2CollisionPlane) == 0x18, "B2CollisionPlane size mismatch");
static_assert(offsetof(B2CollisionPlane, plane) == 0x0, "B2CollisionPlane.plane offset mismatch");
static_assert(offsetof(B2CollisionPlane, pushLimit) == 0xC, "B2CollisionPlane.pushLimit offset mismatch");
static_assert(offsetof(B2CollisionPlane, push) == 0x10, "B2CollisionPlane.push offset mismatch");
static_assert(offsetof(B2CollisionPlane, clipVelocity) == 0x14, "B2CollisionPlane.clipVelocity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
