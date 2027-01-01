#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"

namespace offsets {
struct OAIHDMLLLAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72463u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBOGNIOIJFF = 0x0u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAIHDMLLLAI_TypeDefinitionIndex = 72463u;
#pragma pack(push, 1)
struct OAIHDMLLLAI {
    ::JOGBIBJLPJB JBOGNIOIJFF; // 0x0
    ::System::Single JFAGECNFHJL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAIHDMLLLAI) == 0xC, "OAIHDMLLLAI size mismatch");
static_assert(offsetof(OAIHDMLLLAI, JBOGNIOIJFF) == 0x0, "OAIHDMLLLAI.JBOGNIOIJFF offset mismatch");
static_assert(offsetof(OAIHDMLLLAI, JFAGECNFHJL) == 0x8, "OAIHDMLLLAI.JFAGECNFHJL offset mismatch");
UNITYSDK_DIAG_POP
