#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsIssueHintPopupShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14480u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsIssueHintPopupShowType : ::System::Int32 {
    None = 0,
    Normal = 1,
    PressConference = 2,
};
static_assert(sizeof(LimaoNewsIssueHintPopupShowType) == 0x4, "LimaoNewsIssueHintPopupShowType enum size mismatch");
} // namespace RPG::GameCore
