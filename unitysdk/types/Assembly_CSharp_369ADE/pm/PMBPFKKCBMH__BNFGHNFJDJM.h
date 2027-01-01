#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PMBPFKKCBMH__BNFGHNFJDJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76416u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNLCCCCMABF = 0x0u;
    static constexpr ::std::size_t kField_PJBLLHFFKGG = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMBPFKKCBMH__BNFGHNFJDJM_TypeDefinitionIndex = 76416u;
#pragma pack(push, 1)
struct PMBPFKKCBMH__BNFGHNFJDJM {
    ::System::Int32 BNLCCCCMABF; // 0x0
    ::System::Int32 PJBLLHFFKGG; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMBPFKKCBMH__BNFGHNFJDJM) == 0x8, "PMBPFKKCBMH__BNFGHNFJDJM size mismatch");
static_assert(offsetof(PMBPFKKCBMH__BNFGHNFJDJM, BNLCCCCMABF) == 0x0, "PMBPFKKCBMH__BNFGHNFJDJM.BNLCCCCMABF offset mismatch");
static_assert(offsetof(PMBPFKKCBMH__BNFGHNFJDJM, PJBLLHFFKGG) == 0x4, "PMBPFKKCBMH__BNFGHNFJDJM.PJBLLHFFKGG offset mismatch");
UNITYSDK_DIAG_POP
