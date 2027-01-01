#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_DICTIONARYNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x211815F0)

namespace System::Collections::Specialized {
namespace offsets {
struct ListDictionary__DictionaryNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2993u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::size_t kField_key = 0x18u;
    static constexpr ::std::size_t kField_next = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211815F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListDictionary__DictionaryNode_TypeDefinitionIndex = 2993u;
#pragma pack(push, 1)
class ListDictionary__DictionaryNode : public ::Il2CppObject {
public:
    ::Il2CppObject* value; // 0x10
    ::Il2CppObject* key; // 0x18
    ::System::Collections::Specialized::ListDictionary__DictionaryNode* next; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211815F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_DICTIONARYNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_DICTIONARYNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListDictionary__DictionaryNode) == 0x28, "ListDictionary__DictionaryNode size mismatch");
static_assert(offsetof(ListDictionary__DictionaryNode, value) == 0x10, "ListDictionary__DictionaryNode.value offset mismatch");
static_assert(offsetof(ListDictionary__DictionaryNode, key) == 0x18, "ListDictionary__DictionaryNode.key offset mismatch");
static_assert(offsetof(ListDictionary__DictionaryNode, next) == 0x20, "ListDictionary__DictionaryNode.next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Specialized
