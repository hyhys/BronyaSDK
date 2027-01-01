#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TickListType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73330u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TickListType : ::System::Int32 {
    Tick = 0,
    LateTick = 1,
    EndOfLateTick = 2,
    Count = 3,
};
static_assert(sizeof(TickListType) == 0x4, "TickListType enum size mismatch");
} // namespace RPG::Client
