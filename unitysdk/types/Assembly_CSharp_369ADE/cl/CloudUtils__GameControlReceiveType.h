#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CloudUtils__GameControlReceiveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CloudUtils__GameControlReceiveType : ::System::Int32 {
    GraphicsSetting = 49,
};
static_assert(sizeof(CloudUtils__GameControlReceiveType) == 0x4, "CloudUtils__GameControlReceiveType enum size mismatch");
} // namespace RPG::Client
