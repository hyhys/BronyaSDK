#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Beebyte::Obfuscator {
namespace offsets {
struct MessageCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48908u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageCode : ::System::Int32 {
    UnityReflectionMethodNotFound = 0,
};
static_assert(sizeof(MessageCode) == 0x4, "MessageCode enum size mismatch");
} // namespace Beebyte::Obfuscator
