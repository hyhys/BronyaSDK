#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct COELHJDHAMO__ANDKDGKIOKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJNKMHHLKHM = 0x0u;
    static constexpr ::std::size_t kField_KCLEABINAHA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COELHJDHAMO__ANDKDGKIOKL_TypeDefinitionIndex = 51227u;
#pragma pack(push, 1)
struct COELHJDHAMO__ANDKDGKIOKL {
    ::System::String* DJNKMHHLKHM; // 0x0
    ::System::Delegate* KCLEABINAHA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COELHJDHAMO__ANDKDGKIOKL) == 0x10, "COELHJDHAMO__ANDKDGKIOKL size mismatch");
static_assert(offsetof(COELHJDHAMO__ANDKDGKIOKL, DJNKMHHLKHM) == 0x0, "COELHJDHAMO__ANDKDGKIOKL.DJNKMHHLKHM offset mismatch");
static_assert(offsetof(COELHJDHAMO__ANDKDGKIOKL, KCLEABINAHA) == 0x8, "COELHJDHAMO__ANDKDGKIOKL.KCLEABINAHA offset mismatch");
UNITYSDK_DIAG_POP
