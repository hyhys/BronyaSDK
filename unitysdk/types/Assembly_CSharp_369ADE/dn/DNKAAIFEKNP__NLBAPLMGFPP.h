#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fi/FILETIME.h"

namespace offsets {
struct DNKAAIFEKNP__NLBAPLMGFPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62403u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBCKGFPOPAA = 0x0u;
    static constexpr ::std::size_t kField_OHFPMMNKPII = 0x4u;
    static constexpr ::std::size_t kField_IJFKFCMNNKP = 0xCu;
    static constexpr ::std::size_t kField_AJJELBMIMEE = 0x14u;
    static constexpr ::std::size_t kField_MLPDAMFCPPG = 0x1Cu;
    static constexpr ::std::size_t kField_BNPPEOPPFOD = 0x20u;
    static constexpr ::std::size_t kField_INAKIMADLKD = 0x24u;
    static constexpr ::std::size_t kField_IBPGKOGDMNA = 0x28u;
    static constexpr ::std::size_t kField_PMLEOIAHDKO = 0x30u;
    static constexpr ::std::size_t kField_CNCKGMCGLPE = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKAAIFEKNP__NLBAPLMGFPP_TypeDefinitionIndex = 62403u;
#pragma pack(push, 1)
struct DNKAAIFEKNP__NLBAPLMGFPP {
    ::System::UInt32 IBCKGFPOPAA; // 0x0
    ::System::Runtime::InteropServices::ComTypes::FILETIME OHFPMMNKPII; // 0x4
    ::System::Runtime::InteropServices::ComTypes::FILETIME IJFKFCMNNKP; // 0xC
    ::System::Runtime::InteropServices::ComTypes::FILETIME AJJELBMIMEE; // 0x14
    ::System::UInt32 MLPDAMFCPPG; // 0x1C
    ::System::UInt32 BNPPEOPPFOD; // 0x20
    ::System::UInt32 INAKIMADLKD; // 0x24
    ::System::UInt32 IBPGKOGDMNA; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* PMLEOIAHDKO; // 0x30
    ::System::String* CNCKGMCGLPE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKAAIFEKNP__NLBAPLMGFPP) == 0x40, "DNKAAIFEKNP__NLBAPLMGFPP size mismatch");
static_assert(offsetof(DNKAAIFEKNP__NLBAPLMGFPP, IBCKGFPOPAA) == 0x0, "DNKAAIFEKNP__NLBAPLMGFPP.IBCKGFPOPAA offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__NLBAPLMGFPP, OHFPMMNKPII) == 0x4, "DNKAAIFEKNP__NLBAPLMGFPP.OHFPMMNKPII offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__NLBAPLMGFPP, IJFKFCMNNKP) == 0xC, "DNKAAIFEKNP__NLBAPLMGFPP.IJFKFCMNNKP offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__NLBAPLMGFPP, AJJELBMIMEE) == 0x14, "DNKAAIFEKNP__NLBAPLMGFPP.AJJELBMIMEE offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__NLBAPLMGFPP, MLPDAMFCPPG) == 0x1C, "DNKAAIFEKNP__NLBAPLMGFPP.MLPDAMFCPPG offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__NLBAPLMGFPP, BNPPEOPPFOD) == 0x20, "DNKAAIFEKNP__NLBAPLMGFPP.BNPPEOPPFOD offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__NLBAPLMGFPP, INAKIMADLKD) == 0x24, "DNKAAIFEKNP__NLBAPLMGFPP.INAKIMADLKD offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__NLBAPLMGFPP, IBPGKOGDMNA) == 0x28, "DNKAAIFEKNP__NLBAPLMGFPP.IBPGKOGDMNA offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__NLBAPLMGFPP, PMLEOIAHDKO) == 0x30, "DNKAAIFEKNP__NLBAPLMGFPP.PMLEOIAHDKO offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__NLBAPLMGFPP, CNCKGMCGLPE) == 0x38, "DNKAAIFEKNP__NLBAPLMGFPP.CNCKGMCGLPE offset mismatch");
UNITYSDK_DIAG_POP
