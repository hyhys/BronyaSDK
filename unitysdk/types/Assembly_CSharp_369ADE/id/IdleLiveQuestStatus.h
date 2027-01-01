#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveQuestStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78878u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveQuestStatus : ::System::Int32 {
    None = 0,
    Doing = 1,
    Finish = 2,
    Close = 3,
};
static_assert(sizeof(IdleLiveQuestStatus) == 0x4, "IdleLiveQuestStatus enum size mismatch");
} // namespace RPG::Client::ActivityIdleLive
