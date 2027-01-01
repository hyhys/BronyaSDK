#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AlleyModule__ActivityRaidAlleyResultStruct_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64834u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x0u;
    static constexpr ::std::size_t kField_IsSpecial = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyModule__ActivityRaidAlleyResultStruct_TypeDefinitionIndex = 64834u;
#pragma pack(push, 1)
struct AlleyModule__ActivityRaidAlleyResultStruct {
    ::System::UInt32 ID; // 0x0
    ::System::Boolean IsSpecial; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyModule__ActivityRaidAlleyResultStruct) == 0x8, "AlleyModule__ActivityRaidAlleyResultStruct size mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyResultStruct, ID) == 0x0, "AlleyModule__ActivityRaidAlleyResultStruct.ID offset mismatch");
static_assert(offsetof(AlleyModule__ActivityRaidAlleyResultStruct, IsSpecial) == 0x4, "AlleyModule__ActivityRaidAlleyResultStruct.IsSpecial offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
