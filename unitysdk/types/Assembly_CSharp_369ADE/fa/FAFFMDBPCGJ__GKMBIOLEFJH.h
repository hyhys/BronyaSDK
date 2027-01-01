#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FAFFMDBPCGJ__GKMBIOLEFJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80305u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAEMLFENHAG = 0x0u;
    static constexpr ::std::size_t kField_NOGELILBICK = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFFMDBPCGJ__GKMBIOLEFJH_TypeDefinitionIndex = 80305u;
#pragma pack(push, 1)
struct FAFFMDBPCGJ__GKMBIOLEFJH {
    ::System::UInt32 GAEMLFENHAG; // 0x0
    ::System::Int32 NOGELILBICK; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFFMDBPCGJ__GKMBIOLEFJH) == 0x8, "FAFFMDBPCGJ__GKMBIOLEFJH size mismatch");
static_assert(offsetof(FAFFMDBPCGJ__GKMBIOLEFJH, GAEMLFENHAG) == 0x0, "FAFFMDBPCGJ__GKMBIOLEFJH.GAEMLFENHAG offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__GKMBIOLEFJH, NOGELILBICK) == 0x4, "FAFFMDBPCGJ__GKMBIOLEFJH.NOGELILBICK offset mismatch");
UNITYSDK_DIAG_POP
