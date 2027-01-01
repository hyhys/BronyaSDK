#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct JKEGILKKADN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50964u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FILFKDALEPE = 0x0u;
    static constexpr ::std::size_t kField_AAEHGBPKDPK = 0xCu;
    static constexpr ::std::size_t kField_NPBFLDGDPAD = 0x10u;
    static constexpr ::std::size_t kField_IHNCNFHNDBP = 0x14u;
    static constexpr ::std::size_t kField_GINJBPAPIMB = 0x18u;
    static constexpr ::std::size_t kField_KCPILACCDIF = 0x1Cu;
    static constexpr ::std::size_t kField_OJACNELNIFB = 0x20u;
    static constexpr ::std::size_t kField_LBLDGOGFIEK = 0x24u;
    static constexpr ::std::size_t kField_NDELLKEIKLP = 0x28u;
    static constexpr ::std::size_t kField_GGOOJBIDGAP = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKEGILKKADN_TypeDefinitionIndex = 50964u;
#pragma pack(push, 1)
struct JKEGILKKADN {
    ::UnityEngine::Vector3 FILFKDALEPE; // 0x0
    ::System::Int32 AAEHGBPKDPK; // 0xC
    ::System::Int32 NPBFLDGDPAD; // 0x10
    ::System::Single IHNCNFHNDBP; // 0x14
    ::System::Single GINJBPAPIMB; // 0x18
    ::System::Single KCPILACCDIF; // 0x1C
    ::System::Single OJACNELNIFB; // 0x20
    ::System::Single LBLDGOGFIEK; // 0x24
    ::System::Single NDELLKEIKLP; // 0x28
    ::System::Single GGOOJBIDGAP; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKEGILKKADN) == 0x30, "JKEGILKKADN size mismatch");
static_assert(offsetof(JKEGILKKADN, FILFKDALEPE) == 0x0, "JKEGILKKADN.FILFKDALEPE offset mismatch");
static_assert(offsetof(JKEGILKKADN, AAEHGBPKDPK) == 0xC, "JKEGILKKADN.AAEHGBPKDPK offset mismatch");
static_assert(offsetof(JKEGILKKADN, NPBFLDGDPAD) == 0x10, "JKEGILKKADN.NPBFLDGDPAD offset mismatch");
static_assert(offsetof(JKEGILKKADN, IHNCNFHNDBP) == 0x14, "JKEGILKKADN.IHNCNFHNDBP offset mismatch");
static_assert(offsetof(JKEGILKKADN, GINJBPAPIMB) == 0x18, "JKEGILKKADN.GINJBPAPIMB offset mismatch");
static_assert(offsetof(JKEGILKKADN, KCPILACCDIF) == 0x1C, "JKEGILKKADN.KCPILACCDIF offset mismatch");
static_assert(offsetof(JKEGILKKADN, OJACNELNIFB) == 0x20, "JKEGILKKADN.OJACNELNIFB offset mismatch");
static_assert(offsetof(JKEGILKKADN, LBLDGOGFIEK) == 0x24, "JKEGILKKADN.LBLDGOGFIEK offset mismatch");
static_assert(offsetof(JKEGILKKADN, NDELLKEIKLP) == 0x28, "JKEGILKKADN.NDELLKEIKLP offset mismatch");
static_assert(offsetof(JKEGILKKADN, GGOOJBIDGAP) == 0x2C, "JKEGILKKADN.GGOOJBIDGAP offset mismatch");
UNITYSDK_DIAG_POP
