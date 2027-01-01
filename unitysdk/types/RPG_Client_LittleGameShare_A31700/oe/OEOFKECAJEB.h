#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OEOFKECAJEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38760u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x0u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x4u;
    static constexpr ::std::size_t kField_MNBBCAMDGDI = 0x8u;
    static constexpr ::std::size_t kField_COPPDBJEGCE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEOFKECAJEB_TypeDefinitionIndex = 38760u;
#pragma pack(push, 1)
struct OEOFKECAJEB {
    ::System::UInt32 BOKJJKFCFME; // 0x0
    ::System::UInt32 AAGKEBFHLMC; // 0x4
    ::System::Boolean MNBBCAMDGDI; // 0x8
    ::std::uint8_t _pad_0x9[0x7];
    ::System::UInt64 COPPDBJEGCE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEOFKECAJEB) == 0x18, "OEOFKECAJEB size mismatch");
static_assert(offsetof(OEOFKECAJEB, BOKJJKFCFME) == 0x0, "OEOFKECAJEB.BOKJJKFCFME offset mismatch");
static_assert(offsetof(OEOFKECAJEB, AAGKEBFHLMC) == 0x4, "OEOFKECAJEB.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(OEOFKECAJEB, MNBBCAMDGDI) == 0x8, "OEOFKECAJEB.MNBBCAMDGDI offset mismatch");
static_assert(offsetof(OEOFKECAJEB, COPPDBJEGCE) == 0x10, "OEOFKECAJEB.COPPDBJEGCE offset mismatch");
UNITYSDK_DIAG_POP
