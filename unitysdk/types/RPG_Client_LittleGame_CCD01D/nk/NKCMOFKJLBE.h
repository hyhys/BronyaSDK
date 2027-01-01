#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NKCMOFKJLBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45112u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOOJOFHAIAA = 0x0u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x1u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x4u;
    static constexpr ::std::size_t kField_LOPPEGGELBJ = 0x8u;
    static constexpr ::std::size_t kField_KNPJGENAKNA = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKCMOFKJLBE_TypeDefinitionIndex = 45112u;
#pragma pack(push, 1)
struct NKCMOFKJLBE {
    ::System::Boolean NOOJOFHAIAA; // 0x0
    ::System::Boolean CAGCHKJHMPD; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Single GCJMFBKLGHI; // 0x4
    ::System::String* LOPPEGGELBJ; // 0x8
    ::System::Boolean KNPJGENAKNA; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKCMOFKJLBE) == 0x18, "NKCMOFKJLBE size mismatch");
static_assert(offsetof(NKCMOFKJLBE, NOOJOFHAIAA) == 0x0, "NKCMOFKJLBE.NOOJOFHAIAA offset mismatch");
static_assert(offsetof(NKCMOFKJLBE, CAGCHKJHMPD) == 0x1, "NKCMOFKJLBE.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(NKCMOFKJLBE, GCJMFBKLGHI) == 0x4, "NKCMOFKJLBE.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(NKCMOFKJLBE, LOPPEGGELBJ) == 0x8, "NKCMOFKJLBE.LOPPEGGELBJ offset mismatch");
static_assert(offsetof(NKCMOFKJLBE, KNPJGENAKNA) == 0x10, "NKCMOFKJLBE.KNPJGENAKNA offset mismatch");
UNITYSDK_DIAG_POP
