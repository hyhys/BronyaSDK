#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoad__HorizontalConnectionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77556u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConnectUniqueName = 0x0u;
    static constexpr ::std::size_t kField_NeedHeight = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoad__HorizontalConnectionData_TypeDefinitionIndex = 77556u;
#pragma pack(push, 1)
struct MonoParkourRoad__HorizontalConnectionData {
    ::System::String* ConnectUniqueName; // 0x0
    ::System::Boolean NeedHeight; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoad__HorizontalConnectionData) == 0x10, "MonoParkourRoad__HorizontalConnectionData size mismatch");
static_assert(offsetof(MonoParkourRoad__HorizontalConnectionData, ConnectUniqueName) == 0x0, "MonoParkourRoad__HorizontalConnectionData.ConnectUniqueName offset mismatch");
static_assert(offsetof(MonoParkourRoad__HorizontalConnectionData, NeedHeight) == 0x8, "MonoParkourRoad__HorizontalConnectionData.NeedHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
