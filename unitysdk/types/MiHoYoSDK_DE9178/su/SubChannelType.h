#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct SubChannelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8139u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SubChannelType : ::System::Int32 {
    Default = 0,
    Official = 1,
    NoTapTap = 2,
    Epic = 3,
    SamSung = 4,
    Steam = 5,
    Google = 6,
    Xbox = 7,
    MAX = 8,
};
static_assert(sizeof(SubChannelType) == 0x4, "SubChannelType enum size mismatch");
} // namespace MiHoYo::SDK
