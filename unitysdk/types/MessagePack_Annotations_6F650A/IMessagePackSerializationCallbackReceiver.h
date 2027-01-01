#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack {
namespace offsets {
struct IMessagePackSerializationCallbackReceiver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6192u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMessagePackSerializationCallbackReceiver_TypeDefinitionIndex = 6192u;
#pragma pack(push, 1)
class IMessagePackSerializationCallbackReceiver : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMessagePackSerializationCallbackReceiver) == 0x10, "IMessagePackSerializationCallbackReceiver size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
