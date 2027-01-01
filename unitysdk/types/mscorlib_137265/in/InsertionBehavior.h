#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Generic {
namespace offsets {
struct InsertionBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1534u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InsertionBehavior : ::System::Byte {
    None = 0u,
    OverwriteExisting = 1u,
    ThrowOnExisting = 2u,
};
static_assert(sizeof(InsertionBehavior) == 0x1, "InsertionBehavior enum size mismatch");
} // namespace System::Collections::Generic
