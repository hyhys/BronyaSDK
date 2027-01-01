#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WaitBatchItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25915u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaitBatchItemType : ::System::Int32 {
    Condition = 0,
    Task = 1,
    CustomString = 2,
    Event = 3,
    Notify = 4,
    Unknown = 5,
};
static_assert(sizeof(WaitBatchItemType) == 0x4, "WaitBatchItemType enum size mismatch");
} // namespace RPG::GameCore
