#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelChimeraModelView__MaterialCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82966u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelChimeraModelView__MaterialCategory : ::System::Int32 {
    Face = 0,
    FaceMask = 1,
    Effect = 2,
    Body = 3,
    Item = 4,
};
static_assert(sizeof(ChimeraDuelChimeraModelView__MaterialCategory) == 0x4, "ChimeraDuelChimeraModelView__MaterialCategory enum size mismatch");
} // namespace RPG::Client::Prop
