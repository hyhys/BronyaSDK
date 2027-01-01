#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KHNIAFDBHCD__HDJKCJEJPJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82154u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDEEHGCEOKN = 0x0u;
    static constexpr ::std::size_t kField_HDONIMNAOMD = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHNIAFDBHCD__HDJKCJEJPJI_TypeDefinitionIndex = 82154u;
#pragma pack(push, 1)
struct KHNIAFDBHCD__HDJKCJEJPJI {
    ::System::String* CDEEHGCEOKN; // 0x0
    ::System::Single HDONIMNAOMD; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHNIAFDBHCD__HDJKCJEJPJI) == 0x10, "KHNIAFDBHCD__HDJKCJEJPJI size mismatch");
static_assert(offsetof(KHNIAFDBHCD__HDJKCJEJPJI, CDEEHGCEOKN) == 0x0, "KHNIAFDBHCD__HDJKCJEJPJI.CDEEHGCEOKN offset mismatch");
static_assert(offsetof(KHNIAFDBHCD__HDJKCJEJPJI, HDONIMNAOMD) == 0x8, "KHNIAFDBHCD__HDJKCJEJPJI.HDONIMNAOMD offset mismatch");
UNITYSDK_DIAG_POP
