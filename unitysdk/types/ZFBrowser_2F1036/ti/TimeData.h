#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct TimeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41123u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_elapsedTime = 0x0u;
    static constexpr ::std::size_t kField_deltaTime = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeData_TypeDefinitionIndex = 41123u;
#pragma pack(push, 1)
struct TimeData {
    ::System::Single elapsedTime; // 0x0
    ::System::Single deltaTime; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeData) == 0x8, "TimeData size mismatch");
static_assert(offsetof(TimeData, elapsedTime) == 0x0, "TimeData.elapsedTime offset mismatch");
static_assert(offsetof(TimeData, deltaTime) == 0x4, "TimeData.deltaTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
