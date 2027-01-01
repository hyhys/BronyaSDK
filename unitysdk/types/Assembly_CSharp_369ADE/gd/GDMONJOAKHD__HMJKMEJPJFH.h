#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GDMONJOAKHD__HMJKMEJPJFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77191u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHGLFDDMIFB = 0x0u;
    static constexpr ::std::size_t kField_OPDDBKBGPHK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDMONJOAKHD__HMJKMEJPJFH_TypeDefinitionIndex = 77191u;
#pragma pack(push, 1)
struct GDMONJOAKHD__HMJKMEJPJFH {
    ::UnityEngine::GameObject* OHGLFDDMIFB; // 0x0
    ::System::Int32 OPDDBKBGPHK; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDMONJOAKHD__HMJKMEJPJFH) == 0x10, "GDMONJOAKHD__HMJKMEJPJFH size mismatch");
static_assert(offsetof(GDMONJOAKHD__HMJKMEJPJFH, OHGLFDDMIFB) == 0x0, "GDMONJOAKHD__HMJKMEJPJFH.OHGLFDDMIFB offset mismatch");
static_assert(offsetof(GDMONJOAKHD__HMJKMEJPJFH, OPDDBKBGPHK) == 0x8, "GDMONJOAKHD__HMJKMEJPJFH.OPDDBKBGPHK offset mismatch");
UNITYSDK_DIAG_POP
