#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UIManager__m_PauseResolve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76424u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIManager__m_PauseResolve : ::System::Int32 {
    Defer = 0,
    Resume = 1,
    Pause = 2,
};
static_assert(sizeof(UIManager__m_PauseResolve) == 0x4, "UIManager__m_PauseResolve enum size mismatch");
} // namespace RPG::Client
