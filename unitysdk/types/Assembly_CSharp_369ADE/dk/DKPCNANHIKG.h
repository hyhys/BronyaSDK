#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DKPCNANHIKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65750u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFBKHAIIFDC = 0x0u;
    static constexpr ::std::size_t kField_HEKHIAAFIFG = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKPCNANHIKG_TypeDefinitionIndex = 65750u;
#pragma pack(push, 1)
struct DKPCNANHIKG {
    ::Il2CppObject* FFBKHAIIFDC; // 0x0
    ::System::Boolean HEKHIAAFIFG; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKPCNANHIKG) == 0x10, "DKPCNANHIKG size mismatch");
static_assert(offsetof(DKPCNANHIKG, FFBKHAIIFDC) == 0x0, "DKPCNANHIKG.FFBKHAIIFDC offset mismatch");
static_assert(offsetof(DKPCNANHIKG, HEKHIAAFIFG) == 0x8, "DKPCNANHIKG.HEKHIAAFIFG offset mismatch");
UNITYSDK_DIAG_POP
