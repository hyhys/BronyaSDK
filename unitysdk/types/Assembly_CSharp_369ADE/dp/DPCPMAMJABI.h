#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DPCPMAMJABI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56480u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HECOMGPFKJB = 0x0u;
    static constexpr ::std::size_t kField_COHBBNNKLMN = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPCPMAMJABI_TypeDefinitionIndex = 56480u;
#pragma pack(push, 1)
struct DPCPMAMJABI {
    ::System::Single HECOMGPFKJB; // 0x0
    ::System::Single COHBBNNKLMN; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPCPMAMJABI) == 0x8, "DPCPMAMJABI size mismatch");
static_assert(offsetof(DPCPMAMJABI, HECOMGPFKJB) == 0x0, "DPCPMAMJABI.HECOMGPFKJB offset mismatch");
static_assert(offsetof(DPCPMAMJABI, COHBBNNKLMN) == 0x4, "DPCPMAMJABI.COHBBNNKLMN offset mismatch");
UNITYSDK_DIAG_POP
