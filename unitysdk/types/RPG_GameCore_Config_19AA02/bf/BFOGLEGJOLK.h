#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BFOGLEGJOLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11165u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPCMOAMHKHB = 0x0u;
    static constexpr ::std::size_t kField_BGJALJKMONK = 0x4u;
    static constexpr ::std::size_t kField_EAIIFNMOLFG = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFOGLEGJOLK_TypeDefinitionIndex = 11165u;
#pragma pack(push, 1)
struct BFOGLEGJOLK {
    ::System::Int32 DPCMOAMHKHB; // 0x0
    ::System::Int32 BGJALJKMONK; // 0x4
    ::System::Single EAIIFNMOLFG; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFOGLEGJOLK) == 0xC, "BFOGLEGJOLK size mismatch");
static_assert(offsetof(BFOGLEGJOLK, DPCMOAMHKHB) == 0x0, "BFOGLEGJOLK.DPCMOAMHKHB offset mismatch");
static_assert(offsetof(BFOGLEGJOLK, BGJALJKMONK) == 0x4, "BFOGLEGJOLK.BGJALJKMONK offset mismatch");
static_assert(offsetof(BFOGLEGJOLK, EAIIFNMOLFG) == 0x8, "BFOGLEGJOLK.EAIIFNMOLFG offset mismatch");
UNITYSDK_DIAG_POP
