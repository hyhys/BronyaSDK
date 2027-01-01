#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DOMKIHFLHCB__IDNFGEJEPMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78593u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCMHOLDHPPH = 0x0u;
    static constexpr ::std::size_t kField_HEIHBJEEGPB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOMKIHFLHCB__IDNFGEJEPMA_TypeDefinitionIndex = 78593u;
#pragma pack(push, 1)
struct DOMKIHFLHCB__IDNFGEJEPMA {
    ::System::UInt32 JCMHOLDHPPH; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::OAHHCMIKODC* HEIHBJEEGPB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOMKIHFLHCB__IDNFGEJEPMA) == 0x10, "DOMKIHFLHCB__IDNFGEJEPMA size mismatch");
static_assert(offsetof(DOMKIHFLHCB__IDNFGEJEPMA, JCMHOLDHPPH) == 0x0, "DOMKIHFLHCB__IDNFGEJEPMA.JCMHOLDHPPH offset mismatch");
static_assert(offsetof(DOMKIHFLHCB__IDNFGEJEPMA, HEIHBJEEGPB) == 0x8, "DOMKIHFLHCB__IDNFGEJEPMA.HEIHBJEEGPB offset mismatch");
UNITYSDK_DIAG_POP
