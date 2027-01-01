#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct OldPayPlat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8153u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OldPayPlat : ::System::Int32 {
    other = 0,
    redirect = 1,
};
static_assert(sizeof(OldPayPlat) == 0x4, "OldPayPlat enum size mismatch");
} // namespace MiHoYo::SDK
