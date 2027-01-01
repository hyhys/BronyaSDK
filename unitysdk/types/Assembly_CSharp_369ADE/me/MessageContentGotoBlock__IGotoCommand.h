#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MessageContentGotoBlock__IGotoCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65864u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentGotoBlock__IGotoCommand_TypeDefinitionIndex = 65864u;
#pragma pack(push, 1)
class MessageContentGotoBlock__IGotoCommand : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentGotoBlock__IGotoCommand) == 0x10, "MessageContentGotoBlock__IGotoCommand size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
