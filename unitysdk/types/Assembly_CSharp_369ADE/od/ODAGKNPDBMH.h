#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ODAGKNPDBMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58670u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x0u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x4u;
    static constexpr ::std::size_t kField_BMBFOPODIKO = 0x8u;
    static constexpr ::std::size_t kField_JBJBALMAEFB = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODAGKNPDBMH_TypeDefinitionIndex = 58670u;
#pragma pack(push, 1)
struct ODAGKNPDBMH {
    ::System::UInt32 PHFMCACHFIJ; // 0x0
    ::System::UInt32 AAGKEBFHLMC; // 0x4
    ::System::UInt32 BMBFOPODIKO; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppArray<::CMIMHAHPAOC>* JBJBALMAEFB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODAGKNPDBMH) == 0x18, "ODAGKNPDBMH size mismatch");
static_assert(offsetof(ODAGKNPDBMH, PHFMCACHFIJ) == 0x0, "ODAGKNPDBMH.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(ODAGKNPDBMH, AAGKEBFHLMC) == 0x4, "ODAGKNPDBMH.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(ODAGKNPDBMH, BMBFOPODIKO) == 0x8, "ODAGKNPDBMH.BMBFOPODIKO offset mismatch");
static_assert(offsetof(ODAGKNPDBMH, JBJBALMAEFB) == 0x10, "ODAGKNPDBMH.JBJBALMAEFB offset mismatch");
UNITYSDK_DIAG_POP
