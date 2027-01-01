#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct QTEUIData__TriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74368u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QTEUIData__TriggerType : ::System::Int32 {
    SingleClick = 0,
    Swipe = 1,
    ComboClick = 2,
};
static_assert(sizeof(QTEUIData__TriggerType) == 0x4, "QTEUIData__TriggerType enum size mismatch");
} // namespace RPG::Client
