#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardAvatarTextMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85478u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CaseBoardAvatarTextMode : ::System::Int32 {
    Auto = 0,
    Original = 1,
    Updated = 2,
};
static_assert(sizeof(CaseBoardAvatarTextMode) == 0x4, "CaseBoardAvatarTextMode enum size mismatch");
} // namespace RPG::Client::FateRin::CaseBoard
