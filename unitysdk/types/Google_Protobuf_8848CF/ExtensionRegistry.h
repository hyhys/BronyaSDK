#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F8580)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D7F8610)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1D7F8840)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_GOOGLE_PROTOBUF_EXTENSION_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1D7F8970)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CONTAINSINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1D7F8980)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_ADD_OFFSET UNITYSDK_OFFSET(0x1D7F8AF0)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_ADD_OFFSET_2 UNITYSDK_OFFSET(0x1D7F8D00)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_ADD_OFFSET_3 UNITYSDK_OFFSET(0x1D7F8D80)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x1D7F9230)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1D7F9360)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_GOOGLE_PROTOBUF_EXTENSION_COPYTO_OFFSET UNITYSDK_OFFSET(0x1D7F9560)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1D7F9870)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_REMOVE_OFFSET UNITYSDK_OFFSET(0x1D7F9AB0)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1D7F9CB0)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x1D7F9CC0)

namespace Google::Protobuf {
namespace offsets {
struct ExtensionRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5389u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_extensions = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D7F8580u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D7F8610u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1D7F8840u;
    static constexpr int kSlot_get_Count = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_get_IsReadOnly = 0x1D7F8970u;
    static constexpr int kSlot_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_get_IsReadOnly = 5;
    static constexpr ::std::uintptr_t kRva_ContainsInputField = 0x1D7F8980u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1D7F8AF0u;
    static constexpr int kSlot_Add = 6;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x1D7F8D00u;
    static constexpr ::std::uintptr_t kRva_Add_3 = 0x1D7F8D80u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1D7F9230u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1D7F9360u;
    static constexpr int kSlot_Contains = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_CopyTo = 0x1D7F9560u;
    static constexpr int kSlot_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_CopyTo = 9;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1D7F9870u;
    static constexpr int kSlot_GetEnumerator = 11;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1D7F9AB0u;
    static constexpr int kSlot_Remove = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1D7F9CB0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 12;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1D7F9CC0u;
    static constexpr int kSlot_Clone = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtensionRegistry_TypeDefinitionIndex = 5389u;
#pragma pack(push, 1)
class ExtensionRegistry : public ::Il2CppObject {
public:
    using u_u_c = ::Google::Protobuf::ExtensionRegistry__u_u_c;
    ::Il2CppObject* extensions; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D7F8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D7F8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1D7F8840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1D7F8970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.Generic.ICollection<Google.Protobuf.Extension>.get_IsReadOnly"; using Fn = Fn_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_get_IsReadOnly; };
    ::System::Boolean System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_GOOGLE_PROTOBUF_EXTENSION_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_GOOGLE_PROTOBUF_EXTENSION_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ContainsInputField = ::System::Boolean (*)(void*, ::Google::Protobuf::CodedInputStream*, ::System::Type*, ::Google::Protobuf::Extension**, const ::MethodInfo*);
    struct Hook_ContainsInputField { static constexpr ::std::uintptr_t rva = 0x1D7F8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsInputField"; using Fn = Fn_ContainsInputField; };
    ::System::Boolean ContainsInputField(::Google::Protobuf::CodedInputStream* a1, ::System::Type* a2, ::Google::Protobuf::Extension** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CONTAINSINPUTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::CodedInputStream*, ::System::Type*, ::Google::Protobuf::Extension**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CONTAINSINPUTFIELD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::Google::Protobuf::Extension*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1D7F8AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::Google::Protobuf::Extension* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::Extension*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::Google::Protobuf::Extension* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::Il2CppArray<::Google::Protobuf::Extension*>*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x1D7F8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::Il2CppArray<::Google::Protobuf::Extension*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Google::Protobuf::Extension*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_ADD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Add_3 { static constexpr ::std::uintptr_t rva = 0x1D7F8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_3; };
    ::System::Void Add_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_ADD_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_ADD_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1D7F9230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::Google::Protobuf::Extension*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1D7F9360u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::Google::Protobuf::Extension* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::Extension*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Contains(::Google::Protobuf::Extension* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_CopyTo = ::System::Void (*)(void*, ::Il2CppArray<::Google::Protobuf::Extension*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_CopyTo { static constexpr ::std::uintptr_t rva = 0x1D7F9560u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.Generic.ICollection<Google.Protobuf.Extension>.CopyTo"; using Fn = Fn_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_CopyTo; };
    ::System::Void System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_CopyTo(::Il2CppArray<::Google::Protobuf::Extension*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_GOOGLE_PROTOBUF_EXTENSION_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Google::Protobuf::Extension*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_GOOGLE_PROTOBUF_EXTENSION_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_Generic_ICollection_Google_Protobuf_Extension_u_CopyTo(::Il2CppArray<::Google::Protobuf::Extension*>* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1D7F9870u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::Google::Protobuf::Extension*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1D7F9AB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::Google::Protobuf::Extension* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Google::Protobuf::Extension*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Remove(::Google::Protobuf::Extension* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1D7F9CB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Clone = ::Google::Protobuf::ExtensionRegistry* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1D7F9CC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Google::Protobuf::ExtensionRegistry* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::ExtensionRegistry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::ExtensionRegistry* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::ExtensionRegistry*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtensionRegistry) == 0x18, "ExtensionRegistry size mismatch");
static_assert(offsetof(ExtensionRegistry, extensions) == 0x10, "ExtensionRegistry.extensions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
