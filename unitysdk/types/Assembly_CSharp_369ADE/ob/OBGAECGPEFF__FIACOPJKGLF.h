#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OBGAECGPEFF__FIACOPJKGLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57294u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AABNPBGMOFN = 0x0u;
    static constexpr ::std::size_t kField_GBGDCCKEBBP = 0x8u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x10u;
    static constexpr ::std::size_t kField_KPGCMKJMDHP = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBGAECGPEFF__FIACOPJKGLF_TypeDefinitionIndex = 57294u;
#pragma pack(push, 1)
struct OBGAECGPEFF__FIACOPJKGLF {
    ::System::String* AABNPBGMOFN; // 0x0
    ::RPG::GameCore::DynamicFloat* GBGDCCKEBBP; // 0x8
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x10
    ::std::uint8_t KPGCMKJMDHP[0x8]; // 0x18 (opaque: System.Nullable<RPG.GameCore.DynamicValueContextScope>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBGAECGPEFF__FIACOPJKGLF) == 0x20, "OBGAECGPEFF__FIACOPJKGLF size mismatch");
static_assert(offsetof(OBGAECGPEFF__FIACOPJKGLF, AABNPBGMOFN) == 0x0, "OBGAECGPEFF__FIACOPJKGLF.AABNPBGMOFN offset mismatch");
static_assert(offsetof(OBGAECGPEFF__FIACOPJKGLF, GBGDCCKEBBP) == 0x8, "OBGAECGPEFF__FIACOPJKGLF.GBGDCCKEBBP offset mismatch");
static_assert(offsetof(OBGAECGPEFF__FIACOPJKGLF, HILNFHCPEAD) == 0x10, "OBGAECGPEFF__FIACOPJKGLF.HILNFHCPEAD offset mismatch");
static_assert(offsetof(OBGAECGPEFF__FIACOPJKGLF, KPGCMKJMDHP) == 0x18, "OBGAECGPEFF__FIACOPJKGLF.KPGCMKJMDHP offset mismatch");
UNITYSDK_DIAG_POP
