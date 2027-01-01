#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_InputField__CharacterValidation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46499u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TMP_InputField__CharacterValidation : ::System::Int32 {
    None = 0,
    Digit = 1,
    Integer = 2,
    Decimal = 3,
    Alphanumeric = 4,
    Name = 5,
    Regex = 6,
    EmailAddress = 7,
    CustomValidator = 8,
};
static_assert(sizeof(TMP_InputField__CharacterValidation) == 0x4, "TMP_InputField__CharacterValidation enum size mismatch");
} // namespace TMPro
