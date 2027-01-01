#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct InputField__LineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6767u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputField__LineType : ::System::Int32 {
    SingleLine = 0,
    MultiLineSubmit = 1,
    MultiLineNewline = 2,
};
static_assert(sizeof(InputField__LineType) == 0x4, "InputField__LineType enum size mismatch");
} // namespace UnityEngine::UI
