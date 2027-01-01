#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct PlaySimpleTalkClip__UseTextOptionEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50122u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlaySimpleTalkClip__UseTextOptionEnum : ::System::Int32 {
    Default = 0,
    UseText = 1,
    NotUseText = 2,
};
static_assert(sizeof(PlaySimpleTalkClip__UseTextOptionEnum) == 0x4, "PlaySimpleTalkClip__UseTextOptionEnum enum size mismatch");
} // namespace RPGTools::Timeline
