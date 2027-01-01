#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x21181E00)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21181E40)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21182000)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21182100)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x211821C0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x211821D0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21184410)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x211821E0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x211829B0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_RESET_OFFSET UNITYSDK_OFFSET(0x21181F40)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_RESET_OFFSET_2 UNITYSDK_OFFSET(0x21182080)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_FINDENTRY_OFFSET UNITYSDK_OFFSET(0x21183480)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x21183570)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEADD_OFFSET UNITYSDK_OFFSET(0x21183250)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEREMOVE_OFFSET UNITYSDK_OFFSET(0x21183590)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGET_OFFSET UNITYSDK_OFFSET(0x21183AF0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASESET_OFFSET UNITYSDK_OFFSET(0x21183B10)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGET_OFFSET_2 UNITYSDK_OFFSET(0x21183B90)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGETKEY_OFFSET UNITYSDK_OFFSET(0x21183A20)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21183C60)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21183CF0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x21183D80)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x21184260)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x211842A0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGETALLKEYS_OFFSET UNITYSDK_OFFSET(0x211842B0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x211843A0)

namespace System::Collections::Specialized {
namespace offsets {
struct NameObjectCollectionBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2994u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__keys = 0x10u;
    static constexpr ::std::size_t kField__keyComparer = 0x18u;
    static constexpr ::std::size_t kField__serializationInfo = 0x20u;
    static constexpr ::std::size_t kField__entriesTable = 0x28u;
    static constexpr ::std::size_t kField__nullKeyEntry = 0x30u;
    static constexpr ::std::size_t kField__entriesArray = 0x38u;
    static constexpr ::std::size_t kField__syncRoot = 0x40u;
    static constexpr ::std::size_t kField__readOnly = 0x48u;
    static constexpr ::std::size_t kField__version = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_defaultComparer = 0x3DE00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21181E00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21181E40u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21182000u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x21182100u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x211821C0u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x211821D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21184410u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x211821E0u;
    static constexpr int kSlot_GetObjectData = 11;
    static constexpr ::std::uintptr_t kRva_OnDeserialization = 0x211829B0u;
    static constexpr int kSlot_OnDeserialization = 12;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21181F40u;
    static constexpr ::std::uintptr_t kRva_Reset_2 = 0x21182080u;
    static constexpr ::std::uintptr_t kRva_FindEntry = 0x21183480u;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x21183570u;
    static constexpr ::std::uintptr_t kRva_BaseAdd = 0x21183250u;
    static constexpr ::std::uintptr_t kRva_BaseRemove = 0x21183590u;
    static constexpr ::std::uintptr_t kRva_BaseGet = 0x21183AF0u;
    static constexpr ::std::uintptr_t kRva_BaseSet = 0x21183B10u;
    static constexpr ::std::uintptr_t kRva_BaseGet_2 = 0x21183B90u;
    static constexpr ::std::uintptr_t kRva_BaseGetKey = 0x21183A20u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x21183C60u;
    static constexpr int kSlot_GetEnumerator = 13;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x21183CF0u;
    static constexpr int kSlot_get_Count = 14;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_CopyTo = 0x21183D80u;
    static constexpr int kSlot_System_Collections_ICollection_CopyTo = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_get_SyncRoot = 0x21184260u;
    static constexpr int kSlot_System_Collections_ICollection_get_SyncRoot = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_get_IsSynchronized = 0x211842A0u;
    static constexpr int kSlot_System_Collections_ICollection_get_IsSynchronized = 7;
    static constexpr ::std::uintptr_t kRva_BaseGetAllKeys = 0x211842B0u;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x211843A0u;
    static constexpr int kSlot_get_Keys = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NameObjectCollectionBase_TypeDefinitionIndex = 2994u;
#pragma pack(push, 1)
class NameObjectCollectionBase : public ::Il2CppObject {
public:
    using NameObjectEntry = ::System::Collections::Specialized::NameObjectCollectionBase__NameObjectEntry;
    using NameObjectKeysEnumerator = ::System::Collections::Specialized::NameObjectCollectionBase__NameObjectKeysEnumerator;
    using KeysCollection = ::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection;
    ::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection* _keys; // 0x10
    ::System::Collections::IEqualityComparer* _keyComparer; // 0x18
    ::System::Runtime::Serialization::SerializationInfo* _serializationInfo; // 0x20
    ::System::Collections::Hashtable* _entriesTable; // 0x28
    ::System::Collections::Specialized::NameObjectCollectionBase__NameObjectEntry* _nullKeyEntry; // 0x30
    ::System::Collections::ArrayList* _entriesArray; // 0x38
    ::Il2CppObject* _syncRoot; // 0x40
    ::System::Boolean _readOnly; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 _version; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::StringComparer** StaticGet_defaultComparer() noexcept {
        return reinterpret_cast<::System::StringComparer**>(::Il2CppClass::GetStaticFieldFromIndex(NameObjectCollectionBase_TypeDefinitionIndex, 0x3DE00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21181E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21181E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Collections::IEqualityComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IEqualityComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Collections::IEqualityComparer*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21182000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Collections::IEqualityComparer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Collections::IEqualityComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x21182100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::DBNull*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x211821C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::DBNull* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DBNull*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x211821D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21184410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x211821E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x211829B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnDeserialization"; using Fn = Fn_OnDeserialization; };
    ::System::Void OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21181F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Reset_2 { static constexpr ::std::uintptr_t rva = 0x21182080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset_2; };
    ::System::Void Reset_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_RESET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_RESET_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEntry = ::System::Collections::Specialized::NameObjectCollectionBase__NameObjectEntry* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindEntry { static constexpr ::std::uintptr_t rva = 0x21183480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEntry"; using Fn = Fn_FindEntry; };
    ::System::Collections::Specialized::NameObjectCollectionBase__NameObjectEntry* FindEntry(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_FINDENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Specialized::NameObjectCollectionBase__NameObjectEntry* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_FINDENTRY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x21183570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BaseAdd = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BaseAdd { static constexpr ::std::uintptr_t rva = 0x21183250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseAdd"; using Fn = Fn_BaseAdd; };
    ::System::Void BaseAdd(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BaseRemove = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BaseRemove { static constexpr ::std::uintptr_t rva = 0x21183590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseRemove"; using Fn = Fn_BaseRemove; };
    ::System::Void BaseRemove(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BaseGet = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BaseGet { static constexpr ::std::uintptr_t rva = 0x21183AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseGet"; using Fn = Fn_BaseGet; };
    ::Il2CppObject* BaseGet(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BaseSet = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BaseSet { static constexpr ::std::uintptr_t rva = 0x21183B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseSet"; using Fn = Fn_BaseSet; };
    ::System::Void BaseSet(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASESET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BaseGet_2 = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BaseGet_2 { static constexpr ::std::uintptr_t rva = 0x21183B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseGet"; using Fn = Fn_BaseGet_2; };
    ::Il2CppObject* BaseGet_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGET_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BaseGetKey = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BaseGetKey { static constexpr ::std::uintptr_t rva = 0x21183A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseGetKey"; using Fn = Fn_BaseGetKey; };
    ::System::String* BaseGetKey(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGETKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGETKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21183C60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x21183CF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_System_Collections_ICollection_CopyTo = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_CopyTo { static constexpr ::std::uintptr_t rva = 0x21183D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.ICollection.CopyTo"; using Fn = Fn_System_Collections_ICollection_CopyTo; };
    ::System::Void System_Collections_ICollection_CopyTo(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_ICollection_CopyTo(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_System_Collections_ICollection_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x21184260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.ICollection.get_SyncRoot"; using Fn = Fn_System_Collections_ICollection_get_SyncRoot; };
    ::Il2CppObject* System_Collections_ICollection_get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_ICollection_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_ICollection_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x211842A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.ICollection.get_IsSynchronized"; using Fn = Fn_System_Collections_ICollection_get_IsSynchronized; };
    ::System::Boolean System_Collections_ICollection_get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_ICollection_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BaseGetAllKeys = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BaseGetAllKeys { static constexpr ::std::uintptr_t rva = 0x211842B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseGetAllKeys"; using Fn = Fn_BaseGetAllKeys; };
    ::Il2CppArray<::System::String*>* BaseGetAllKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGETALLKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_BASEGETALLKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Keys = ::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x211843A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection* get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_NAMEOBJECTCOLLECTIONBASE_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection* CallVirtual_get_Keys() {
        return ::unitysdk::invoke_virtual<::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NameObjectCollectionBase) == 0x50, "NameObjectCollectionBase size mismatch");
static_assert(offsetof(NameObjectCollectionBase, _keys) == 0x10, "NameObjectCollectionBase._keys offset mismatch");
static_assert(offsetof(NameObjectCollectionBase, _keyComparer) == 0x18, "NameObjectCollectionBase._keyComparer offset mismatch");
static_assert(offsetof(NameObjectCollectionBase, _serializationInfo) == 0x20, "NameObjectCollectionBase._serializationInfo offset mismatch");
static_assert(offsetof(NameObjectCollectionBase, _entriesTable) == 0x28, "NameObjectCollectionBase._entriesTable offset mismatch");
static_assert(offsetof(NameObjectCollectionBase, _nullKeyEntry) == 0x30, "NameObjectCollectionBase._nullKeyEntry offset mismatch");
static_assert(offsetof(NameObjectCollectionBase, _entriesArray) == 0x38, "NameObjectCollectionBase._entriesArray offset mismatch");
static_assert(offsetof(NameObjectCollectionBase, _syncRoot) == 0x40, "NameObjectCollectionBase._syncRoot offset mismatch");
static_assert(offsetof(NameObjectCollectionBase, _readOnly) == 0x48, "NameObjectCollectionBase._readOnly offset mismatch");
static_assert(offsetof(NameObjectCollectionBase, _version) == 0x4C, "NameObjectCollectionBase._version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Specialized
