#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PopImageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8315u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PopImageType : ::System::Int32 {
    Default = 0,
    Once = 1,
    Daily = 2,
    Always = 3,
};
static_assert(sizeof(PopImageType) == 0x4, "PopImageType enum size mismatch");
} // namespace MiHoYo::SDK
