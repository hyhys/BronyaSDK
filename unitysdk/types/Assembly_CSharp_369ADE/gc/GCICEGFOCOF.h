#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GCICEGFOCOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71504u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJAPCLPFONL = 0x0u;
    static constexpr ::std::size_t kField_KOCKDONAILB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCICEGFOCOF_TypeDefinitionIndex = 71504u;
#pragma pack(push, 1)
struct GCICEGFOCOF {
    ::System::String* CJAPCLPFONL; // 0x0
    ::UnityEngine::RuntimeAnimatorController* KOCKDONAILB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCICEGFOCOF) == 0x10, "GCICEGFOCOF size mismatch");
static_assert(offsetof(GCICEGFOCOF, CJAPCLPFONL) == 0x0, "GCICEGFOCOF.CJAPCLPFONL offset mismatch");
static_assert(offsetof(GCICEGFOCOF, KOCKDONAILB) == 0x8, "GCICEGFOCOF.KOCKDONAILB offset mismatch");
UNITYSDK_DIAG_POP
