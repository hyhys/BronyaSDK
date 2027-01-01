#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DynamicValue__DynamicValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11146u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicValue__DynamicValueType : ::System::Byte {
    INT_ = 0u,
    FLOAT_ = 1u,
    BOOL_ = 2u,
    ARRAY = 3u,
    MAP = 4u,
    STRING = 5u,
    NULL_ = 6u,
};
static_assert(sizeof(DynamicValue__DynamicValueType) == 0x1, "DynamicValue__DynamicValueType enum size mismatch");
} // namespace RPG::GameCore
