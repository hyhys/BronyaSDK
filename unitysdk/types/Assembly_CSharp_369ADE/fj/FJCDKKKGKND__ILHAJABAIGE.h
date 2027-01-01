#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FJCDKKKGKND__ILHAJABAIGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50749u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPBFLDGDPAD = 0x0u;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x8u;
    static constexpr ::std::size_t kField_OMNFENLACEI = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJCDKKKGKND__ILHAJABAIGE_TypeDefinitionIndex = 50749u;
#pragma pack(push, 1)
struct FJCDKKKGKND__ILHAJABAIGE {
    ::System::Int32 NPBFLDGDPAD; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* DHMDAEKJENF; // 0x8
    ::System::Boolean OMNFENLACEI; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJCDKKKGKND__ILHAJABAIGE) == 0x18, "FJCDKKKGKND__ILHAJABAIGE size mismatch");
static_assert(offsetof(FJCDKKKGKND__ILHAJABAIGE, NPBFLDGDPAD) == 0x0, "FJCDKKKGKND__ILHAJABAIGE.NPBFLDGDPAD offset mismatch");
static_assert(offsetof(FJCDKKKGKND__ILHAJABAIGE, DHMDAEKJENF) == 0x8, "FJCDKKKGKND__ILHAJABAIGE.DHMDAEKJENF offset mismatch");
static_assert(offsetof(FJCDKKKGKND__ILHAJABAIGE, OMNFENLACEI) == 0x10, "FJCDKKKGKND__ILHAJABAIGE.OMNFENLACEI offset mismatch");
UNITYSDK_DIAG_POP
