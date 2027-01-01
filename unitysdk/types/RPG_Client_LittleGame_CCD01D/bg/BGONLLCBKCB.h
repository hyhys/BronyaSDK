#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BGONLLCBKCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOOJOFHAIAA = 0x0u;
    static constexpr ::std::size_t kField_KLJGKPLHOAD = 0x1u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x4u;
    static constexpr ::std::size_t kField_LOPPEGGELBJ = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGONLLCBKCB_TypeDefinitionIndex = 45103u;
#pragma pack(push, 1)
struct BGONLLCBKCB {
    ::System::Boolean NOOJOFHAIAA; // 0x0
    ::System::Boolean KLJGKPLHOAD; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Int32 MNMHMECGDAK; // 0x4
    ::System::String* LOPPEGGELBJ; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGONLLCBKCB) == 0x10, "BGONLLCBKCB size mismatch");
static_assert(offsetof(BGONLLCBKCB, NOOJOFHAIAA) == 0x0, "BGONLLCBKCB.NOOJOFHAIAA offset mismatch");
static_assert(offsetof(BGONLLCBKCB, KLJGKPLHOAD) == 0x1, "BGONLLCBKCB.KLJGKPLHOAD offset mismatch");
static_assert(offsetof(BGONLLCBKCB, MNMHMECGDAK) == 0x4, "BGONLLCBKCB.MNMHMECGDAK offset mismatch");
static_assert(offsetof(BGONLLCBKCB, LOPPEGGELBJ) == 0x8, "BGONLLCBKCB.LOPPEGGELBJ offset mismatch");
UNITYSDK_DIAG_POP
