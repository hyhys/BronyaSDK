#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct TeamSizeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85522u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamSizeType : ::System::Int32 {
    Single = 0,
    Double = 1,
    Triple = 2,
};
static_assert(sizeof(TeamSizeType) == 0x4, "TeamSizeType enum size mismatch");
} // namespace RPG::Client::FateRin::CaseBoard
