#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IDKNGJGGMOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74930u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x0u;
    static constexpr ::std::size_t kField_GHGBFCNECLF = 0x8u;
    static constexpr ::std::size_t kField_LKMCODPKPHC = 0xCu;
    static constexpr ::std::size_t kField_BDPFJNEEPJN = 0xDu;
    static constexpr ::std::size_t kField_DPKDEJHHAIF = 0xEu;
    static constexpr ::std::size_t kField_IOBCIMIPEOM = 0xFu;
    static constexpr ::std::size_t kField_OCBFMPOCBIK = 0x10u;
    static constexpr ::std::size_t kField_DLLKPEFLPHN = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDKNGJGGMOI_TypeDefinitionIndex = 74930u;
#pragma pack(push, 1)
struct IDKNGJGGMOI {
    ::System::String* OLOIFNNLKJP; // 0x0
    ::System::Int32 GHGBFCNECLF; // 0x8
    ::System::Boolean LKMCODPKPHC; // 0xC
    ::System::Boolean BDPFJNEEPJN; // 0xD
    ::System::Boolean DPKDEJHHAIF; // 0xE
    ::System::Boolean IOBCIMIPEOM; // 0xF
    ::System::String* OCBFMPOCBIK; // 0x10
    ::System::String* DLLKPEFLPHN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDKNGJGGMOI) == 0x20, "IDKNGJGGMOI size mismatch");
static_assert(offsetof(IDKNGJGGMOI, OLOIFNNLKJP) == 0x0, "IDKNGJGGMOI.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(IDKNGJGGMOI, GHGBFCNECLF) == 0x8, "IDKNGJGGMOI.GHGBFCNECLF offset mismatch");
static_assert(offsetof(IDKNGJGGMOI, LKMCODPKPHC) == 0xC, "IDKNGJGGMOI.LKMCODPKPHC offset mismatch");
static_assert(offsetof(IDKNGJGGMOI, BDPFJNEEPJN) == 0xD, "IDKNGJGGMOI.BDPFJNEEPJN offset mismatch");
static_assert(offsetof(IDKNGJGGMOI, DPKDEJHHAIF) == 0xE, "IDKNGJGGMOI.DPKDEJHHAIF offset mismatch");
static_assert(offsetof(IDKNGJGGMOI, IOBCIMIPEOM) == 0xF, "IDKNGJGGMOI.IOBCIMIPEOM offset mismatch");
static_assert(offsetof(IDKNGJGGMOI, OCBFMPOCBIK) == 0x10, "IDKNGJGGMOI.OCBFMPOCBIK offset mismatch");
static_assert(offsetof(IDKNGJGGMOI, DLLKPEFLPHN) == 0x18, "IDKNGJGGMOI.DLLKPEFLPHN offset mismatch");
UNITYSDK_DIAG_POP
