#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnBasedModifierEvent.h"

namespace offsets {
struct NFGABLAPMIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56965u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOOACLEFDGM = 0x0u;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x0u;
    static constexpr ::std::size_t kField_NMMEODIEPKH = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFGABLAPMIA_TypeDefinitionIndex = 56965u;
#pragma pack(push, 1)
struct NFGABLAPMIA {
    ::RPG::GameCore::TurnBasedModifierEvent OOOACLEFDGM; // 0x0
    [[nodiscard]] ::RPG::GameCore::AbilityProperty& FODBMMCKAEN() noexcept { return *reinterpret_cast<::RPG::GameCore::AbilityProperty*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::GameCore::AbilityProperty const& FODBMMCKAEN() const noexcept { return *reinterpret_cast<::RPG::GameCore::AbilityProperty const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::GameCore::StringHash& NMMEODIEPKH() noexcept { return *reinterpret_cast<::RPG::GameCore::StringHash*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::RPG::GameCore::StringHash const& NMMEODIEPKH() const noexcept { return *reinterpret_cast<::RPG::GameCore::StringHash const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFGABLAPMIA) == 0x4, "NFGABLAPMIA size mismatch");
static_assert(offsetof(NFGABLAPMIA, OOOACLEFDGM) == 0x0, "NFGABLAPMIA.OOOACLEFDGM offset mismatch");
UNITYSDK_DIAG_POP
