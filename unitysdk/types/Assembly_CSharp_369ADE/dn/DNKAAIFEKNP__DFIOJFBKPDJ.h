#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fi/FILETIME.h"
#include "unitysdk/types/mscorlib_137265/fi/FileAttributes.h"

namespace offsets {
struct DNKAAIFEKNP__DFIOJFBKPDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62402u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBCKGFPOPAA = 0x0u;
    static constexpr ::std::size_t kField_OHFPMMNKPII = 0x4u;
    static constexpr ::std::size_t kField_IJFKFCMNNKP = 0xCu;
    static constexpr ::std::size_t kField_AJJELBMIMEE = 0x14u;
    static constexpr ::std::size_t kField_MLPDAMFCPPG = 0x1Cu;
    static constexpr ::std::size_t kField_BNPPEOPPFOD = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKAAIFEKNP__DFIOJFBKPDJ_TypeDefinitionIndex = 62402u;
#pragma pack(push, 1)
struct DNKAAIFEKNP__DFIOJFBKPDJ {
    ::System::IO::FileAttributes IBCKGFPOPAA; // 0x0
    ::System::Runtime::InteropServices::ComTypes::FILETIME OHFPMMNKPII; // 0x4
    ::System::Runtime::InteropServices::ComTypes::FILETIME IJFKFCMNNKP; // 0xC
    ::System::Runtime::InteropServices::ComTypes::FILETIME AJJELBMIMEE; // 0x14
    ::System::UInt32 MLPDAMFCPPG; // 0x1C
    ::System::UInt32 BNPPEOPPFOD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKAAIFEKNP__DFIOJFBKPDJ) == 0x24, "DNKAAIFEKNP__DFIOJFBKPDJ size mismatch");
static_assert(offsetof(DNKAAIFEKNP__DFIOJFBKPDJ, IBCKGFPOPAA) == 0x0, "DNKAAIFEKNP__DFIOJFBKPDJ.IBCKGFPOPAA offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__DFIOJFBKPDJ, OHFPMMNKPII) == 0x4, "DNKAAIFEKNP__DFIOJFBKPDJ.OHFPMMNKPII offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__DFIOJFBKPDJ, IJFKFCMNNKP) == 0xC, "DNKAAIFEKNP__DFIOJFBKPDJ.IJFKFCMNNKP offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__DFIOJFBKPDJ, AJJELBMIMEE) == 0x14, "DNKAAIFEKNP__DFIOJFBKPDJ.AJJELBMIMEE offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__DFIOJFBKPDJ, MLPDAMFCPPG) == 0x1C, "DNKAAIFEKNP__DFIOJFBKPDJ.MLPDAMFCPPG offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__DFIOJFBKPDJ, BNPPEOPPFOD) == 0x20, "DNKAAIFEKNP__DFIOJFBKPDJ.BNPPEOPPFOD offset mismatch");
UNITYSDK_DIAG_POP
