#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack::Formatters {
namespace offsets {
struct IMessagePackFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7459u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMessagePackFormatter_TypeDefinitionIndex = 7459u;
#pragma pack(push, 1)
class IMessagePackFormatter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMessagePackFormatter) == 0x10, "IMessagePackFormatter size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Formatters
