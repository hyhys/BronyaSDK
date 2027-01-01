#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JCGMEMPGFNL__IBKGBKABKEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58546u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x0u;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x4u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x8u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCGMEMPGFNL__IBKGBKABKEE_TypeDefinitionIndex = 58546u;
#pragma pack(push, 1)
struct JCGMEMPGFNL__IBKGBKABKEE {
    ::System::Int32 NALMBOOCCIN; // 0x0
    ::System::Int32 GBJLLAJJEOL; // 0x4
    ::System::Int32 HCDEOKNIGKG; // 0x8
    ::System::Int32 GMDBHJKEAEI; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCGMEMPGFNL__IBKGBKABKEE) == 0x10, "JCGMEMPGFNL__IBKGBKABKEE size mismatch");
static_assert(offsetof(JCGMEMPGFNL__IBKGBKABKEE, NALMBOOCCIN) == 0x0, "JCGMEMPGFNL__IBKGBKABKEE.NALMBOOCCIN offset mismatch");
static_assert(offsetof(JCGMEMPGFNL__IBKGBKABKEE, GBJLLAJJEOL) == 0x4, "JCGMEMPGFNL__IBKGBKABKEE.GBJLLAJJEOL offset mismatch");
static_assert(offsetof(JCGMEMPGFNL__IBKGBKABKEE, HCDEOKNIGKG) == 0x8, "JCGMEMPGFNL__IBKGBKABKEE.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(JCGMEMPGFNL__IBKGBKABKEE, GMDBHJKEAEI) == 0xC, "JCGMEMPGFNL__IBKGBKABKEE.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
