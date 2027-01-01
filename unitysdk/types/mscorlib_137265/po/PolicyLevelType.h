#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security {
namespace offsets {
struct PolicyLevelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 947u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PolicyLevelType : ::System::Int32 {
    User = 0,
    Machine = 1,
    Enterprise = 2,
    AppDomain = 3,
};
static_assert(sizeof(PolicyLevelType) == 0x4, "PolicyLevelType enum size mismatch");
} // namespace System::Security
