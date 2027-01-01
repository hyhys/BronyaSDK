#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Protocol::Ntlm {
namespace offsets {
struct NtlmAuthLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2275u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NtlmAuthLevel : ::System::Int32 {
    LM_and_NTLM = 0,
    LM_and_NTLM_and_try_NTLMv2_Session = 1,
    NTLM_only = 2,
    NTLMv2_only = 3,
};
static_assert(sizeof(NtlmAuthLevel) == 0x4, "NtlmAuthLevel enum size mismatch");
} // namespace Mono::Security::Protocol::Ntlm
