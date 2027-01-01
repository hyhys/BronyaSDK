#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DCHICFMEANN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78122u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBGFDKPEAGB = 0x0u;
    static constexpr ::std::size_t kField_IODLAAIECIG = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCHICFMEANN_TypeDefinitionIndex = 78122u;
#pragma pack(push, 1)
struct DCHICFMEANN {
    ::System::UInt32 JBGFDKPEAGB; // 0x0
    ::System::UInt32 IODLAAIECIG; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCHICFMEANN) == 0x8, "DCHICFMEANN size mismatch");
static_assert(offsetof(DCHICFMEANN, JBGFDKPEAGB) == 0x0, "DCHICFMEANN.JBGFDKPEAGB offset mismatch");
static_assert(offsetof(DCHICFMEANN, IODLAAIECIG) == 0x4, "DCHICFMEANN.IODLAAIECIG offset mismatch");
UNITYSDK_DIAG_POP
