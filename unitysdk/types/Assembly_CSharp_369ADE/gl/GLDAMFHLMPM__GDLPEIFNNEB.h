#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gl/GLDAMFHLMPM__ModeType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gl/GLDAMFHLMPM__UIControllerType.h"

namespace offsets {
struct GLDAMFHLMPM__GDLPEIFNNEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62274u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x0u;
    static constexpr ::std::size_t kField_EANLNLEOBCM = 0x4u;
    static constexpr ::std::size_t kField_HABCNJLCAEA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLDAMFHLMPM__GDLPEIFNNEB_TypeDefinitionIndex = 62274u;
#pragma pack(push, 1)
struct GLDAMFHLMPM__GDLPEIFNNEB {
    ::GLDAMFHLMPM__ModeType FCGFFAJIBKA; // 0x0
    ::GLDAMFHLMPM__UIControllerType EANLNLEOBCM; // 0x4
    ::Il2CppArray<::GLDAMFHLMPM__EOOPBLIIPGP*>* HABCNJLCAEA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLDAMFHLMPM__GDLPEIFNNEB) == 0x10, "GLDAMFHLMPM__GDLPEIFNNEB size mismatch");
static_assert(offsetof(GLDAMFHLMPM__GDLPEIFNNEB, FCGFFAJIBKA) == 0x0, "GLDAMFHLMPM__GDLPEIFNNEB.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(GLDAMFHLMPM__GDLPEIFNNEB, EANLNLEOBCM) == 0x4, "GLDAMFHLMPM__GDLPEIFNNEB.EANLNLEOBCM offset mismatch");
static_assert(offsetof(GLDAMFHLMPM__GDLPEIFNNEB, HABCNJLCAEA) == 0x8, "GLDAMFHLMPM__GDLPEIFNNEB.HABCNJLCAEA offset mismatch");
UNITYSDK_DIAG_POP
