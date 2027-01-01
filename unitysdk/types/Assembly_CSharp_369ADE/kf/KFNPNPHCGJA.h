#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct KFNPNPHCGJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50952u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FILFKDALEPE = 0x0u;
    static constexpr ::std::size_t kField_OOECFAKCPIL = 0xCu;
    static constexpr ::std::size_t kField_AAEHGBPKDPK = 0x18u;
    static constexpr ::std::size_t kField_BAHADOKJIPI = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFNPNPHCGJA_TypeDefinitionIndex = 50952u;
#pragma pack(push, 1)
struct KFNPNPHCGJA {
    ::UnityEngine::Vector3 FILFKDALEPE; // 0x0
    ::UnityEngine::Vector3 OOECFAKCPIL; // 0xC
    ::System::Int32 AAEHGBPKDPK; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* BAHADOKJIPI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFNPNPHCGJA) == 0x28, "KFNPNPHCGJA size mismatch");
static_assert(offsetof(KFNPNPHCGJA, FILFKDALEPE) == 0x0, "KFNPNPHCGJA.FILFKDALEPE offset mismatch");
static_assert(offsetof(KFNPNPHCGJA, OOECFAKCPIL) == 0xC, "KFNPNPHCGJA.OOECFAKCPIL offset mismatch");
static_assert(offsetof(KFNPNPHCGJA, AAEHGBPKDPK) == 0x18, "KFNPNPHCGJA.AAEHGBPKDPK offset mismatch");
static_assert(offsetof(KFNPNPHCGJA, BAHADOKJIPI) == 0x20, "KFNPNPHCGJA.BAHADOKJIPI offset mismatch");
UNITYSDK_DIAG_POP
