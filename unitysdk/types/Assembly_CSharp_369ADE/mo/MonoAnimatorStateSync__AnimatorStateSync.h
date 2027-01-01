#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorStateSync__AnimatorStateSync_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71677u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sourceStateName = 0x0u;
    static constexpr ::std::size_t kField_targetStateName = 0x8u;
    static constexpr ::std::size_t kField_SourceStateHash = 0x10u;
    static constexpr ::std::size_t kField_TargetStateHash = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorStateSync__AnimatorStateSync_TypeDefinitionIndex = 71677u;
#pragma pack(push, 1)
struct MonoAnimatorStateSync__AnimatorStateSync {
    ::System::String* sourceStateName; // 0x0
    ::System::String* targetStateName; // 0x8
    ::System::Int32 SourceStateHash; // 0x10
    ::System::Int32 TargetStateHash; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorStateSync__AnimatorStateSync) == 0x18, "MonoAnimatorStateSync__AnimatorStateSync size mismatch");
static_assert(offsetof(MonoAnimatorStateSync__AnimatorStateSync, sourceStateName) == 0x0, "MonoAnimatorStateSync__AnimatorStateSync.sourceStateName offset mismatch");
static_assert(offsetof(MonoAnimatorStateSync__AnimatorStateSync, targetStateName) == 0x8, "MonoAnimatorStateSync__AnimatorStateSync.targetStateName offset mismatch");
static_assert(offsetof(MonoAnimatorStateSync__AnimatorStateSync, SourceStateHash) == 0x10, "MonoAnimatorStateSync__AnimatorStateSync.SourceStateHash offset mismatch");
static_assert(offsetof(MonoAnimatorStateSync__AnimatorStateSync, TargetStateHash) == 0x14, "MonoAnimatorStateSync__AnimatorStateSync.TargetStateHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
