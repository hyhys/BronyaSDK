#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct ErrorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6785u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ErrorType : ::System::Int32 {
    Unknown = 0,
    IncompleteMessage = 1,
    DuplicateObjectKeys = 2,
    InvalidOrUnexpectedCharacter = 3,
};
static_assert(sizeof(ErrorType) == 0x4, "ErrorType enum size mismatch");
} // namespace UnityEngine::UI
