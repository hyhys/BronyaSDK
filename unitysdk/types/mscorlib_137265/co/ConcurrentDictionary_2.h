#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Concurrent {
namespace offsets {
struct ConcurrentDictionary_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1514u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_s_isValueWriteAtomic = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConcurrentDictionary_2_TypeDefinitionIndex = 1514u;
#pragma pack(push, 1)
class ConcurrentDictionary_2 : public ::Il2CppObject {
public:
    using Tables = ::System::Collections::Concurrent::ConcurrentDictionary_2__Tables;
    using Node = ::System::Collections::Concurrent::ConcurrentDictionary_2__Node;
    using DictionaryEnumerator = ::System::Collections::Concurrent::ConcurrentDictionary_2__DictionaryEnumerator;
    using m_GetEnumerator_d_u_32 = ::System::Collections::Concurrent::ConcurrentDictionary_2__m_GetEnumerator_d_u_32;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Concurrent
