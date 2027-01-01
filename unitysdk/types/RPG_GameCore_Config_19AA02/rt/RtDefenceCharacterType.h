#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceCharacterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18845u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtDefenceCharacterType : ::System::Int32 {
    Avatar = 0,
    Monster = 1,
    Base = 2,
};
static_assert(sizeof(RtDefenceCharacterType) == 0x4, "RtDefenceCharacterType enum size mismatch");
} // namespace RPG::GameCore
