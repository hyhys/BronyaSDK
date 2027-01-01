#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Policy {
namespace offsets {
struct PolicyStatementAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 962u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PolicyStatementAttribute : ::System::Int32 {
    Nothing = 0,
    Exclusive = 1,
    LevelFinal = 2,
    All = 3,
};
static_assert(sizeof(PolicyStatementAttribute) == 0x4, "PolicyStatementAttribute enum size mismatch");
} // namespace System::Security::Policy
