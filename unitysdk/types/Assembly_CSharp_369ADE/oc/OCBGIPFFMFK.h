#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OCBGIPFFMFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86333u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLPFIOHDBOH = 0x0u;
    static constexpr ::std::size_t kField_PHLAMKCLLKP = 0x8u;
    static constexpr ::std::size_t kField_FLCADKEPFMO = 0x10u;
    static constexpr ::std::size_t kField_POCDCNGIDJN = 0x18u;
    static constexpr ::std::size_t kField_JFIMNIIDEPM = 0x20u;
    static constexpr ::std::size_t kField_JBEOLDOLELB = 0x28u;
    static constexpr ::std::size_t kField_NLDGOELPNAB = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCBGIPFFMFK_TypeDefinitionIndex = 86333u;
#pragma pack(push, 1)
struct OCBGIPFFMFK {
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* PLPFIOHDBOH; // 0x0
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* PHLAMKCLLKP; // 0x8
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* FLCADKEPFMO; // 0x10
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* POCDCNGIDJN; // 0x18
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonSkillHitFlightView* JFIMNIIDEPM; // 0x20
    ::UnityEngine::RectTransform* JBEOLDOLELB; // 0x28
    ::UnityEngine::RectTransform* NLDGOELPNAB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCBGIPFFMFK) == 0x38, "OCBGIPFFMFK size mismatch");
static_assert(offsetof(OCBGIPFFMFK, PLPFIOHDBOH) == 0x0, "OCBGIPFFMFK.PLPFIOHDBOH offset mismatch");
static_assert(offsetof(OCBGIPFFMFK, PHLAMKCLLKP) == 0x8, "OCBGIPFFMFK.PHLAMKCLLKP offset mismatch");
static_assert(offsetof(OCBGIPFFMFK, FLCADKEPFMO) == 0x10, "OCBGIPFFMFK.FLCADKEPFMO offset mismatch");
static_assert(offsetof(OCBGIPFFMFK, POCDCNGIDJN) == 0x18, "OCBGIPFFMFK.POCDCNGIDJN offset mismatch");
static_assert(offsetof(OCBGIPFFMFK, JFIMNIIDEPM) == 0x20, "OCBGIPFFMFK.JFIMNIIDEPM offset mismatch");
static_assert(offsetof(OCBGIPFFMFK, JBEOLDOLELB) == 0x28, "OCBGIPFFMFK.JBEOLDOLELB offset mismatch");
static_assert(offsetof(OCBGIPFFMFK, NLDGOELPNAB) == 0x30, "OCBGIPFFMFK.NLDGOELPNAB offset mismatch");
UNITYSDK_DIAG_POP
