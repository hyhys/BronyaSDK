#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LNKGMFCMGPN__FDPGGMAJFKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85782u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAFEOFKIFEK = 0x0u;
    static constexpr ::std::size_t kField_KPPGGKOBOON = 0x8u;
    static constexpr ::std::size_t kField_EECBFOIKFIM = 0x10u;
    static constexpr ::std::size_t kField_LCCPMGFOBGI = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNKGMFCMGPN__FDPGGMAJFKI_TypeDefinitionIndex = 85782u;
#pragma pack(push, 1)
struct LNKGMFCMGPN__FDPGGMAJFKI {
    ::System::UInt32 KAFEOFKIFEK; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* KPPGGKOBOON; // 0x8
    ::Il2CppObject* EECBFOIKFIM; // 0x10
    ::Il2CppObject* LCCPMGFOBGI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNKGMFCMGPN__FDPGGMAJFKI) == 0x20, "LNKGMFCMGPN__FDPGGMAJFKI size mismatch");
static_assert(offsetof(LNKGMFCMGPN__FDPGGMAJFKI, KAFEOFKIFEK) == 0x0, "LNKGMFCMGPN__FDPGGMAJFKI.KAFEOFKIFEK offset mismatch");
static_assert(offsetof(LNKGMFCMGPN__FDPGGMAJFKI, KPPGGKOBOON) == 0x8, "LNKGMFCMGPN__FDPGGMAJFKI.KPPGGKOBOON offset mismatch");
static_assert(offsetof(LNKGMFCMGPN__FDPGGMAJFKI, EECBFOIKFIM) == 0x10, "LNKGMFCMGPN__FDPGGMAJFKI.EECBFOIKFIM offset mismatch");
static_assert(offsetof(LNKGMFCMGPN__FDPGGMAJFKI, LCCPMGFOBGI) == 0x18, "LNKGMFCMGPN__FDPGGMAJFKI.LCCPMGFOBGI offset mismatch");
UNITYSDK_DIAG_POP
