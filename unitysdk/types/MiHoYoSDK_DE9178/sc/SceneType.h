#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct SceneType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8135u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SceneType : ::System::Int32 {
    S_NORMAL = 0,
    S_TEMPLE = 1,
    S_USER = 2,
    S_ACCOUNT = 3,
};
static_assert(sizeof(SceneType) == 0x4, "SceneType enum size mismatch");
} // namespace MiHoYo::SDK
