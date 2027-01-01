#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct IThreadPoolWorkItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 854u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IThreadPoolWorkItem_TypeDefinitionIndex = 854u;
#pragma pack(push, 1)
class IThreadPoolWorkItem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IThreadPoolWorkItem) == 0x10, "IThreadPoolWorkItem size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
