#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoNativeEditBox__ReturnKeyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74354u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoNativeEditBox__ReturnKeyType : ::System::Int32 {
    Default = 0,
    Next = 1,
    Done = 2,
    Send = 3,
    Go = 4,
};
static_assert(sizeof(MonoNativeEditBox__ReturnKeyType) == 0x4, "MonoNativeEditBox__ReturnKeyType enum size mismatch");
} // namespace RPG::Client
