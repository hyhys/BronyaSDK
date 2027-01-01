#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct PointerEventData__InputButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6931u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PointerEventData__InputButton : ::System::Int32 {
    Left = 0,
    Right = 1,
    Middle = 2,
};
static_assert(sizeof(PointerEventData__InputButton) == 0x4, "PointerEventData__InputButton enum size mismatch");
} // namespace UnityEngine::EventSystems
