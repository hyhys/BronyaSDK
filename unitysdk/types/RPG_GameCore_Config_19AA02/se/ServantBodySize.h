#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ServantBodySize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10749u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ServantBodySize : ::System::Int32 {
    Small = 0,
    Middle = 1,
    Large = 2,
};
static_assert(sizeof(ServantBodySize) == 0x4, "ServantBodySize enum size mismatch");
} // namespace RPG::GameCore
