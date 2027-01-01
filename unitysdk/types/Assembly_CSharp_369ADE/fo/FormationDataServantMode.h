#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Debugging {
namespace offsets {
struct FormationDataServantMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88357u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FormationDataServantMode : ::System::Int32 {
    Follow = 0,
    Team = 1,
};
static_assert(sizeof(FormationDataServantMode) == 0x4, "FormationDataServantMode enum size mismatch");
} // namespace RPG::Client::Debugging
