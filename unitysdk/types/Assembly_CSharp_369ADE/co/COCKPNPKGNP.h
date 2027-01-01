#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ip/IPAGLJGIIJB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNIKNNFPBEJ.h"

namespace offsets {
struct COCKPNPKGNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49566u;
    static constexpr ::std::size_t kSize = 0x4Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEHIFANNKEJ = 0x0u;
    static constexpr ::std::size_t kField_BAGAKKJLCOH = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COCKPNPKGNP_TypeDefinitionIndex = 49566u;
#pragma pack(push, 1)
struct COCKPNPKGNP {
    ::JNIKNNFPBEJ PEHIFANNKEJ; // 0x0
    ::IPAGLJGIIJB BAGAKKJLCOH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COCKPNPKGNP) == 0x4C, "COCKPNPKGNP size mismatch");
static_assert(offsetof(COCKPNPKGNP, PEHIFANNKEJ) == 0x0, "COCKPNPKGNP.PEHIFANNKEJ offset mismatch");
static_assert(offsetof(COCKPNPKGNP, BAGAKKJLCOH) == 0x24, "COCKPNPKGNP.BAGAKKJLCOH offset mismatch");
UNITYSDK_DIAG_POP
