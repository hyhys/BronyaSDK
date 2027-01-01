#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TreeBin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38383u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aabb = 0x0u;
    static constexpr ::std::size_t kField_count = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2TreeBin_TypeDefinitionIndex = 38383u;
#pragma pack(push, 1)
struct B2TreeBin {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB aabb; // 0x0
    ::System::Int32 count; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2TreeBin) == 0x14, "B2TreeBin size mismatch");
static_assert(offsetof(B2TreeBin, aabb) == 0x0, "B2TreeBin.aabb offset mismatch");
static_assert(offsetof(B2TreeBin, count) == 0x10, "B2TreeBin.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
