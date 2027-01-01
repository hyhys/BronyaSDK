#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct QTEUIData__SwipeDirectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74369u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QTEUIData__SwipeDirectionType : ::System::Int32 {
    Left = 0,
    Right = 1,
    Up = 2,
    Down = 3,
};
static_assert(sizeof(QTEUIData__SwipeDirectionType) == 0x4, "QTEUIData__SwipeDirectionType enum size mismatch");
} // namespace RPG::Client
