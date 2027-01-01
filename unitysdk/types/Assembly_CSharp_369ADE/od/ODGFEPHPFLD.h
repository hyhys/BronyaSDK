#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ODGFEPHPFLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60054u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBAPBCNJHDB = 0x0u;
    static constexpr ::std::size_t kField_FLFPOFPOJKB = 0x4u;
    static constexpr ::std::size_t kField_BALAMFBNFNH = 0x8u;
    static constexpr ::std::size_t kField_KAPFPAKBGOK = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODGFEPHPFLD_TypeDefinitionIndex = 60054u;
#pragma pack(push, 1)
struct ODGFEPHPFLD {
    ::System::Int32 KBAPBCNJHDB; // 0x0
    ::System::Int32 FLFPOFPOJKB; // 0x4
    ::System::Int32 BALAMFBNFNH; // 0x8
    ::System::Int32 KAPFPAKBGOK; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODGFEPHPFLD) == 0x10, "ODGFEPHPFLD size mismatch");
static_assert(offsetof(ODGFEPHPFLD, KBAPBCNJHDB) == 0x0, "ODGFEPHPFLD.KBAPBCNJHDB offset mismatch");
static_assert(offsetof(ODGFEPHPFLD, FLFPOFPOJKB) == 0x4, "ODGFEPHPFLD.FLFPOFPOJKB offset mismatch");
static_assert(offsetof(ODGFEPHPFLD, BALAMFBNFNH) == 0x8, "ODGFEPHPFLD.BALAMFBNFNH offset mismatch");
static_assert(offsetof(ODGFEPHPFLD, KAPFPAKBGOK) == 0xC, "ODGFEPHPFLD.KAPFPAKBGOK offset mismatch");
UNITYSDK_DIAG_POP
