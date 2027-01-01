#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Lifetime {
namespace offsets {
struct LeaseState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1244u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LeaseState : ::System::Int32 {
    Null = 0,
    Initial = 1,
    Active = 2,
    Renewing = 3,
    Expired = 4,
};
static_assert(sizeof(LeaseState) == 0x4, "LeaseState enum size mismatch");
} // namespace System::Runtime::Remoting::Lifetime
