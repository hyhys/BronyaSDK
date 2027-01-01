#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelChimeraModelView__MaterialVersion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82965u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelChimeraModelView__MaterialVersion : ::System::Int32 {
    Normal = 0,
    Master = 1,
};
static_assert(sizeof(ChimeraDuelChimeraModelView__MaterialVersion) == 0x4, "ChimeraDuelChimeraModelView__MaterialVersion enum size mismatch");
} // namespace RPG::Client::Prop
