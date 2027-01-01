#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DataPoolType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11045u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DataPoolType : ::System::Byte {
    SingleObject = 0u,
    List = 1u,
    HashTable = 2u,
};
static_assert(sizeof(DataPoolType) == 0x1, "DataPoolType enum size mismatch");
} // namespace RPG::GameCore
