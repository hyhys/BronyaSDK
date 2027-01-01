#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Collections::Pooled {
namespace offsets {
struct PooledDictionary_2__InsertionBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5119u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class PooledDictionary_2__InsertionBehavior : ::System::Byte {
    None = 0u,
    OverwriteExisting = 1u,
    ThrowOnExisting = 2u,
};
static_assert(sizeof(PooledDictionary_2__InsertionBehavior) == 0x1, "PooledDictionary_2__InsertionBehavior enum size mismatch");
} // namespace Collections::Pooled
