#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MissionModule__ConsumeItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69263u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsShowConsumeFinishTips = 0x0u;
    static constexpr ::std::size_t kField_ItemList = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionModule__ConsumeItem_TypeDefinitionIndex = 69263u;
#pragma pack(push, 1)
struct MissionModule__ConsumeItem {
    ::System::Boolean IsShowConsumeFinishTips; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::Il2CppArray<::RPG::GameCore::MissionItemConfig*>* ItemList; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionModule__ConsumeItem) == 0x10, "MissionModule__ConsumeItem size mismatch");
static_assert(offsetof(MissionModule__ConsumeItem, IsShowConsumeFinishTips) == 0x0, "MissionModule__ConsumeItem.IsShowConsumeFinishTips offset mismatch");
static_assert(offsetof(MissionModule__ConsumeItem, ItemList) == 0x8, "MissionModule__ConsumeItem.ItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
