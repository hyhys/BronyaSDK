#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BMAIAAKIGGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58361u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMECKACCOCI = 0x0u;
    static constexpr ::std::size_t kField_FOOAGDBHGAE = 0x4u;
    static constexpr ::std::size_t kField_CKCMKHEBJPA = 0x8u;
    static constexpr ::std::size_t kField_BDCOFIOCJFO = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMAIAAKIGGD_TypeDefinitionIndex = 58361u;
#pragma pack(push, 1)
struct BMAIAAKIGGD {
    ::System::UInt32 FMECKACCOCI; // 0x0
    ::System::UInt32 FOOAGDBHGAE; // 0x4
    ::System::UInt32 CKCMKHEBJPA; // 0x8
    ::System::UInt32 BDCOFIOCJFO; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMAIAAKIGGD) == 0x10, "BMAIAAKIGGD size mismatch");
static_assert(offsetof(BMAIAAKIGGD, FMECKACCOCI) == 0x0, "BMAIAAKIGGD.FMECKACCOCI offset mismatch");
static_assert(offsetof(BMAIAAKIGGD, FOOAGDBHGAE) == 0x4, "BMAIAAKIGGD.FOOAGDBHGAE offset mismatch");
static_assert(offsetof(BMAIAAKIGGD, CKCMKHEBJPA) == 0x8, "BMAIAAKIGGD.CKCMKHEBJPA offset mismatch");
static_assert(offsetof(BMAIAAKIGGD, BDCOFIOCJFO) == 0xC, "BMAIAAKIGGD.BDCOFIOCJFO offset mismatch");
UNITYSDK_DIAG_POP
