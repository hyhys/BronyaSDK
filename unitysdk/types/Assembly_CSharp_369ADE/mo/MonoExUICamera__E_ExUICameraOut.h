#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoExUICamera__E_ExUICameraOut_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76319u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoExUICamera__E_ExUICameraOut : ::System::Int32 {
    None = 0,
    Left = 1,
    Top = 2,
    Right = 4,
    Bottom = 8,
};
static_assert(sizeof(MonoExUICamera__E_ExUICameraOut) == 0x4, "MonoExUICamera__E_ExUICameraOut enum size mismatch");
} // namespace RPG::Client
