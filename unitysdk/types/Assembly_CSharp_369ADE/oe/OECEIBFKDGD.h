#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OECEIBFKDGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58674u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIBNIIADGOA = 0x0u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OECEIBFKDGD_TypeDefinitionIndex = 58674u;
#pragma pack(push, 1)
struct OECEIBFKDGD {
    ::System::String* AIBNIIADGOA; // 0x0
    ::System::Int32 AAGKEBFHLMC; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OECEIBFKDGD) == 0x10, "OECEIBFKDGD size mismatch");
static_assert(offsetof(OECEIBFKDGD, AIBNIIADGOA) == 0x0, "OECEIBFKDGD.AIBNIIADGOA offset mismatch");
static_assert(offsetof(OECEIBFKDGD, AAGKEBFHLMC) == 0x8, "OECEIBFKDGD.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
