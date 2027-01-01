#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_ParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25580u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_ParamType : ::System::Int32 {
    Custom = 0,
    UseAIConfig = 1,
};
static_assert(sizeof(ST_ParamType) == 0x4, "ST_ParamType enum size mismatch");
} // namespace RPG::GameCore
