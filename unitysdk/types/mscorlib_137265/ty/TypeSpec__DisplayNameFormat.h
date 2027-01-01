#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct TypeSpec__DisplayNameFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 448u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TypeSpec__DisplayNameFormat : ::System::Int32 {
    Default = 0,
    WANT_ASSEMBLY = 1,
    NO_MODIFIERS = 2,
};
static_assert(sizeof(TypeSpec__DisplayNameFormat) == 0x4, "TypeSpec__DisplayNameFormat enum size mismatch");
} // namespace System
