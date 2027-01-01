#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct InputField__EditState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6771u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputField__EditState : ::System::Int32 {
    Continue = 0,
    Finish = 1,
};
static_assert(sizeof(InputField__EditState) == 0x4, "InputField__EditState enum size mismatch");
} // namespace UnityEngine::UI
