#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BPQuestType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65509u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BPQuestType : ::System::Int32 {
    None = 0,
    Daily = 1,
    Weekly = 2,
    Activity = 3,
};
static_assert(sizeof(BPQuestType) == 0x4, "BPQuestType enum size mismatch");
} // namespace RPG::Client
