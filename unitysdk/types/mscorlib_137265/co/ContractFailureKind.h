#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Contracts {
namespace offsets {
struct ContractFailureKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1587u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ContractFailureKind : ::System::Int32 {
    Precondition = 0,
    Postcondition = 1,
    PostconditionOnException = 2,
    Invariant = 3,
    Assert = 4,
    Assume = 5,
};
static_assert(sizeof(ContractFailureKind) == 0x4, "ContractFailureKind enum size mismatch");
} // namespace System::Diagnostics::Contracts
