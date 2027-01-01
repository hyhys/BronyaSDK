#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct InputField__InputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6765u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputField__InputType : ::System::Int32 {
    Standard = 0,
    AutoCorrect = 1,
    Password = 2,
};
static_assert(sizeof(InputField__InputType) == 0x4, "InputField__InputType enum size mismatch");
} // namespace UnityEngine::UI
