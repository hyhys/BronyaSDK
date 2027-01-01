#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SharedValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10742u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SharedValueType : ::System::Int32 {
    Float = 0,
    Int = 1,
    Uint = 2,
    String = 3,
    StringList = 4,
    JsonConfigList = 5,
    JsonConfig = 6,
};
static_assert(sizeof(SharedValueType) == 0x4, "SharedValueType enum size mismatch");
} // namespace RPG::GameCore
