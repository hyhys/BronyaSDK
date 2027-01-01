#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DYNAMIC_EXPANDOOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x20F340C0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F36C40)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x20F34140)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYSETVALUE_OFFSET UNITYSDK_OFFSET(0x20F343D0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYDELETEVALUE_OFFSET UNITYSDK_OFFSET(0x20F34C70)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_ISDELETEDMEMBER_OFFSET UNITYSDK_OFFSET(0x20F33FB0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_GET_CLASS_OFFSET UNITYSDK_OFFSET(0x20F35210)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_PROMOTECLASSCORE_OFFSET UNITYSDK_OFFSET(0x20F34AC0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_PROMOTECLASS_OFFSET UNITYSDK_OFFSET(0x20F354B0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYADDMEMBER_OFFSET UNITYSDK_OFFSET(0x20F35620)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYGETVALUEFORKEY_OFFSET UNITYSDK_OFFSET(0x20F35730)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDOCONTAINSKEY_OFFSET UNITYSDK_OFFSET(0x20F35760)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x20F357F0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x20F35920)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x20F35A50)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x20F35BB0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_ADD_OFFSET UNITYSDK_OFFSET(0x20F35C50)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_CONTAINSKEY_OFFSET UNITYSDK_OFFSET(0x20F35CF0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_REMOVE_OFFSET UNITYSDK_OFFSET(0x20F35E60)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x20F35F40)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x20F35F70)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x20F35F80)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_ADD_OFFSET UNITYSDK_OFFSET(0x20F35F90)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_CLEAR_OFFSET UNITYSDK_OFFSET(0x20F36030)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_CONTAINS_OFFSET UNITYSDK_OFFSET(0x20F362C0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_COPYTO_OFFSET UNITYSDK_OFFSET(0x20F36450)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_REMOVE_OFFSET UNITYSDK_OFFSET(0x20F36A20)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20F36A50)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20F36B10)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_GETEXPANDOENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20F36AB0)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_ADD_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x20F36B80)
#define SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_REMOVE_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x20F36BE0)

