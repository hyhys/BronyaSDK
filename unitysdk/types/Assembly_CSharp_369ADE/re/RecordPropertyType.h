#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RecordPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75921u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RecordPropertyType : ::System::Int32 {
    Acitve = 0,
    LightWeightActive = 1,
    ComponentEnable = 2,
    CanvasGroupAlpha = 3,
    ImageColor = 4,
};
static_assert(sizeof(RecordPropertyType) == 0x4, "RecordPropertyType enum size mismatch");
} // namespace RPG::Client
