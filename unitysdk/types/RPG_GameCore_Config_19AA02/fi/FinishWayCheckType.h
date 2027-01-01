#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FinishWayCheckType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FinishWayCheckType : ::System::Int32 {
    None = 0,
    SubmissionNotFinish = 1,
    QuestNotFinish = 2,
};
static_assert(sizeof(FinishWayCheckType) == 0x4, "FinishWayCheckType enum size mismatch");
} // namespace RPG::GameCore
