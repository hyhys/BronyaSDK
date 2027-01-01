#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct DetailType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85502u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DetailType : ::System::Int32 {
    Team = 0,
    Master = 1,
    Servant = 2,
};
static_assert(sizeof(DetailType) == 0x4, "DetailType enum size mismatch");
} // namespace RPG::Client::FateRin::CaseBoard
