#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesPreviewCellType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19216u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesPreviewCellType : ::System::Int32 {
    None = 0,
    Occupy = 1,
    EffectCell = 2,
    EffectItem = 3,
    EditOccupy = 4,
};
static_assert(sizeof(ChenLingFesPreviewCellType) == 0x4, "ChenLingFesPreviewCellType enum size mismatch");
} // namespace RPG::GameCore
