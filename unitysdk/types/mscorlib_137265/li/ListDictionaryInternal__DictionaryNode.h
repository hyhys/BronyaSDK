#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_DICTIONARYNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E08EED0)

namespace System::Collections {
namespace offsets {
struct ListDictionaryInternal__DictionaryNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1494u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::size_t kField_next = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E08EED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListDictionaryInternal__DictionaryNode_TypeDefinitionIndex = 1494u;
#pragma pack(push, 1)
class ListDictionaryInternal__DictionaryNode : public ::Il2CppObject {
public:
    ::Il2CppObject* key; // 0x10
    ::Il2CppObject* value; // 0x18
    ::System::Collections::ListDictionaryInternal__DictionaryNode* next; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E08EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_DICTIONARYNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_DICTIONARYNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListDictionaryInternal__DictionaryNode) == 0x28, "ListDictionaryInternal__DictionaryNode size mismatch");
static_assert(offsetof(ListDictionaryInternal__DictionaryNode, key) == 0x10, "ListDictionaryInternal__DictionaryNode.key offset mismatch");
static_assert(offsetof(ListDictionaryInternal__DictionaryNode, value) == 0x18, "ListDictionaryInternal__DictionaryNode.value offset mismatch");
static_assert(offsetof(ListDictionaryInternal__DictionaryNode, next) == 0x20, "ListDictionaryInternal__DictionaryNode.next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
