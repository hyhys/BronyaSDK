#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct InputField__ContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6764u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputField__ContentType : ::System::Int32 {
    Standard = 0,
    Autocorrected = 1,
    IntegerNumber = 2,
    DecimalNumber = 3,
    Alphanumeric = 4,
    Name = 5,
    EmailAddress = 6,
    Password = 7,
    Pin = 8,
    Custom = 9,
};
static_assert(sizeof(InputField__ContentType) == 0x4, "InputField__ContentType enum size mismatch");
} // namespace UnityEngine::UI
