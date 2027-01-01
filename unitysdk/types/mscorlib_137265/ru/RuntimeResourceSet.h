#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/re/ResourceLocator.h"
#include "unitysdk/types/mscorlib_137265/re/ResourceSet.h"

#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1E279F50)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E27CE70)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E28A8D0)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E28ACA0)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E28ADB0)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETENUMERATORHELPER_OFFSET UNITYSDK_OFFSET(0x1E28ACB0)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E28ADC0)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E28BD00)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET UNITYSDK_OFFSET(0x1E28BD30)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1E28BD40)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET_3 UNITYSDK_OFFSET(0x1E28ADF0)
#define SYSTEM_RESOURCES_RUNTIMERESOURCESET_RESOLVERESOURCELOCATOR_OFFSET UNITYSDK_OFFSET(0x1E28BD50)

namespace System::Resources {
namespace offsets {
struct RuntimeResourceSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 534u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__defaultReader = 0x28u;
    static constexpr ::std::size_t kField__caseInsensitiveTable = 0x30u;
    static constexpr ::std::size_t kField__resCache = 0x38u;
    static constexpr ::std::size_t kField__haveReadFromReader = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E279F50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E27CE70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E28A8D0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E28ACA0u;
    static constexpr int kSlot_GetEnumerator = 7;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E28ADB0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
    static constexpr ::std::uintptr_t kRva_GetEnumeratorHelper = 0x1E28ACB0u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E28ADC0u;
    static constexpr int kSlot_GetString = 8;
    static constexpr ::std::uintptr_t kRva_GetString_2 = 0x1E28BD00u;
    static constexpr int kSlot_GetString_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetObject_ = 0x1E28BD30u;
    static constexpr int kSlot_GetObject_ = 10;
    static constexpr ::std::uintptr_t kRva_GetObject__2 = 0x1E28BD40u;
    static constexpr int kSlot_GetObject__2 = 11;
    static constexpr ::std::uintptr_t kRva_GetObject__3 = 0x1E28ADF0u;
    static constexpr ::std::uintptr_t kRva_ResolveResourceLocator = 0x1E28BD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeResourceSet_TypeDefinitionIndex = 534u;
#pragma pack(push, 1)
class RuntimeResourceSet : public ::System::Resources::ResourceSet {
public:
    ::System::Resources::ResourceReader* _defaultReader; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceLocator>* _caseInsensitiveTable; // 0x30
    ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceLocator>* _resCache; // 0x38
    ::System::Boolean _haveReadFromReader; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E279F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E27CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E28A8D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetEnumerator = ::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E28ACA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IDictionaryEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionaryEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionaryEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E28ADB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetEnumeratorHelper = ::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumeratorHelper { static constexpr ::std::uintptr_t rva = 0x1E28ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumeratorHelper"; using Fn = Fn_GetEnumeratorHelper; };
    ::System::Collections::IDictionaryEnumerator* GetEnumeratorHelper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETENUMERATORHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETENUMERATORHELPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E28ADC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetString_2 = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetString_2 { static constexpr ::std::uintptr_t rva = 0x1E28BD00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString_2; };
    ::System::String* GetString_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString_2(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_GetObject_ = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetObject_ { static constexpr ::std::uintptr_t rva = 0x1E28BD30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetObject"; using Fn = Fn_GetObject_; };
    ::Il2CppObject* GetObject_(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetObject_(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetObject__2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetObject__2 { static constexpr ::std::uintptr_t rva = 0x1E28BD40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetObject"; using Fn = Fn_GetObject__2; };
    ::Il2CppObject* GetObject__2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetObject__2(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_GetObject__3 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetObject__3 { static constexpr ::std::uintptr_t rva = 0x1E28ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObject"; using Fn = Fn_GetObject__3; };
    ::Il2CppObject* GetObject__3(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_GETOBJECT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResolveResourceLocator = ::Il2CppObject* (*)(void*, ::System::Resources::ResourceLocator, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceLocator>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResolveResourceLocator { static constexpr ::std::uintptr_t rva = 0x1E28BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveResourceLocator"; using Fn = Fn_ResolveResourceLocator; };
    ::Il2CppObject* ResolveResourceLocator(::System::Resources::ResourceLocator a1, ::System::String* a2, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceLocator>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RUNTIMERESOURCESET_RESOLVERESOURCELOCATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Resources::ResourceLocator, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceLocator>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RUNTIMERESOURCESET_RESOLVERESOURCELOCATOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeResourceSet) == 0x48, "RuntimeResourceSet size mismatch");
static_assert(offsetof(RuntimeResourceSet, _defaultReader) == 0x28, "RuntimeResourceSet._defaultReader offset mismatch");
static_assert(offsetof(RuntimeResourceSet, _caseInsensitiveTable) == 0x30, "RuntimeResourceSet._caseInsensitiveTable offset mismatch");
static_assert(offsetof(RuntimeResourceSet, _resCache) == 0x38, "RuntimeResourceSet._resCache offset mismatch");
static_assert(offsetof(RuntimeResourceSet, _haveReadFromReader) == 0x40, "RuntimeResourceSet._haveReadFromReader offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
