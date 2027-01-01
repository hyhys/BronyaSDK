#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CKJKGHLKKIA__KDDLGFFLKIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50755u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIJEAJKIAID = 0x0u;
    static constexpr ::std::size_t kField_MOBDJPLIOHE = 0x4u;
    static constexpr ::std::size_t kField_BGNEPEFMMNB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKJKGHLKKIA__KDDLGFFLKIA_TypeDefinitionIndex = 50755u;
#pragma pack(push, 1)
struct CKJKGHLKKIA__KDDLGFFLKIA {
    ::System::UInt32 CIJEAJKIAID; // 0x0
    ::System::UInt32 MOBDJPLIOHE; // 0x4
    ::System::Double BGNEPEFMMNB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKJKGHLKKIA__KDDLGFFLKIA) == 0x10, "CKJKGHLKKIA__KDDLGFFLKIA size mismatch");
static_assert(offsetof(CKJKGHLKKIA__KDDLGFFLKIA, CIJEAJKIAID) == 0x0, "CKJKGHLKKIA__KDDLGFFLKIA.CIJEAJKIAID offset mismatch");
static_assert(offsetof(CKJKGHLKKIA__KDDLGFFLKIA, MOBDJPLIOHE) == 0x4, "CKJKGHLKKIA__KDDLGFFLKIA.MOBDJPLIOHE offset mismatch");
static_assert(offsetof(CKJKGHLKKIA__KDDLGFFLKIA, BGNEPEFMMNB) == 0x8, "CKJKGHLKKIA__KDDLGFFLKIA.BGNEPEFMMNB offset mismatch");
UNITYSDK_DIAG_POP
