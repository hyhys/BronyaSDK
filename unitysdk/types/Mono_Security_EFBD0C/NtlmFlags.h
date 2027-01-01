#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Protocol::Ntlm {
namespace offsets {
struct NtlmFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2276u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NtlmFlags : ::System::Int32 {
    NegotiateUnicode = 1,
    NegotiateOem = 2,
    RequestTarget = 4,
    NegotiateNtlm = 512,
    NegotiateDomainSupplied = 4096,
    NegotiateWorkstationSupplied = 8192,
    NegotiateAlwaysSign = 32768,
    NegotiateNtlm2Key = 524288,
    Negotiate128 = 536870912,
    Negotiate56 = (-2147483647 - 1),
};
static_assert(sizeof(NtlmFlags) == 0x4, "NtlmFlags enum size mismatch");
} // namespace Mono::Security::Protocol::Ntlm
