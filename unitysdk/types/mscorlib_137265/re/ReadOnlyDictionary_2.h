#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::ObjectModel {
namespace offsets {
struct ReadOnlyDictionary_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1508u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReadOnlyDictionary_2_TypeDefinitionIndex = 1508u;
#pragma pack(push, 1)
class ReadOnlyDictionary_2 : public ::Il2CppObject {
public:
    using DictionaryEnumerator = ::System::Collections::ObjectModel::ReadOnlyDictionary_2__DictionaryEnumerator;
    using KeyCollection = ::System::Collections::ObjectModel::ReadOnlyDictionary_2__KeyCollection;
    using ValueCollection = ::System::Collections::ObjectModel::ReadOnlyDictionary_2__ValueCollection;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::ObjectModel
