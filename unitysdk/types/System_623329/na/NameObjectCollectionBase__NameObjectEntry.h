#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_NAMEOBJECTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x21183580)

namespace System::Collections::Specialized {
namespace offsets {
struct NameObjectCollectionBase__NameObjectEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x10u;
    static constexpr ::std::size_t kField_Key = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21183580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NameObjectCollectionBase__NameObjectEntry_TypeDefinitionIndex = 2995u;
#pragma pack(push, 1)
class NameObjectCollectionBase__NameObjectEntry : public ::Il2CppObject {
public:
    ::Il2CppObject* Value; // 0x10
    ::System::String* Key; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21183580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_NAMEOBJECTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_NAMEOBJECTENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NameObjectCollectionBase__NameObjectEntry) == 0x20, "NameObjectCollectionBase__NameObjectEntry size mismatch");
static_assert(offsetof(NameObjectCollectionBase__NameObjectEntry, Value) == 0x10, "NameObjectCollectionBase__NameObjectEntry.Value offset mismatch");
static_assert(offsetof(NameObjectCollectionBase__NameObjectEntry, Key) == 0x18, "NameObjectCollectionBase__NameObjectEntry.Key offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Specialized
