#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CHCFMBONKMD__AKOFGHEJDJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51553u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACOLIFDJPKN = 0x0u;
    static constexpr ::std::size_t kField_BGNCOADIHJN = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHCFMBONKMD__AKOFGHEJDJG_TypeDefinitionIndex = 51553u;
#pragma pack(push, 1)
struct CHCFMBONKMD__AKOFGHEJDJG {
    ::System::Int32 ACOLIFDJPKN; // 0x0
    ::System::Int32 BGNCOADIHJN; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHCFMBONKMD__AKOFGHEJDJG) == 0x8, "CHCFMBONKMD__AKOFGHEJDJG size mismatch");
static_assert(offsetof(CHCFMBONKMD__AKOFGHEJDJG, ACOLIFDJPKN) == 0x0, "CHCFMBONKMD__AKOFGHEJDJG.ACOLIFDJPKN offset mismatch");
static_assert(offsetof(CHCFMBONKMD__AKOFGHEJDJG, BGNCOADIHJN) == 0x4, "CHCFMBONKMD__AKOFGHEJDJG.BGNCOADIHJN offset mismatch");
UNITYSDK_DIAG_POP
