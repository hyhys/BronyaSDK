#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__AisacType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41814u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomExAcfDebug__AisacType : ::System::Int32 {
    Normal = 0,
    AutoModulation = 1,
};
static_assert(sizeof(CriAtomExAcfDebug__AisacType) == 0x4, "CriAtomExAcfDebug__AisacType enum size mismatch");
} // namespace CriWare
