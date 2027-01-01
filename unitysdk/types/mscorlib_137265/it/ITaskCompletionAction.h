#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks {
namespace offsets {
struct ITaskCompletionAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 912u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITaskCompletionAction_TypeDefinitionIndex = 912u;
#pragma pack(push, 1)
class ITaskCompletionAction : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITaskCompletionAction) == 0x10, "ITaskCompletionAction size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
