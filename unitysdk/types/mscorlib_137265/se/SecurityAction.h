#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Permissions {
namespace offsets {
struct SecurityAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 965u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SecurityAction : ::System::Int32 {
    Demand = 2,
    Assert = 3,
    Deny = 4,
    PermitOnly = 5,
    LinkDemand = 6,
    InheritanceDemand = 7,
    RequestMinimum = 8,
    RequestOptional = 9,
    RequestRefuse = 10,
};
static_assert(sizeof(SecurityAction) == 0x4, "SecurityAction enum size mismatch");
} // namespace System::Security::Permissions
