#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct QteCatchGhostModuleForbidSelectReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62713u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QteCatchGhostModuleForbidSelectReason : ::System::Int32 {
    GamePlayBtnCompetition = 0,
};
static_assert(sizeof(QteCatchGhostModuleForbidSelectReason) == 0x4, "QteCatchGhostModuleForbidSelectReason enum size mismatch");
} // namespace RPG::Client
