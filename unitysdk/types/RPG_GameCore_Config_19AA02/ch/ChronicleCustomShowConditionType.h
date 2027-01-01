#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChronicleCustomShowConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19781u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChronicleCustomShowConditionType : ::System::Int32 {
    FinishMainMission = 0,
    FinishSubMission = 1,
};
static_assert(sizeof(ChronicleCustomShowConditionType) == 0x4, "ChronicleCustomShowConditionType enum size mismatch");
} // namespace RPG::GameCore
