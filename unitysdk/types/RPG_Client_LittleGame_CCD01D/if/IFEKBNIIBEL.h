#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct IFEKBNIIBEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45122u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_IMBLKEMDAIP = 0xCu;
    static constexpr ::std::size_t kField_HMGKFODIKNF = 0x18u;
    static constexpr ::std::size_t kField_LMLCMFIHBHD = 0x24u;
    static constexpr ::std::size_t kField_HCKELNILFPJ = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFEKBNIIBEL_TypeDefinitionIndex = 45122u;
#pragma pack(push, 1)
struct IFEKBNIIBEL {
    ::UnityEngine::Vector3 BHCMCMADHBF; // 0x0
    ::UnityEngine::Vector3 IMBLKEMDAIP; // 0xC
    ::UnityEngine::Vector3 HMGKFODIKNF; // 0x18
    ::System::Single LMLCMFIHBHD; // 0x24
    ::System::Int32 HCKELNILFPJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFEKBNIIBEL) == 0x2C, "IFEKBNIIBEL size mismatch");
static_assert(offsetof(IFEKBNIIBEL, BHCMCMADHBF) == 0x0, "IFEKBNIIBEL.BHCMCMADHBF offset mismatch");
static_assert(offsetof(IFEKBNIIBEL, IMBLKEMDAIP) == 0xC, "IFEKBNIIBEL.IMBLKEMDAIP offset mismatch");
static_assert(offsetof(IFEKBNIIBEL, HMGKFODIKNF) == 0x18, "IFEKBNIIBEL.HMGKFODIKNF offset mismatch");
static_assert(offsetof(IFEKBNIIBEL, LMLCMFIHBHD) == 0x24, "IFEKBNIIBEL.LMLCMFIHBHD offset mismatch");
static_assert(offsetof(IFEKBNIIBEL, HCKELNILFPJ) == 0x28, "IFEKBNIIBEL.HCKELNILFPJ offset mismatch");
UNITYSDK_DIAG_POP