namespace System::Dynamic {
namespace offsets {
struct ExpandoObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3676u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__propertyChanged = 0x10u;
    static constexpr ::std::size_t kField_LockObject = 0x18u;
    static constexpr ::std::size_t kField__data = 0x20u;
    static constexpr ::std::size_t kField__count = 0x28u;
    static constexpr ::std::uint32_t kStatic_Uninitialized = 0x4E560u;
    static constexpr ::std::uint32_t kStatic_ExpandoTryDeleteValue = 0x4E568u;
    static constexpr ::std::uint32_t kStatic_ExpandoCheckVersion = 0x4E570u;
    static constexpr ::std::uint32_t kStatic_ExpandoTrySetValue = 0x4E578u;
    static constexpr ::std::uint32_t kStatic_ExpandoTryGetValue = 0x4E580u;
    static constexpr ::std::uint32_t kStatic_ExpandoPromoteClass = 0x4E588u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F340C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F36C40u;
    static constexpr ::std::uintptr_t kRva_TryGetValue = 0x20F34140u;
    static constexpr ::std::uintptr_t kRva_TrySetValue = 0x20F343D0u;
    static constexpr ::std::uintptr_t kRva_TryDeleteValue = 0x20F34C70u;
    static constexpr ::std::uintptr_t kRva_IsDeletedMember = 0x20F33FB0u;
    static constexpr ::std::uintptr_t kRva_get_Class = 0x20F35210u;
    static constexpr ::std::uintptr_t kRva_PromoteClassCore = 0x20F34AC0u;
    static constexpr ::std::uintptr_t kRva_PromoteClass = 0x20F354B0u;
    static constexpr ::std::uintptr_t kRva_TryAddMember = 0x20F35620u;
    static constexpr ::std::uintptr_t kRva_TryGetValueForKey = 0x20F35730u;
    static constexpr ::std::uintptr_t kRva_ExpandoContainsKey = 0x20F35760u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Keys = 0x20F357F0u;
    static constexpr int kSlot_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Keys = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Values = 0x20F35920u;
    static constexpr int kSlot_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Values = 7;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Item = 0x20F35A50u;
    static constexpr int kSlot_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Item = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IDictionary_System_String_System_Object_u_set_Item = 0x20F35BB0u;
    static constexpr int kSlot_System_Collections_Generic_IDictionary_System_String_System_Object_u_set_Item = 5;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IDictionary_System_String_System_Object_u_Add = 0x20F35C50u;
    static constexpr int kSlot_System_Collections_Generic_IDictionary_System_String_System_Object_u_Add = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IDictionary_System_String_System_Object_u_ContainsKey = 0x20F35CF0u;
    static constexpr int kSlot_System_Collections_Generic_IDictionary_System_String_System_Object_u_ContainsKey = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IDictionary_System_String_System_Object_u_Remove = 0x20F35E60u;
    static constexpr int kSlot_System_Collections_Generic_IDictionary_System_String_System_Object_u_Remove = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IDictionary_System_String_System_Object_u_TryGetValue = 0x20F35F40u;
    static constexpr int kSlot_System_Collections_Generic_IDictionary_System_String_System_Object_u_TryGetValue = 11;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_get_Count = 0x20F35F70u;
    static constexpr int kSlot_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_get_Count = 12;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System__63DB7762 = 0x20F35F80u;
    static constexpr int kSlot_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System__63DB7762 = 13;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Add = 0x20F35F90u;
    static constexpr int kSlot_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Add = 14;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Clear = 0x20F36030u;
    static constexpr int kSlot_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Clear = 15;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Contains = 0x20F362C0u;
    static constexpr int kSlot_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Contains = 16;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_CopyTo = 0x20F36450u;
    static constexpr int kSlot_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_CopyTo = 17;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Remove = 0x20F36A20u;
    static constexpr int kSlot_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Remove = 18;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_String_System__24284560 = 0x20F36A50u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_String_System__24284560 = 19;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x20F36B10u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 20;
    static constexpr ::std::uintptr_t kRva_GetExpandoEnumerator = 0x20F36AB0u;
    static constexpr ::std::uintptr_t kRva_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged = 0x20F36B80u;
    static constexpr int kSlot_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged = 21;
    static constexpr ::std::uintptr_t kRva_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged = 0x20F36BE0u;
    static constexpr int kSlot_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpandoObject_TypeDefinitionIndex = 3676u;
#pragma pack(push, 1)
class ExpandoObject : public ::Il2CppObject {
public:
    using KeyCollection = ::System::Dynamic::ExpandoObject__KeyCollection;
    using ValueCollection = ::System::Dynamic::ExpandoObject__ValueCollection;
    using ExpandoData = ::System::Dynamic::ExpandoObject__ExpandoData;
    using m_GetExpandoEnumerator_d_u_51 = ::System::Dynamic::ExpandoObject__m_GetExpandoEnumerator_d_u_51;
    ::System::ComponentModel::PropertyChangedEventHandler* _propertyChanged; // 0x10
    ::Il2CppObject* LockObject; // 0x18
    ::System::Dynamic::ExpandoObject__ExpandoData* _data; // 0x20
    ::System::Int32 _count; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_Uninitialized() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExpandoObject_TypeDefinitionIndex, 0x4E560u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ExpandoTryDeleteValue() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(ExpandoObject_TypeDefinitionIndex, 0x4E568u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ExpandoCheckVersion() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(ExpandoObject_TypeDefinitionIndex, 0x4E570u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ExpandoTrySetValue() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(ExpandoObject_TypeDefinitionIndex, 0x4E578u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ExpandoTryGetValue() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(ExpandoObject_TypeDefinitionIndex, 0x4E580u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_ExpandoPromoteClass() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(ExpandoObject_TypeDefinitionIndex, 0x4E588u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F340C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F36C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryGetValue = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, ::System::Boolean, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryGetValue { static constexpr ::std::uintptr_t rva = 0x20F34140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValue"; using Fn = Fn_TryGetValue; };
    ::System::Boolean TryGetValue(::Il2CppObject* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, ::Il2CppObject** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, ::System::Boolean, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYGETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TrySetValue = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TrySetValue { static constexpr ::std::uintptr_t rva = 0x20F343D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetValue"; using Fn = Fn_TrySetValue; };
    ::System::Void TrySetValue(::Il2CppObject* a1, ::System::Int32 a2, ::Il2CppObject* a3, ::System::String* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYSETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYSETVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_TryDeleteValue = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryDeleteValue { static constexpr ::std::uintptr_t rva = 0x20F34C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDeleteValue"; using Fn = Fn_TryDeleteValue; };
    ::System::Boolean TryDeleteValue(::Il2CppObject* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYDELETEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYDELETEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsDeletedMember = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsDeletedMember { static constexpr ::std::uintptr_t rva = 0x20F33FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDeletedMember"; using Fn = Fn_IsDeletedMember; };
    ::System::Boolean IsDeletedMember(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_ISDELETEDMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_ISDELETEDMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Class = ::System::Dynamic::ExpandoClass* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Class { static constexpr ::std::uintptr_t rva = 0x20F35210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Class"; using Fn = Fn_get_Class; };
    ::System::Dynamic::ExpandoClass* get_Class(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_GET_CLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Dynamic::ExpandoClass* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_GET_CLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PromoteClassCore = ::System::Dynamic::ExpandoObject__ExpandoData* (*)(void*, ::System::Dynamic::ExpandoClass*, ::System::Dynamic::ExpandoClass*, const ::MethodInfo*);
    struct Hook_PromoteClassCore { static constexpr ::std::uintptr_t rva = 0x20F34AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PromoteClassCore"; using Fn = Fn_PromoteClassCore; };
    ::System::Dynamic::ExpandoObject__ExpandoData* PromoteClassCore(::System::Dynamic::ExpandoClass* a1, ::System::Dynamic::ExpandoClass* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_PROMOTECLASSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Dynamic::ExpandoObject__ExpandoData* (*)(void*, ::System::Dynamic::ExpandoClass*, ::System::Dynamic::ExpandoClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_PROMOTECLASSCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PromoteClass = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PromoteClass { static constexpr ::std::uintptr_t rva = 0x20F354B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PromoteClass"; using Fn = Fn_PromoteClass; };
    ::System::Void PromoteClass(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_PROMOTECLASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_PROMOTECLASS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAddMember = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryAddMember { static constexpr ::std::uintptr_t rva = 0x20F35620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddMember"; using Fn = Fn_TryAddMember; };
    ::System::Void TryAddMember(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYADDMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYADDMEMBER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetValueForKey = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_TryGetValueForKey { static constexpr ::std::uintptr_t rva = 0x20F35730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValueForKey"; using Fn = Fn_TryGetValueForKey; };
    ::System::Boolean TryGetValueForKey(::System::String* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYGETVALUEFORKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_TRYGETVALUEFORKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExpandoContainsKey = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ExpandoContainsKey { static constexpr ::std::uintptr_t rva = 0x20F35760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandoContainsKey"; using Fn = Fn_ExpandoContainsKey; };
    ::System::Boolean ExpandoContainsKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDOCONTAINSKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_EXPANDOCONTAINSKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Keys = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Keys { static constexpr ::std::uintptr_t rva = 0x20F357F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.Generic.IDictionary<System.String,System.Object>.get_Keys"; using Fn = Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Keys; };
    ::Il2CppObject* System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Keys() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Values = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Values { static constexpr ::std::uintptr_t rva = 0x20F35920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.Generic.IDictionary<System.String,System.Object>.get_Values"; using Fn = Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Values; };
    ::Il2CppObject* System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_GET_VALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Values() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Item = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Item { static constexpr ::std::uintptr_t rva = 0x20F35A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IDictionary<System.String,System.Object>.get_Item"; using Fn = Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Item; };
    ::Il2CppObject* System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Item(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IDictionary_System_String_System_Object_u_get_Item(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_set_Item = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IDictionary_System_String_System_Object_u_set_Item { static constexpr ::std::uintptr_t rva = 0x20F35BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.Generic.IDictionary<System.String,System.Object>.set_Item"; using Fn = Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_set_Item; };
    ::System::Void System_Collections_Generic_IDictionary_System_String_System_Object_u_set_Item(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_Generic_IDictionary_System_String_System_Object_u_set_Item(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_Add = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IDictionary_System_String_System_Object_u_Add { static constexpr ::std::uintptr_t rva = 0x20F35C50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.Generic.IDictionary<System.String,System.Object>.Add"; using Fn = Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_Add; };
    ::System::Void System_Collections_Generic_IDictionary_System_String_System_Object_u_Add(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_Generic_IDictionary_System_String_System_Object_u_Add(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_ContainsKey = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IDictionary_System_String_System_Object_u_ContainsKey { static constexpr ::std::uintptr_t rva = 0x20F35CF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.Generic.IDictionary<System.String,System.Object>.ContainsKey"; using Fn = Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_ContainsKey; };
    ::System::Boolean System_Collections_Generic_IDictionary_System_String_System_Object_u_ContainsKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_CONTAINSKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_CONTAINSKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_IDictionary_System_String_System_Object_u_ContainsKey(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_Remove = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IDictionary_System_String_System_Object_u_Remove { static constexpr ::std::uintptr_t rva = 0x20F35E60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.Generic.IDictionary<System.String,System.Object>.Remove"; using Fn = Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_Remove; };
    ::System::Boolean System_Collections_Generic_IDictionary_System_String_System_Object_u_Remove(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_IDictionary_System_String_System_Object_u_Remove(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_TryGetValue = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IDictionary_System_String_System_Object_u_TryGetValue { static constexpr ::std::uintptr_t rva = 0x20F35F40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.Collections.Generic.IDictionary<System.String,System.Object>.TryGetValue"; using Fn = Fn_System_Collections_Generic_IDictionary_System_String_System_Object_u_TryGetValue; };
    ::System::Boolean System_Collections_Generic_IDictionary_System_String_System_Object_u_TryGetValue(::System::String* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_TRYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IDICTIONARY_SYSTEM_STRING_SYSTEM_OBJECT_TRYGETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_IDictionary_System_String_System_Object_u_TryGetValue(::System::String* a1, ::Il2CppObject** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_get_Count { static constexpr ::std::uintptr_t rva = 0x20F35F70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<System.String,System.Object>>.get_Count"; using Fn = Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_get_Count; };
    ::System::Int32 System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System__63DB7762 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System__63DB7762 { static constexpr ::std::uintptr_t rva = 0x20F35F80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<System.String,System.Object>>.get_IsReadOnly"; using Fn = Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System__63DB7762; };
    ::System::Boolean System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System__63DB7762(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System__63DB7762() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Add = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Add { static constexpr ::std::uintptr_t rva = 0x20F35F90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<System.String,System.Object>>.Add"; using Fn = Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Add; };
    ::System::Void System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Add(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Add(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Clear { static constexpr ::std::uintptr_t rva = 0x20F36030u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<System.String,System.Object>>.Clear"; using Fn = Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Clear; };
    ::System::Void System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Contains = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Contains { static constexpr ::std::uintptr_t rva = 0x20F362C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<System.String,System.Object>>.Contains"; using Fn = Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Contains; };
    ::System::Boolean System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Contains(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Contains(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_CopyTo = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_CopyTo { static constexpr ::std::uintptr_t rva = 0x20F36450u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<System.String,System.Object>>.CopyTo"; using Fn = Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_CopyTo; };
    ::System::Void System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_CopyTo(::Il2CppArray<::Il2CppObject*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_CopyTo(::Il2CppArray<::Il2CppObject*>* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Remove = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Remove { static constexpr ::std::uintptr_t rva = 0x20F36A20u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.Collections.Generic.ICollection<System.Collections.Generic.KeyValuePair<System.String,System.Object>>.Remove"; using Fn = Fn_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Remove; };
    ::System::Boolean System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Remove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_ICOLLECTION_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_ICollection_System_Collections_Generic_KeyValuePair_System_String_System_Object_u_Remove(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_String_System__24284560 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_String_System__24284560 { static constexpr ::std::uintptr_t rva = 0x20F36A50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<System.String,System.Object>>.GetEnumerator"; using Fn = Fn_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_String_System__24284560; };
    ::Il2CppObject* System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_String_System__24284560(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_OBJECT_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_String_System__24284560() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x20F36B10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GetExpandoEnumerator = ::Il2CppObject* (*)(void*, ::System::Dynamic::ExpandoObject__ExpandoData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetExpandoEnumerator { static constexpr ::std::uintptr_t rva = 0x20F36AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpandoEnumerator"; using Fn = Fn_GetExpandoEnumerator; };
    ::Il2CppObject* GetExpandoEnumerator(::System::Dynamic::ExpandoObject__ExpandoData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_GETEXPANDOENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Dynamic::ExpandoObject__ExpandoData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_GETEXPANDOENUMERATOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged = ::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*);
    struct Hook_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged { static constexpr ::std::uintptr_t rva = 0x20F36B80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "System.ComponentModel.INotifyPropertyChanged.add_PropertyChanged"; using Fn = Fn_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged; };
    ::System::Void System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_ADD_PROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_ADD_PROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_ComponentModel_INotifyPropertyChanged_add_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged = ::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*);
    struct Hook_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged { static constexpr ::std::uintptr_t rva = 0x20F36BE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "System.ComponentModel.INotifyPropertyChanged.remove_PropertyChanged"; using Fn = Fn_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged; };
    ::System::Void System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_REMOVE_PROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_EXPANDOOBJECT_SYSTEM_COMPONENTMODEL_INOTIFYPROPERTYCHANGED_REMOVE_PROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_ComponentModel_INotifyPropertyChanged_remove_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpandoObject) == 0x30, "ExpandoObject size mismatch");
static_assert(offsetof(ExpandoObject, _propertyChanged) == 0x10, "ExpandoObject._propertyChanged offset mismatch");
static_assert(offsetof(ExpandoObject, LockObject) == 0x18, "ExpandoObject.LockObject offset mismatch");
static_assert(offsetof(ExpandoObject, _data) == 0x20, "ExpandoObject._data offset mismatch");
static_assert(offsetof(ExpandoObject, _count) == 0x28, "ExpandoObject._count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Dynamic
