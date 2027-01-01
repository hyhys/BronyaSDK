#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace miHoYoEmotion {
namespace offsets {
struct BaseMarker__POST_TYPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47820u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BaseMarker__POST_TYPE : ::System::Int32 {
    DEFAULT_ = 0,
    FORCE_NO_POST = 1,
    FORCE_POST = 2,
};
static_assert(sizeof(BaseMarker__POST_TYPE) == 0x4, "BaseMarker__POST_TYPE enum size mismatch");
} // namespace miHoYoEmotion
