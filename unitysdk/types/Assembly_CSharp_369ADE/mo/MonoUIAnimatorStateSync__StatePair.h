#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoUIAnimatorStateSync__StatePair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceStateName = 0x0u;
    static constexpr ::std::size_t kField_TargetStateName = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIAnimatorStateSync__StatePair_TypeDefinitionIndex = 72130u;
#pragma pack(push, 1)
struct MonoUIAnimatorStateSync__StatePair {
    ::System::String* SourceStateName; // 0x0
    ::System::String* TargetStateName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIAnimatorStateSync__StatePair) == 0x10, "MonoUIAnimatorStateSync__StatePair size mismatch");
static_assert(offsetof(MonoUIAnimatorStateSync__StatePair, SourceStateName) == 0x0, "MonoUIAnimatorStateSync__StatePair.SourceStateName offset mismatch");
static_assert(offsetof(MonoUIAnimatorStateSync__StatePair, TargetStateName) == 0x8, "MonoUIAnimatorStateSync__StatePair.TargetStateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
