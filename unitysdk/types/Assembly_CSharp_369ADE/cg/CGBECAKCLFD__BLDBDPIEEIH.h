#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CGBECAKCLFD__BLDBDPIEEIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79488u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIDFIGFJJLL = 0x0u;
    static constexpr ::std::size_t kField_EGCCFFONIGK = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGBECAKCLFD__BLDBDPIEEIH_TypeDefinitionIndex = 79488u;
#pragma pack(push, 1)
struct CGBECAKCLFD__BLDBDPIEEIH {
    ::System::UInt32 NIDFIGFJJLL; // 0x0
    ::System::Single EGCCFFONIGK; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGBECAKCLFD__BLDBDPIEEIH) == 0x8, "CGBECAKCLFD__BLDBDPIEEIH size mismatch");
static_assert(offsetof(CGBECAKCLFD__BLDBDPIEEIH, NIDFIGFJJLL) == 0x0, "CGBECAKCLFD__BLDBDPIEEIH.NIDFIGFJJLL offset mismatch");
static_assert(offsetof(CGBECAKCLFD__BLDBDPIEEIH, EGCCFFONIGK) == 0x4, "CGBECAKCLFD__BLDBDPIEEIH.EGCCFFONIGK offset mismatch");
UNITYSDK_DIAG_POP
