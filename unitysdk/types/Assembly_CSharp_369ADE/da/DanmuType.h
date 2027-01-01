#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct DanmuType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78910u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DanmuType : ::System::Int32 {
    Text = 0,
    Image = 1,
    ImageEmoji = 2,
};
static_assert(sizeof(DanmuType) == 0x4, "DanmuType enum size mismatch");
} // namespace RPG::Client::ActivityIdleLive
