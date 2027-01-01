#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EVideoPlayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76561u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVideoPlayMode : ::System::Int32 {
    normal = 0,
    record = 1,
};
static_assert(sizeof(EVideoPlayMode) == 0x4, "EVideoPlayMode enum size mismatch");
} // namespace RPG::Client
