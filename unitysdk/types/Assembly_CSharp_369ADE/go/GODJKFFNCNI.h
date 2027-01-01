#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GODJKFFNCNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56728u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJMEEOIEMMM = 0x0u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GODJKFFNCNI_TypeDefinitionIndex = 56728u;
#pragma pack(push, 1)
struct GODJKFFNCNI {
    ::System::Int32 MJMEEOIEMMM; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* MNDFOPKBHKP; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GODJKFFNCNI) == 0x10, "GODJKFFNCNI size mismatch");
static_assert(offsetof(GODJKFFNCNI, MJMEEOIEMMM) == 0x0, "GODJKFFNCNI.MJMEEOIEMMM offset mismatch");
static_assert(offsetof(GODJKFFNCNI, MNDFOPKBHKP) == 0x8, "GODJKFFNCNI.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
