#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IRIClusterBuilder::Test {
namespace offsets {
struct IRICarTestManager__HotReloadCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49638u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IRICarTestManager__HotReloadCommand : ::System::Int32 {
    ReloadVolumeTemplates = 1,
    GetPlatformInfo = 2,
};
static_assert(sizeof(IRICarTestManager__HotReloadCommand) == 0x4, "IRICarTestManager__HotReloadCommand enum size mismatch");
} // namespace IRIClusterBuilder::Test
