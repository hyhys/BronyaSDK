#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HashTableKeyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11046u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HashTableKeyType : ::System::Byte {
    None = 0u,
    Int32 = 1u,
    UInt32 = 2u,
    String = 3u,
};
static_assert(sizeof(HashTableKeyType) == 0x1, "HashTableKeyType enum size mismatch");
} // namespace RPG::GameCore
