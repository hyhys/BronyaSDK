#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/di/DictionaryEntry.h"

namespace System::Collections {
namespace offsets {
struct IDictionaryEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1482u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDictionaryEnumerator_TypeDefinitionIndex = 1482u;
#pragma pack(push, 1)
class IDictionaryEnumerator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDictionaryEnumerator) == 0x10, "IDictionaryEnumerator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
