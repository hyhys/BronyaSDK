#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModofierModuleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10825u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModofierModuleType : ::System::Int32 {
    kModofierModuleNone = 0,
    kModofierModuleTrain = 1,
};
static_assert(sizeof(ModofierModuleType) == 0x4, "ModofierModuleType enum size mismatch");
} // namespace RPG::GameCore
