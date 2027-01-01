#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections {
namespace offsets {
struct IDictionary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1481u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDictionary_TypeDefinitionIndex = 1481u;
#pragma pack(push, 1)
class IDictionary : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDictionary) == 0x10, "IDictionary size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
