#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections {
namespace offsets {
struct IComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1480u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IComparer_TypeDefinitionIndex = 1480u;
#pragma pack(push, 1)
class IComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IComparer) == 0x10, "IComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
