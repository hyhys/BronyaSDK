#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct Random__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4250u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_s0 = 0x0u;
    static constexpr ::std::size_t kField_s1 = 0x4u;
    static constexpr ::std::size_t kField_s2 = 0x8u;
    static constexpr ::std::size_t kField_s3 = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Random__State_TypeDefinitionIndex = 4250u;
#pragma pack(push, 1)
struct Random__State {
    ::System::Int32 s0; // 0x0
    ::System::Int32 s1; // 0x4
    ::System::Int32 s2; // 0x8
    ::System::Int32 s3; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Random__State) == 0x10, "Random__State size mismatch");
static_assert(offsetof(Random__State, s0) == 0x0, "Random__State.s0 offset mismatch");
static_assert(offsetof(Random__State, s1) == 0x4, "Random__State.s1 offset mismatch");
static_assert(offsetof(Random__State, s2) == 0x8, "Random__State.s2 offset mismatch");
static_assert(offsetof(Random__State, s3) == 0xC, "Random__State.s3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
