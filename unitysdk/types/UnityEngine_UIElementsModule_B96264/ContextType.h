#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UIElements {
namespace offsets {
struct ContextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5906u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ContextType : ::System::Int32 {
    Player = 0,
    Editor = 1,
};
static_assert(sizeof(ContextType) == 0x4, "ContextType enum size mismatch");
} // namespace UnityEngine::UIElements
