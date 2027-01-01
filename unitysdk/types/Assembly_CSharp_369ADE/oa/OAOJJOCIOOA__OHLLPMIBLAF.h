#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OAOJJOCIOOA__OHLLPMIBLAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63089u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICEPLFPKAHC = 0x0u;
    static constexpr ::std::size_t kField_NDAAAOEGMNL = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAOJJOCIOOA__OHLLPMIBLAF_TypeDefinitionIndex = 63089u;
#pragma pack(push, 1)
struct OAOJJOCIOOA__OHLLPMIBLAF {
    ::System::String* ICEPLFPKAHC; // 0x0
    ::System::String* NDAAAOEGMNL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAOJJOCIOOA__OHLLPMIBLAF) == 0x10, "OAOJJOCIOOA__OHLLPMIBLAF size mismatch");
static_assert(offsetof(OAOJJOCIOOA__OHLLPMIBLAF, ICEPLFPKAHC) == 0x0, "OAOJJOCIOOA__OHLLPMIBLAF.ICEPLFPKAHC offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__OHLLPMIBLAF, NDAAAOEGMNL) == 0x8, "OAOJJOCIOOA__OHLLPMIBLAF.NDAAAOEGMNL offset mismatch");
UNITYSDK_DIAG_POP
