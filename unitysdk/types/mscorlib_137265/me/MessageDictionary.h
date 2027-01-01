#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2AF7C0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_HASUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E2A9F00)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_INTERNALDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1E2AA0C0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SET_METHODKEYS_OFFSET UNITYSDK_OFFSET(0x1E2B3EB0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_ALLOCINTERNALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2B3EC0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GETINTERNALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E2AE240)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_ISOVERRIDENKEY_OFFSET UNITYSDK_OFFSET(0x1E2B3F20)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ISFIXEDSIZE_OFFSET UNITYSDK_OFFSET(0x1E2B3FE0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E2B3FF0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E2B4000)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E2B4270)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GETMETHODPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2AFB80)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SETMETHODPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E2B0560)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x1E2B4560)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x1E2B4D30)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_ADD_OFFSET UNITYSDK_OFFSET(0x1E2B4280)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E2B54E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1E2B55E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E2B57D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E2B5A10)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1E2B5B70)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x1E2B5B80)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E2B5B90)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E2B5CE0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E2B5E70)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct MessageDictionary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1323u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__message = 0x10u;
    static constexpr ::std::size_t kField__internalProperties = 0x18u;
    static constexpr ::std::size_t kField__methodKeys = 0x20u;
    static constexpr ::std::size_t kField__ownProperties = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2AF7C0u;
    static constexpr ::std::uintptr_t kRva_HasUserData = 0x1E2A9F00u;
    static constexpr ::std::uintptr_t kRva_get_InternalDictionary = 0x1E2AA0C0u;
    static constexpr ::std::uintptr_t kRva_set_MethodKeys = 0x1E2B3EB0u;
    static constexpr ::std::uintptr_t kRva_AllocInternalProperties = 0x1E2B3EC0u;
    static constexpr int kSlot_AllocInternalProperties = 20;
    static constexpr ::std::uintptr_t kRva_GetInternalProperties = 0x1E2AE240u;
    static constexpr ::std::uintptr_t kRva_IsOverridenKey = 0x1E2B3F20u;
    static constexpr ::std::uintptr_t kRva_get_IsFixedSize = 0x1E2B3FE0u;
    static constexpr int kSlot_get_IsFixedSize = 12;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x1E2B3FF0u;
    static constexpr int kSlot_get_IsReadOnly = 11;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E2B4000u;
    static constexpr int kSlot_get_Item = 4;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1E2B4270u;
    static constexpr int kSlot_set_Item = 5;
    static constexpr ::std::uintptr_t kRva_GetMethodProperty = 0x1E2AFB80u;
    static constexpr int kSlot_GetMethodProperty = 21;
    static constexpr ::std::uintptr_t kRva_SetMethodProperty = 0x1E2B0560u;
    static constexpr int kSlot_SetMethodProperty = 22;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x1E2B4560u;
    static constexpr int kSlot_get_Keys = 6;
    static constexpr ::std::uintptr_t kRva_get_Values = 0x1E2B4D30u;
    static constexpr int kSlot_get_Values = 7;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E2B4280u;
    static constexpr int kSlot_Add = 9;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E2B54E0u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1E2B55E0u;
    static constexpr int kSlot_Contains = 8;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E2B57D0u;
    static constexpr int kSlot_Remove = 14;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E2B5A10u;
    static constexpr int kSlot_get_Count = 16;
    static constexpr ::std::uintptr_t kRva_get_IsSynchronized = 0x1E2B5B70u;
    static constexpr int kSlot_get_IsSynchronized = 18;
    static constexpr ::std::uintptr_t kRva_get_SyncRoot = 0x1E2B5B80u;
    static constexpr int kSlot_get_SyncRoot = 17;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E2B5B90u;
    static constexpr int kSlot_CopyTo = 15;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E2B5CE0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 19;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E2B5E70u;
    static constexpr int kSlot_GetEnumerator = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageDictionary_TypeDefinitionIndex = 1323u;
