#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Multithread {
namespace offsets {
struct SchedulerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45625u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SchedulerType : ::System::Int32 {
    PRETICK_ENTRY_FLUSH = 0,
    POSTTICK_ENTRY_FLUSH = 1,
    PRELATEUPDATE_ENTRY_FLUSH = 2,
    POSTLATEUPDATE_ENTRY_FLUSH = 3,
    PRETICK_ENTRY_POSTTICK_FLUSH_LOCK = 4,
    POSTTICK_ENTRY_PRELATEUPDATE_FLUSH_LOCK = 5,
    ANIMATORDISPATCHMOVEMENT_ENTRY_POSTLATEUPDATE_FLUSH_LOCK = 6,
    PRELATEUPDATE_ENTRY_POSTLATEUPDATE_FLUSH_LOCK = 7,
    PRELATEUPDATE_ENTRY_PRETICK_FLUSH_LOCK = 8,
    PRETICK_ENTRY_POSTLATE_UPDATE_FLUSH_LOCK = 9,
    COUNT = 10,
};
static_assert(sizeof(SchedulerType) == 0x4, "SchedulerType enum size mismatch");
} // namespace RPG::Client::Multithread
