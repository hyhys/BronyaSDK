#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KEHLFNHAMLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45189u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEJEAABCFLB = 0x0u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x4u;
    static constexpr ::std::size_t kField_CJLDJAHCKLP = 0x8u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEHLFNHAMLA_TypeDefinitionIndex = 45189u;
#pragma pack(push, 1)
struct KEHLFNHAMLA {
    ::System::Single JEJEAABCFLB; // 0x0
    ::System::Single BJOCBPFKJDP; // 0x4
    ::System::Single CJLDJAHCKLP; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::FiveDimSplineMovePoint* EABKOHGCHFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEHLFNHAMLA) == 0x18, "KEHLFNHAMLA size mismatch");
static_assert(offsetof(KEHLFNHAMLA, JEJEAABCFLB) == 0x0, "KEHLFNHAMLA.JEJEAABCFLB offset mismatch");
static_assert(offsetof(KEHLFNHAMLA, BJOCBPFKJDP) == 0x4, "KEHLFNHAMLA.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(KEHLFNHAMLA, CJLDJAHCKLP) == 0x8, "KEHLFNHAMLA.CJLDJAHCKLP offset mismatch");
static_assert(offsetof(KEHLFNHAMLA, EABKOHGCHFP) == 0x10, "KEHLFNHAMLA.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
