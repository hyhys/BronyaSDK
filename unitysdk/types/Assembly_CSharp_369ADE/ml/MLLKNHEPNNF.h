#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MLLKNHEPNNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72728u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAPKEKNHHMH = 0x0u;
    static constexpr ::std::size_t kField_OHONFLPFACM = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLLKNHEPNNF_TypeDefinitionIndex = 72728u;
#pragma pack(push, 1)
struct MLLKNHEPNNF {
    ::System::Int32 DAPKEKNHHMH; // 0x0
    ::System::Boolean OHONFLPFACM; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLLKNHEPNNF) == 0x8, "MLLKNHEPNNF size mismatch");
static_assert(offsetof(MLLKNHEPNNF, DAPKEKNHHMH) == 0x0, "MLLKNHEPNNF.DAPKEKNHHMH offset mismatch");
static_assert(offsetof(MLLKNHEPNNF, OHONFLPFACM) == 0x4, "MLLKNHEPNNF.OHONFLPFACM offset mismatch");
UNITYSDK_DIAG_POP
