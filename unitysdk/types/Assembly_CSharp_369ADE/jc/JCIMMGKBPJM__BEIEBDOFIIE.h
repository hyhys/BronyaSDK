#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JCIMMGKBPJM__BEIEBDOFIIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81321u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFKGOMIMNLD = 0x0u;
    static constexpr ::std::size_t kField_HAFFPHOFOBM = 0x8u;
    static constexpr ::std::size_t kField_DHMAHGKCBJN = 0xCu;
    static constexpr ::std::size_t kField_IGHJFFMLACE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCIMMGKBPJM__BEIEBDOFIIE_TypeDefinitionIndex = 81321u;
#pragma pack(push, 1)
struct JCIMMGKBPJM__BEIEBDOFIIE {
    ::ENEIHJJPNPI* KFKGOMIMNLD; // 0x0
    ::System::Single HAFFPHOFOBM; // 0x8
    ::System::Single DHMAHGKCBJN; // 0xC
    ::System::Single IGHJFFMLACE; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCIMMGKBPJM__BEIEBDOFIIE) == 0x18, "JCIMMGKBPJM__BEIEBDOFIIE size mismatch");
static_assert(offsetof(JCIMMGKBPJM__BEIEBDOFIIE, KFKGOMIMNLD) == 0x0, "JCIMMGKBPJM__BEIEBDOFIIE.KFKGOMIMNLD offset mismatch");
static_assert(offsetof(JCIMMGKBPJM__BEIEBDOFIIE, HAFFPHOFOBM) == 0x8, "JCIMMGKBPJM__BEIEBDOFIIE.HAFFPHOFOBM offset mismatch");
static_assert(offsetof(JCIMMGKBPJM__BEIEBDOFIIE, DHMAHGKCBJN) == 0xC, "JCIMMGKBPJM__BEIEBDOFIIE.DHMAHGKCBJN offset mismatch");
static_assert(offsetof(JCIMMGKBPJM__BEIEBDOFIIE, IGHJFFMLACE) == 0x10, "JCIMMGKBPJM__BEIEBDOFIIE.IGHJFFMLACE offset mismatch");
UNITYSDK_DIAG_POP
