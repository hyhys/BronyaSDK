#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineClearShot__Pair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41313u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_a = 0x0u;
    static constexpr ::std::size_t kField_b = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineClearShot__Pair_TypeDefinitionIndex = 41313u;
#pragma pack(push, 1)
struct CinemachineClearShot__Pair {
    ::System::Int32 a; // 0x0
    ::System::Single b; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineClearShot__Pair) == 0x8, "CinemachineClearShot__Pair size mismatch");
static_assert(offsetof(CinemachineClearShot__Pair, a) == 0x0, "CinemachineClearShot__Pair.a offset mismatch");
static_assert(offsetof(CinemachineClearShot__Pair, b) == 0x4, "CinemachineClearShot__Pair.b offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
