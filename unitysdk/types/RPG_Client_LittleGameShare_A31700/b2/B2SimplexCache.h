#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SimplexCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38361u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_count = 0x0u;
    static constexpr ::std::size_t kField_indexA = 0x2u;
    static constexpr ::std::size_t kField_indexB = 0x5u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SimplexCache_TypeDefinitionIndex = 38361u;
#pragma pack(push, 1)
struct B2SimplexCache {
    ::System::UInt16 count; // 0x0
    ::std::uint8_t indexA[0x3]; // 0x2 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray3<System.Byte>)
    ::std::uint8_t indexB[0x3]; // 0x5 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray3<System.Byte>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SimplexCache) == 0x8, "B2SimplexCache size mismatch");
static_assert(offsetof(B2SimplexCache, count) == 0x0, "B2SimplexCache.count offset mismatch");
static_assert(offsetof(B2SimplexCache, indexA) == 0x2, "B2SimplexCache.indexA offset mismatch");
static_assert(offsetof(B2SimplexCache, indexB) == 0x5, "B2SimplexCache.indexB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
