#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_NET_COOKIECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x211CEEE0)
#define SYSTEM_NET_COOKIECOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x211CEF40)
#define SYSTEM_NET_COOKIECOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x211CF0E0)
#define SYSTEM_NET_COOKIECOLLECTION_ADD_OFFSET_2 UNITYSDK_OFFSET(0x211CF8A0)
#define SYSTEM_NET_COOKIECOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x211CFD90)
#define SYSTEM_NET_COOKIECOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x211CFE20)
#define SYSTEM_NET_COOKIECOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x211CFE30)
#define SYSTEM_NET_COOKIECOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x211CFE40)
#define SYSTEM_NET_COOKIECOLLECTION_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x211CFEE0)
#define SYSTEM_NET_COOKIECOLLECTION_GET_ISOTHERVERSIONSEEN_OFFSET UNITYSDK_OFFSET(0x211CFFB0)
#define SYSTEM_NET_COOKIECOLLECTION_INTERNALADD_OFFSET UNITYSDK_OFFSET(0x211CFFC0)
#define SYSTEM_NET_COOKIECOLLECTION_INDEXOF_OFFSET UNITYSDK_OFFSET(0x211CF290)
#define SYSTEM_NET_COOKIECOLLECTION_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x211D0910)
#define SYSTEM_NET_COOKIECOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x211CFD60)

namespace System::Net {
namespace offsets {
struct CookieCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2800u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_list = 0x10u;
    static constexpr ::std::size_t kField_m_version = 0x18u;
    static constexpr ::std::size_t kField_m_has_other_versions = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsReadOnly = 0x1Du;
    static constexpr ::std::size_t kField_m_TimeStamp = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211CEEE0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x211CEF40u;
    static constexpr ::std::uintptr_t kRva_Add = 0x211CF0E0u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x211CF8A0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x211CFD90u;
    static constexpr int kSlot_get_Count = 5;
    static constexpr ::std::uintptr_t kRva_get_IsSynchronized = 0x211CFE20u;
    static constexpr int kSlot_get_IsSynchronized = 7;
    static constexpr ::std::uintptr_t kRva_get_SyncRoot = 0x211CFE30u;
    static constexpr int kSlot_get_SyncRoot = 6;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x211CFE40u;
    static constexpr int kSlot_CopyTo = 4;
    static constexpr ::std::uintptr_t kRva_TimeStamp = 0x211CFEE0u;
    static constexpr ::std::uintptr_t kRva_get_IsOtherVersionSeen = 0x211CFFB0u;
    static constexpr ::std::uintptr_t kRva_InternalAdd = 0x211CFFC0u;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0x211CF290u;
    static constexpr ::std::uintptr_t kRva_RemoveAt = 0x211D0910u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x211CFD60u;
    static constexpr int kSlot_GetEnumerator = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieCollection_TypeDefinitionIndex = 2800u;
#pragma pack(push, 1)
class CookieCollection : public ::Il2CppObject {
public:
    using Stamp = ::System::Net::CookieCollection__Stamp;
    using CookieCollectionEnumerator = ::System::Net::CookieCollection__CookieCollectionEnumerator;
    ::System::Collections::ArrayList* m_list; // 0x10
    ::System::Int32 m_version; // 0x18
    ::System::Boolean m_has_other_versions; // 0x1C
    ::System::Boolean m_IsReadOnly; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::DateTime m_TimeStamp; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211CEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::System::Net::Cookie* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x211CEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Net::Cookie* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Cookie* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::Net::Cookie*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x211CF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::Net::Cookie* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Cookie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::System::Net::CookieCollection*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x211CF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::System::Net::CookieCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::CookieCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_ADD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x211CFD90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x211CFE20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsSynchronized"; using Fn = Fn_get_IsSynchronized; };
    ::System::Boolean get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x211CFE30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SyncRoot"; using Fn = Fn_get_SyncRoot; };
    ::Il2CppObject* get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x211CFE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_TimeStamp = ::System::DateTime (*)(void*, ::System::Net::CookieCollection__Stamp, const ::MethodInfo*);
    struct Hook_TimeStamp { static constexpr ::std::uintptr_t rva = 0x211CFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeStamp"; using Fn = Fn_TimeStamp; };
    ::System::DateTime TimeStamp(::System::Net::CookieCollection__Stamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_TIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::Net::CookieCollection__Stamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_TIMESTAMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOtherVersionSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOtherVersionSeen { static constexpr ::std::uintptr_t rva = 0x211CFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOtherVersionSeen"; using Fn = Fn_get_IsOtherVersionSeen; };
    ::System::Boolean get_IsOtherVersionSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_GET_ISOTHERVERSIONSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_GET_ISOTHERVERSIONSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalAdd = ::System::Int32 (*)(void*, ::System::Net::Cookie*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalAdd { static constexpr ::std::uintptr_t rva = 0x211CFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalAdd"; using Fn = Fn_InternalAdd; };
    ::System::Int32 InternalAdd(::System::Net::Cookie* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_INTERNALADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Net::Cookie*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_INTERNALADD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::System::Net::Cookie*, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0x211CF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::System::Net::Cookie* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Net::Cookie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAt { static constexpr ::std::uintptr_t rva = 0x211D0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAt"; using Fn = Fn_RemoveAt; };
    ::System::Void RemoveAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_REMOVEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_REMOVEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x211CFD60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECOLLECTION_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECOLLECTION_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieCollection) == 0x28, "CookieCollection size mismatch");
static_assert(offsetof(CookieCollection, m_list) == 0x10, "CookieCollection.m_list offset mismatch");
static_assert(offsetof(CookieCollection, m_version) == 0x18, "CookieCollection.m_version offset mismatch");
static_assert(offsetof(CookieCollection, m_has_other_versions) == 0x1C, "CookieCollection.m_has_other_versions offset mismatch");
static_assert(offsetof(CookieCollection, m_IsReadOnly) == 0x1D, "CookieCollection.m_IsReadOnly offset mismatch");
static_assert(offsetof(CookieCollection, m_TimeStamp) == 0x20, "CookieCollection.m_TimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
