#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaccoonStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11831u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaccoonStateType : ::System::Int32 {
    Unknown = 0,
    Bad = 1,
    Good = 2,
    Great = 3,
    Excellent = 4,
};
static_assert(sizeof(RaccoonStateType) == 0x4, "RaccoonStateType enum size mismatch");
} // namespace RPG::GameCore
