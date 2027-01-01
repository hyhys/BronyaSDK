#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PerformEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73271u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformEventType : ::System::Int32 {
    Unknown = 0,
    ChestOpen = 1,
    PropDestruct = 2,
    OnSelfEffectActive = 3,
};
static_assert(sizeof(PerformEventType) == 0x4, "PerformEventType enum size mismatch");
} // namespace RPG::Client
