#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct InputField__CharacterValidation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6766u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputField__CharacterValidation : ::System::Int32 {
    None = 0,
    Integer = 1,
    Decimal = 2,
    Alphanumeric = 3,
    Name = 4,
    EmailAddress = 5,
};
static_assert(sizeof(InputField__CharacterValidation) == 0x4, "InputField__CharacterValidation enum size mismatch");
} // namespace UnityEngine::UI
