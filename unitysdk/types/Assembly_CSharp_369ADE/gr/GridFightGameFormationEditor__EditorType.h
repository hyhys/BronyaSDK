#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__EditorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67371u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightGameFormationEditor__EditorType : ::System::Int32 {
    Early = 0,
    Mid = 1,
    Final = 2,
};
static_assert(sizeof(GridFightGameFormationEditor__EditorType) == 0x4, "GridFightGameFormationEditor__EditorType enum size mismatch");
} // namespace RPG::Client
