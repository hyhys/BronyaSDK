#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct HPBar__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75829u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HPBar__Mode : ::System::Int32 {
    StartFromLeft = 0,
    StartFromRight = 1,
};
static_assert(sizeof(HPBar__Mode) == 0x4, "HPBar__Mode enum size mismatch");
} // namespace RPG::Client
