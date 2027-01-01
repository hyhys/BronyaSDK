#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AudienceGroupInstance__KFOGMJHJEMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72305u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEOPPFCKACN = 0x0u;
    static constexpr ::std::size_t kField_GEILHLLHGDA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceGroupInstance__KFOGMJHJEMJ_TypeDefinitionIndex = 72305u;
#pragma pack(push, 1)
struct AudienceGroupInstance__KFOGMJHJEMJ {
    ::System::Boolean GEOPPFCKACN; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::String* GEILHLLHGDA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceGroupInstance__KFOGMJHJEMJ) == 0x10, "AudienceGroupInstance__KFOGMJHJEMJ size mismatch");
static_assert(offsetof(AudienceGroupInstance__KFOGMJHJEMJ, GEOPPFCKACN) == 0x0, "AudienceGroupInstance__KFOGMJHJEMJ.GEOPPFCKACN offset mismatch");
static_assert(offsetof(AudienceGroupInstance__KFOGMJHJEMJ, GEILHLLHGDA) == 0x8, "AudienceGroupInstance__KFOGMJHJEMJ.GEILHLLHGDA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
