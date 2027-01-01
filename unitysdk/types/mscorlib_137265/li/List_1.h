#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Generic {
namespace offsets {
struct List_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1570u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic__emptyArray = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t List_1_TypeDefinitionIndex = 1570u;
#pragma pack(push, 1)
class List_1 : public ::Il2CppObject {
public:
    using Enumerator = ::System::Collections::Generic::List_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Generic
