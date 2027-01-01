#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BPPIINCJEPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58165u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPPIINCJEPP_TypeDefinitionIndex = 58165u;
#pragma pack(push, 1)
struct BPPIINCJEPP {
    ::RPG::GameCore::TeamDataComponent* MCLLALGABAB; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPPIINCJEPP) == 0x8, "BPPIINCJEPP size mismatch");
static_assert(offsetof(BPPIINCJEPP, MCLLALGABAB) == 0x0, "BPPIINCJEPP.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
