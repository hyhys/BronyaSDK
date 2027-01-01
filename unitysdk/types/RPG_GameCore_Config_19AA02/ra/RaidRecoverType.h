#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RaidRecoverType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15111u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RaidRecoverType : ::System::Int32 {
    Unknown = 0,
    RecoverHp = 1,
    RecoverMp = 2,
    ResetMp = 3,
    RecoverSp = 4,
    ResetSp = 5,
    RecoverHalfSp = 6,
};
static_assert(sizeof(RaidRecoverType) == 0x4, "RaidRecoverType enum size mismatch");
} // namespace RPG::GameCore
