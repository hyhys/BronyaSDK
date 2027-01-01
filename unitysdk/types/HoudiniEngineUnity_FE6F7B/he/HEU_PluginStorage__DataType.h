#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PluginStorage__DataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42074u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_PluginStorage__DataType : ::System::Int32 {
    BOOL_ = 0,
    INT_ = 1,
    LONG_ = 2,
    FLOAT_ = 3,
    STRING = 4,
};
static_assert(sizeof(HEU_PluginStorage__DataType) == 0x4, "HEU_PluginStorage__DataType enum size mismatch");
} // namespace HoudiniEngineUnity