#pragma pack(push, 1)
class MessageDictionary : public ::Il2CppObject {
public:
    using DictionaryEnumerator = ::System::Runtime::Remoting::Messaging::MessageDictionary__DictionaryEnumerator;
    ::System::Runtime::Remoting::Messaging::IMethodMessage* _message; // 0x10
    ::System::Collections::IDictionary* _internalProperties; // 0x18
    ::Il2CppArray<::System::String*>* _methodKeys; // 0x20
    ::System::Boolean _ownProperties; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2AF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMethodMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasUserData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUserData { static constexpr ::std::uintptr_t rva = 0x1E2A9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUserData"; using Fn = Fn_HasUserData; };
    ::System::Boolean HasUserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_HASUSERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_HASUSERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalDictionary = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalDictionary { static constexpr ::std::uintptr_t rva = 0x1E2AA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalDictionary"; using Fn = Fn_get_InternalDictionary; };
    ::System::Collections::IDictionary* get_InternalDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_INTERNALDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_INTERNALDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MethodKeys = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_MethodKeys { static constexpr ::std::uintptr_t rva = 0x1E2B3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MethodKeys"; using Fn = Fn_set_MethodKeys; };
    ::System::Void set_MethodKeys(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SET_METHODKEYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SET_METHODKEYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AllocInternalProperties = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_AllocInternalProperties { static constexpr ::std::uintptr_t rva = 0x1E2B3EC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AllocInternalProperties"; using Fn = Fn_AllocInternalProperties; };
    ::System::Collections::IDictionary* AllocInternalProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_ALLOCINTERNALPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_ALLOCINTERNALPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_AllocInternalProperties() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GetInternalProperties = ::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInternalProperties { static constexpr ::std::uintptr_t rva = 0x1E2AE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalProperties"; using Fn = Fn_GetInternalProperties; };
    ::System::Collections::IDictionary* GetInternalProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GETINTERNALPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GETINTERNALPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOverridenKey = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsOverridenKey { static constexpr ::std::uintptr_t rva = 0x1E2B3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOverridenKey"; using Fn = Fn_IsOverridenKey; };
    ::System::Boolean IsOverridenKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_ISOVERRIDENKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_ISOVERRIDENKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFixedSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFixedSize { static constexpr ::std::uintptr_t rva = 0x1E2B3FE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsFixedSize"; using Fn = Fn_get_IsFixedSize; };
    ::System::Boolean get_IsFixedSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ISFIXEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ISFIXEDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFixedSize() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E2B3FF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Item = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E2B4000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Il2CppObject* get_Item(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Item(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1E2B4270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetMethodProperty = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMethodProperty { static constexpr ::std::uintptr_t rva = 0x1E2AFB80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetMethodProperty"; using Fn = Fn_GetMethodProperty; };
    ::Il2CppObject* GetMethodProperty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GETMETHODPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GETMETHODPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetMethodProperty(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_SetMethodProperty = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetMethodProperty { static constexpr ::std::uintptr_t rva = 0x1E2B0560u; static constexpr int slot = 22; static constexpr ::std::string_view name = "SetMethodProperty"; using Fn = Fn_SetMethodProperty; };
    ::System::Void SetMethodProperty(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SETMETHODPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SETMETHODPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMethodProperty(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_get_Keys = ::System::Collections::ICollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x1E2B4560u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::System::Collections::ICollection* get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::ICollection* CallVirtual_get_Keys() {
        return ::unitysdk::invoke_virtual<::System::Collections::ICollection*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Values = ::System::Collections::ICollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Values { static constexpr ::std::uintptr_t rva = 0x1E2B4D30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Values"; using Fn = Fn_get_Values; };
    ::System::Collections::ICollection* get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_VALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::ICollection* CallVirtual_get_Values() {
        return ::unitysdk::invoke_virtual<::System::Collections::ICollection*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Add = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E2B4280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E2B54E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1E2B55E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Contains(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E2B57D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Remove(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E2B5A10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x1E2B5B70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsSynchronized"; using Fn = Fn_get_IsSynchronized; };
    ::System::Boolean get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x1E2B5B80u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_SyncRoot"; using Fn = Fn_get_SyncRoot; };
    ::Il2CppObject* get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E2B5B90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E2B5CE0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetEnumerator = ::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E2B5E70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IDictionaryEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_MESSAGEDICTIONARY_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionaryEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionaryEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageDictionary) == 0x30, "MessageDictionary size mismatch");
static_assert(offsetof(MessageDictionary, _message) == 0x10, "MessageDictionary._message offset mismatch");
static_assert(offsetof(MessageDictionary, _internalProperties) == 0x18, "MessageDictionary._internalProperties offset mismatch");
static_assert(offsetof(MessageDictionary, _methodKeys) == 0x20, "MessageDictionary._methodKeys offset mismatch");
static_assert(offsetof(MessageDictionary, _ownProperties) == 0x28, "MessageDictionary._ownProperties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
