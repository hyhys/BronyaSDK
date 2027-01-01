#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CyreneSPPointState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75151u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CyreneSPPointState : ::System::Int32 {
    Empty = 0,
    Full = 1,
    Max = 2,
    Active = 3,
};
static_assert(sizeof(CyreneSPPointState) == 0x4, "CyreneSPPointState enum size mismatch");
} // namespace RPG::Client
