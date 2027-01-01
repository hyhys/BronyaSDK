#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CMIMHAHPAOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58669u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKJCEKNBAEK = 0x0u;
    static constexpr ::std::size_t kField_ELPLIEIMKLP = 0x4u;
    static constexpr ::std::size_t kField_EAFFHGKLALP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMIMHAHPAOC_TypeDefinitionIndex = 58669u;
#pragma pack(push, 1)
struct CMIMHAHPAOC {
    ::System::UInt32 CKJCEKNBAEK; // 0x0
    ::System::UInt32 ELPLIEIMKLP; // 0x4
    ::System::UInt32 EAFFHGKLALP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMIMHAHPAOC) == 0xC, "CMIMHAHPAOC size mismatch");
static_assert(offsetof(CMIMHAHPAOC, CKJCEKNBAEK) == 0x0, "CMIMHAHPAOC.CKJCEKNBAEK offset mismatch");
static_assert(offsetof(CMIMHAHPAOC, ELPLIEIMKLP) == 0x4, "CMIMHAHPAOC.ELPLIEIMKLP offset mismatch");
static_assert(offsetof(CMIMHAHPAOC, EAFFHGKLALP) == 0x8, "CMIMHAHPAOC.EAFFHGKLALP offset mismatch");
UNITYSDK_DIAG_POP
