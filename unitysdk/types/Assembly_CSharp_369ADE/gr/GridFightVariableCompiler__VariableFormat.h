#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightVariableCompiler__VariableFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68264u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightVariableCompiler__VariableFormat : ::System::Int32 {
    Default = 0,
    Percent = 1,
};
static_assert(sizeof(GridFightVariableCompiler__VariableFormat) == 0x4, "GridFightVariableCompiler__VariableFormat enum size mismatch");
} // namespace RPG::Client
