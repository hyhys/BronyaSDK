#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct GoodsPlatformManager__WorkMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8959u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GoodsPlatformManager__WorkMode : ::System::Int32 {
    SimpleMode = 0,
    SafeMode = 1,
    FallbackMode = 2,
};
static_assert(sizeof(GoodsPlatformManager__WorkMode) == 0x4, "GoodsPlatformManager__WorkMode enum size mismatch");
} // namespace MiHoYo::SDK::Base::GoodsPlatform
