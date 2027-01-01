#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MIHOKHPKAAG__FPBLALLMMNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36934u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIPMIOOMKHL = 0x0u;
    static constexpr ::std::size_t kField_NJBOOGJPIMN = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIHOKHPKAAG__FPBLALLMMNJ_TypeDefinitionIndex = 36934u;
#pragma pack(push, 1)
struct MIHOKHPKAAG__FPBLALLMMNJ {
    ::System::Int32 HIPMIOOMKHL; // 0x0
    ::System::Int32 NJBOOGJPIMN; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIHOKHPKAAG__FPBLALLMMNJ) == 0x8, "MIHOKHPKAAG__FPBLALLMMNJ size mismatch");
static_assert(offsetof(MIHOKHPKAAG__FPBLALLMMNJ, HIPMIOOMKHL) == 0x0, "MIHOKHPKAAG__FPBLALLMMNJ.HIPMIOOMKHL offset mismatch");
static_assert(offsetof(MIHOKHPKAAG__FPBLALLMMNJ, NJBOOGJPIMN) == 0x4, "MIHOKHPKAAG__FPBLALLMMNJ.NJBOOGJPIMN offset mismatch");
UNITYSDK_DIAG_POP
