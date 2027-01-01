#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NEPECHKNOPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86210u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKGGBEAELPE = 0x0u;
    static constexpr ::std::size_t kField_CDANMPGNPHN = 0x8u;
    static constexpr ::std::size_t kField_ELGMGKGMCCM = 0x10u;
    static constexpr ::std::size_t kField_HIDONCNDKJD = 0x18u;
    static constexpr ::std::size_t kField_KJFAPNCLFCJ = 0x20u;
    static constexpr ::std::size_t kField_HGHDMDJNKIN = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEPECHKNOPL_TypeDefinitionIndex = 86210u;
#pragma pack(push, 1)
struct NEPECHKNOPL {
    ::IMPIEEHBDPL* FKGGBEAELPE; // 0x0
    ::DJBMGDMEDCN* CDANMPGNPHN; // 0x8
    ::NEGMJODNNDJ* ELGMGKGMCCM; // 0x10
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* HIDONCNDKJD; // 0x18
    ::PMCDKKNFKIB* KJFAPNCLFCJ; // 0x20
    ::System::Action* HGHDMDJNKIN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEPECHKNOPL) == 0x30, "NEPECHKNOPL size mismatch");
static_assert(offsetof(NEPECHKNOPL, FKGGBEAELPE) == 0x0, "NEPECHKNOPL.FKGGBEAELPE offset mismatch");
static_assert(offsetof(NEPECHKNOPL, CDANMPGNPHN) == 0x8, "NEPECHKNOPL.CDANMPGNPHN offset mismatch");
static_assert(offsetof(NEPECHKNOPL, ELGMGKGMCCM) == 0x10, "NEPECHKNOPL.ELGMGKGMCCM offset mismatch");
static_assert(offsetof(NEPECHKNOPL, HIDONCNDKJD) == 0x18, "NEPECHKNOPL.HIDONCNDKJD offset mismatch");
static_assert(offsetof(NEPECHKNOPL, KJFAPNCLFCJ) == 0x20, "NEPECHKNOPL.KJFAPNCLFCJ offset mismatch");
static_assert(offsetof(NEPECHKNOPL, HGHDMDJNKIN) == 0x28, "NEPECHKNOPL.HGHDMDJNKIN offset mismatch");
UNITYSDK_DIAG_POP
