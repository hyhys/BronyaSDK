#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct APLNKIAIFEA__KFAIOCOJFEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87261u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPNNFCMGLNH = 0x0u;
    static constexpr ::std::size_t kField_BICEDFBHCCD = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APLNKIAIFEA__KFAIOCOJFEL_TypeDefinitionIndex = 87261u;
#pragma pack(push, 1)
struct APLNKIAIFEA__KFAIOCOJFEL {
    ::System::Boolean NPNNFCMGLNH; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::KHKFODPFGEA* BICEDFBHCCD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APLNKIAIFEA__KFAIOCOJFEL) == 0x10, "APLNKIAIFEA__KFAIOCOJFEL size mismatch");
static_assert(offsetof(APLNKIAIFEA__KFAIOCOJFEL, NPNNFCMGLNH) == 0x0, "APLNKIAIFEA__KFAIOCOJFEL.NPNNFCMGLNH offset mismatch");
static_assert(offsetof(APLNKIAIFEA__KFAIOCOJFEL, BICEDFBHCCD) == 0x8, "APLNKIAIFEA__KFAIOCOJFEL.BICEDFBHCCD offset mismatch");
UNITYSDK_DIAG_POP
