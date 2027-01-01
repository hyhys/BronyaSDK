#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KAOKBADPJCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82361u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBAKOKJKKLF = 0x0u;
    static constexpr ::std::size_t kField_BDDNONGGGJJ = 0x4u;
    static constexpr ::std::size_t kField_GKCIOGJCBMC = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAOKBADPJCJ_TypeDefinitionIndex = 82361u;
#pragma pack(push, 1)
struct KAOKBADPJCJ {
    ::System::UInt32 FBAKOKJKKLF; // 0x0
    ::System::UInt32 BDDNONGGGJJ; // 0x4
    ::System::UInt32 GKCIOGJCBMC; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAOKBADPJCJ) == 0xC, "KAOKBADPJCJ size mismatch");
static_assert(offsetof(KAOKBADPJCJ, FBAKOKJKKLF) == 0x0, "KAOKBADPJCJ.FBAKOKJKKLF offset mismatch");
static_assert(offsetof(KAOKBADPJCJ, BDDNONGGGJJ) == 0x4, "KAOKBADPJCJ.BDDNONGGGJJ offset mismatch");
static_assert(offsetof(KAOKBADPJCJ, GKCIOGJCBMC) == 0x8, "KAOKBADPJCJ.GKCIOGJCBMC offset mismatch");
UNITYSDK_DIAG_POP
