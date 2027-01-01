#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidFailedType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15108u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidFailedType : ::System::Int32 {
    Unknown = 0,
    BattleFail = 1,
};
static_assert(sizeof(RaidFailedType) == 0x4, "RaidFailedType enum size mismatch");
} // namespace RPG::GameCore
