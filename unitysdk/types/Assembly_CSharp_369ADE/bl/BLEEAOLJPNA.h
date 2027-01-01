#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct BLEEAOLJPNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50953u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FILFKDALEPE = 0x0u;
    static constexpr ::std::size_t kField_AAEHGBPKDPK = 0xCu;
    static constexpr ::std::size_t kField_BAHADOKJIPI = 0x10u;
    static constexpr ::std::size_t kField_LMDJFNJAGHH = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLEEAOLJPNA_TypeDefinitionIndex = 50953u;
#pragma pack(push, 1)
struct BLEEAOLJPNA {
    ::UnityEngine::Vector3 FILFKDALEPE; // 0x0
    ::System::Int32 AAEHGBPKDPK; // 0xC
    ::System::String* BAHADOKJIPI; // 0x10
    ::System::Int32 LMDJFNJAGHH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLEEAOLJPNA) == 0x20, "BLEEAOLJPNA size mismatch");
static_assert(offsetof(BLEEAOLJPNA, FILFKDALEPE) == 0x0, "BLEEAOLJPNA.FILFKDALEPE offset mismatch");
static_assert(offsetof(BLEEAOLJPNA, AAEHGBPKDPK) == 0xC, "BLEEAOLJPNA.AAEHGBPKDPK offset mismatch");
static_assert(offsetof(BLEEAOLJPNA, BAHADOKJIPI) == 0x10, "BLEEAOLJPNA.BAHADOKJIPI offset mismatch");
static_assert(offsetof(BLEEAOLJPNA, LMDJFNJAGHH) == 0x18, "BLEEAOLJPNA.LMDJFNJAGHH offset mismatch");
UNITYSDK_DIAG_POP
