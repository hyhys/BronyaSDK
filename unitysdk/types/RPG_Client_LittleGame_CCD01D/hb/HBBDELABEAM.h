#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HBBDELABEAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43649u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFLMPNEICC = 0x0u;
    static constexpr ::std::size_t kField_LGNLOBNFFNJ = 0x8u;
    static constexpr ::std::size_t kField_PDODAFCNCDE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBBDELABEAM_TypeDefinitionIndex = 43649u;
#pragma pack(push, 1)
struct HBBDELABEAM {
    ::Il2CppArray<::System::String*>* BBFLMPNEICC; // 0x0
    ::Il2CppArray<::System::String*>* LGNLOBNFFNJ; // 0x8
    ::IEPENKDLLKN* PDODAFCNCDE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBBDELABEAM) == 0x18, "HBBDELABEAM size mismatch");
static_assert(offsetof(HBBDELABEAM, BBFLMPNEICC) == 0x0, "HBBDELABEAM.BBFLMPNEICC offset mismatch");
static_assert(offsetof(HBBDELABEAM, LGNLOBNFFNJ) == 0x8, "HBBDELABEAM.LGNLOBNFFNJ offset mismatch");
static_assert(offsetof(HBBDELABEAM, PDODAFCNCDE) == 0x10, "HBBDELABEAM.PDODAFCNCDE offset mismatch");
UNITYSDK_DIAG_POP
