#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct QuestType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10727u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuestType : ::System::Int32 {
    Unknown = 0,
    Linear = 1,
    Timed = 2,
    Cycle = 3,
    Achievement = 4,
    Daily = 5,
};
static_assert(sizeof(QuestType) == 0x4, "QuestType enum size mismatch");
} // namespace RPG::GameCore
