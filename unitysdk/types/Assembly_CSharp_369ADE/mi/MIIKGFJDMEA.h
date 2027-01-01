#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MIIKGFJDMEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59531u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMPGPIDDJGI = 0x0u;
    static constexpr ::std::size_t kField_NOIIIOKMIIN = 0x4u;
    static constexpr ::std::size_t kField_PABNBPLINFB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIIKGFJDMEA_TypeDefinitionIndex = 59531u;
#pragma pack(push, 1)
struct MIIKGFJDMEA {
    ::System::Int32 PMPGPIDDJGI; // 0x0
    ::System::Int32 NOIIIOKMIIN; // 0x4
    ::System::UInt32 PABNBPLINFB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIIKGFJDMEA) == 0xC, "MIIKGFJDMEA size mismatch");
static_assert(offsetof(MIIKGFJDMEA, PMPGPIDDJGI) == 0x0, "MIIKGFJDMEA.PMPGPIDDJGI offset mismatch");
static_assert(offsetof(MIIKGFJDMEA, NOIIIOKMIIN) == 0x4, "MIIKGFJDMEA.NOIIIOKMIIN offset mismatch");
static_assert(offsetof(MIIKGFJDMEA, PABNBPLINFB) == 0x8, "MIIKGFJDMEA.PABNBPLINFB offset mismatch");
UNITYSDK_DIAG_POP
