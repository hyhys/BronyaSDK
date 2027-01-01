#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct IMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37408u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMessage_TypeDefinitionIndex = 37408u;
#pragma pack(push, 1)
class IMessage : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMessage) == 0x10, "IMessage size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
