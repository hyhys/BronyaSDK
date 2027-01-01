#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Generic {
namespace offsets {
struct SortedList_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3034u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortedList_2_TypeDefinitionIndex = 3034u;
#pragma pack(push, 1)
class SortedList_2 : public ::Il2CppObject {
public:
    using Enumerator = ::System::Collections::Generic::SortedList_2__Enumerator;
    using SortedListKeyEnumerator = ::System::Collections::Generic::SortedList_2__SortedListKeyEnumerator;
    using SortedListValueEnumerator = ::System::Collections::Generic::SortedList_2__SortedListValueEnumerator;
    using KeyList = ::System::Collections::Generic::SortedList_2__KeyList;
    using ValueList = ::System::Collections::Generic::SortedList_2__ValueList;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Generic
