#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoad__VerticalConnectionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConnectUniqueName = 0x0u;
    static constexpr ::std::size_t kField_LimitSpeed = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoad__VerticalConnectionData_TypeDefinitionIndex = 77557u;
#pragma pack(push, 1)
struct MonoParkourRoad__VerticalConnectionData {
    ::System::String* ConnectUniqueName; // 0x0
    ::System::Single LimitSpeed; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoad__VerticalConnectionData) == 0x10, "MonoParkourRoad__VerticalConnectionData size mismatch");
static_assert(offsetof(MonoParkourRoad__VerticalConnectionData, ConnectUniqueName) == 0x0, "MonoParkourRoad__VerticalConnectionData.ConnectUniqueName offset mismatch");
static_assert(offsetof(MonoParkourRoad__VerticalConnectionData, LimitSpeed) == 0x8, "MonoParkourRoad__VerticalConnectionData.LimitSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
