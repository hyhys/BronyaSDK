#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NNKDKMBKFHC__PCAHDPIDNIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55805u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAIDKAEHMLL = 0x0u;
    static constexpr ::std::size_t kField_KLBFMIGDDHG = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNKDKMBKFHC__PCAHDPIDNIJ_TypeDefinitionIndex = 55805u;
#pragma pack(push, 1)
struct NNKDKMBKFHC__PCAHDPIDNIJ {
    ::BAFJOHPAGFI* HAIDKAEHMLL; // 0x0
    ::System::Single KLBFMIGDDHG; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNKDKMBKFHC__PCAHDPIDNIJ) == 0x10, "NNKDKMBKFHC__PCAHDPIDNIJ size mismatch");
static_assert(offsetof(NNKDKMBKFHC__PCAHDPIDNIJ, HAIDKAEHMLL) == 0x0, "NNKDKMBKFHC__PCAHDPIDNIJ.HAIDKAEHMLL offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__PCAHDPIDNIJ, KLBFMIGDDHG) == 0x8, "NNKDKMBKFHC__PCAHDPIDNIJ.KLBFMIGDDHG offset mismatch");
UNITYSDK_DIAG_POP
