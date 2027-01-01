#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Plane.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PLANERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECA2A0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2PlaneResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38313u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_plane = 0x0u;
    static constexpr ::std::size_t kField_point = 0xCu;
    static constexpr ::std::size_t kField_hit = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECA2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2PlaneResult_TypeDefinitionIndex = 38313u;
#pragma pack(push, 1)
struct B2PlaneResult {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane plane; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 point; // 0xC
    ::System::Boolean hit; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PLANERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PLANERESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2PlaneResult) == 0x18, "B2PlaneResult size mismatch");
static_assert(offsetof(B2PlaneResult, plane) == 0x0, "B2PlaneResult.plane offset mismatch");
static_assert(offsetof(B2PlaneResult, point) == 0xC, "B2PlaneResult.point offset mismatch");
static_assert(offsetof(B2PlaneResult, hit) == 0x14, "B2PlaneResult.hit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
