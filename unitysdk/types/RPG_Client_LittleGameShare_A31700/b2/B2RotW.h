#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2FloatW.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2RotW_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38330u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_C = 0x0u;
    static constexpr ::std::size_t kField_S = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2RotW_TypeDefinitionIndex = 38330u;
#pragma pack(push, 1)
struct B2RotW {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW C; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW S; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2RotW) == 0x20, "B2RotW size mismatch");
static_assert(offsetof(B2RotW, C) == 0x0, "B2RotW.C offset mismatch");
static_assert(offsetof(B2RotW, S) == 0x10, "B2RotW.S offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
