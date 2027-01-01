#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IKMDCDBLFNB__NHPLJIGCCKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71609u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KELPHDBLHLJ = 0x0u;
    static constexpr ::std::size_t kField_OAJOCBDBDPL = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKMDCDBLFNB__NHPLJIGCCKJ_TypeDefinitionIndex = 71609u;
#pragma pack(push, 1)
struct IKMDCDBLFNB__NHPLJIGCCKJ {
    ::System::Int32 KELPHDBLHLJ; // 0x0
    ::System::Int32 OAJOCBDBDPL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKMDCDBLFNB__NHPLJIGCCKJ) == 0x8, "IKMDCDBLFNB__NHPLJIGCCKJ size mismatch");
static_assert(offsetof(IKMDCDBLFNB__NHPLJIGCCKJ, KELPHDBLHLJ) == 0x0, "IKMDCDBLFNB__NHPLJIGCCKJ.KELPHDBLHLJ offset mismatch");
static_assert(offsetof(IKMDCDBLFNB__NHPLJIGCCKJ, OAJOCBDBDPL) == 0x4, "IKMDCDBLFNB__NHPLJIGCCKJ.OAJOCBDBDPL offset mismatch");
UNITYSDK_DIAG_POP
