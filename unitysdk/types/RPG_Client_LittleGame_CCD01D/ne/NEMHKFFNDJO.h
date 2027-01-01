#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NEMHKFFNDJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43785u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMFFIENECJI = 0x0u;
    static constexpr ::std::size_t kField_ABJOBBCPKLD = 0x8u;
    static constexpr ::std::size_t kField_AABNPBGMOFN = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEMHKFFNDJO_TypeDefinitionIndex = 43785u;
#pragma pack(push, 1)
struct NEMHKFFNDJO {
    ::System::UInt64 MMFFIENECJI; // 0x0
    ::System::UInt16 ABJOBBCPKLD; // 0x8
    ::std::uint8_t _pad_0xA[0x6];
    ::Google::Protobuf::IMessage* AABNPBGMOFN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEMHKFFNDJO) == 0x18, "NEMHKFFNDJO size mismatch");
static_assert(offsetof(NEMHKFFNDJO, MMFFIENECJI) == 0x0, "NEMHKFFNDJO.MMFFIENECJI offset mismatch");
static_assert(offsetof(NEMHKFFNDJO, ABJOBBCPKLD) == 0x8, "NEMHKFFNDJO.ABJOBBCPKLD offset mismatch");
static_assert(offsetof(NEMHKFFNDJO, AABNPBGMOFN) == 0x10, "NEMHKFFNDJO.AABNPBGMOFN offset mismatch");
UNITYSDK_DIAG_POP
