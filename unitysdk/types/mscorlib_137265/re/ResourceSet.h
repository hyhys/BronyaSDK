#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RESOURCES_RESOURCESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1E289B90)
#define SYSTEM_RESOURCES_RESOURCESET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E289C50)
#define SYSTEM_RESOURCES_RESOURCESET_COMMONINIT_OFFSET UNITYSDK_OFFSET(0x1E289BF0)
#define SYSTEM_RESOURCES_RESOURCESET_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E289C60)
#define SYSTEM_RESOURCES_RESOURCESET_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E2813F0)
#define SYSTEM_RESOURCES_RESOURCESET_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E289D50)
#define SYSTEM_RESOURCES_RESOURCESET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E289E40)
#define SYSTEM_RESOURCES_RESOURCESET_GETENUMERATORHELPER_OFFSET UNITYSDK_OFFSET(0x1E289D60)
#define SYSTEM_RESOURCES_RESOURCESET_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E289E50)
#define SYSTEM_RESOURCES_RESOURCESET_GETSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E28A0B0)
#define SYSTEM_RESOURCES_RESOURCESET_GETOBJECT_OFFSET UNITYSDK_OFFSET(0x1E28A880)
#define SYSTEM_RESOURCES_RESOURCESET_GETOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1E28A890)
#define SYSTEM_RESOURCES_RESOURCESET_GETOBJECTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E289F90)
#define SYSTEM_RESOURCES_RESOURCESET_GETCASEINSENSITIVEOBJECTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E28A2F0)

namespace System::Resources {
namespace offsets {
struct ResourceSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 532u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reader = 0x10u;
    static constexpr ::std::size_t kField_Table = 0x18u;
    static constexpr ::std::size_t kField__caseInsensitiveTable = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E289B90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E289C50u;
    static constexpr ::std::uintptr_t kRva_CommonInit = 0x1E289BF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E289C60u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E2813F0u;
    static constexpr int kSlot_Dispose_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E289D50u;
    static constexpr int kSlot_GetEnumerator = 7;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E289E40u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
    static constexpr ::std::uintptr_t kRva_GetEnumeratorHelper = 0x1E289D60u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E289E50u;
    static constexpr int kSlot_GetString = 8;
    static constexpr ::std::uintptr_t kRva_GetString_2 = 0x1E28A0B0u;
    static constexpr int kSlot_GetString_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetObject_ = 0x1E28A880u;
    static constexpr int kSlot_GetObject_ = 10;
    static constexpr ::std::uintptr_t kRva_GetObject__2 = 0x1E28A890u;
    static constexpr int kSlot_GetObject__2 = 11;
    static constexpr ::std::uintptr_t kRva_GetObjectInternal = 0x1E289F90u;
    static constexpr ::std::uintptr_t kRva_GetCaseInsensitiveObjectInternal = 0x1E28A2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResourceSet_TypeDefinitionIndex = 532u;
#pragma pack(push, 1)
class ResourceSet : public ::Il2CppObject {
public:
    ::System::Resources::IResourceReader* Reader; // 0x10
    ::System::Collections::Hashtable* Table; // 0x18
    ::System::Collections::Hashtable* _caseInsensitiveTable; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E289B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E289C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommonInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommonInit { static constexpr ::std::uintptr_t rva = 0x1E289BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommonInit"; using Fn = Fn_CommonInit; };
    ::System::Void CommonInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_COMMONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_COMMONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E289C60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E2813F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEnumerator = ::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E289D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IDictionaryEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionaryEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionaryEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E289E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetEnumeratorHelper = ::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumeratorHelper { static constexpr ::std::uintptr_t rva = 0x1E289D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumeratorHelper"; using Fn = Fn_GetEnumeratorHelper; };
    ::System::Collections::IDictionaryEnumerator* GetEnumeratorHelper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_GETENUMERATORHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_GETENUMERATORHELPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E289E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_GETSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetString_2 = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetString_2 { static constexpr ::std::uintptr_t rva = 0x1E28A0B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString_2; };
    ::System::String* GetString_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_GETSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_GETSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString_2(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_GetObject_ = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetObject_ { static constexpr ::std::uintptr_t rva = 0x1E28A880u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetObject"; using Fn = Fn_GetObject_; };
    ::Il2CppObject* GetObject_(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_GETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_GETOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetObject_(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetObject__2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetObject__2 { static constexpr ::std::uintptr_t rva = 0x1E28A890u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetObject"; using Fn = Fn_GetObject__2; };
    ::Il2CppObject* GetObject__2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_GETOBJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_GETOBJECT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetObject__2(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_GetObjectInternal = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetObjectInternal { static constexpr ::std::uintptr_t rva = 0x1E289F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectInternal"; using Fn = Fn_GetObjectInternal; };
    ::Il2CppObject* GetObjectInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_GETOBJECTINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_GETOBJECTINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCaseInsensitiveObjectInternal = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCaseInsensitiveObjectInternal { static constexpr ::std::uintptr_t rva = 0x1E28A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaseInsensitiveObjectInternal"; using Fn = Fn_GetCaseInsensitiveObjectInternal; };
    ::Il2CppObject* GetCaseInsensitiveObjectInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCESET_GETCASEINSENSITIVEOBJECTINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCESET_GETCASEINSENSITIVEOBJECTINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResourceSet) == 0x28, "ResourceSet size mismatch");
static_assert(offsetof(ResourceSet, Reader) == 0x10, "ResourceSet.Reader offset mismatch");
static_assert(offsetof(ResourceSet, Table) == 0x18, "ResourceSet.Table offset mismatch");
static_assert(offsetof(ResourceSet, _caseInsensitiveTable) == 0x20, "ResourceSet._caseInsensitiveTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
