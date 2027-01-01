#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/na/NameValueCollection.h"
#include "unitysdk/types/System_623329/we/WebHeaderCollectionType.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_NET_WEBHEADERCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x2123B4F0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21248D90)
#define SYSTEM_NET_WEBHEADERCOLLECTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21248E80)
#define SYSTEM_NET_WEBHEADERCOLLECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x2124A260)
#define SYSTEM_NET_WEBHEADERCOLLECTION_NORMALIZECOMMONHEADERS_OFFSET UNITYSDK_OFFSET(0x212473C0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GET_INNERCOLLECTION_OFFSET UNITYSDK_OFFSET(0x21247620)
#define SYSTEM_NET_WEBHEADERCOLLECTION_ALLOWMULTIVALUES_OFFSET UNITYSDK_OFFSET(0x2123DEE0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GET_ALLOWHTTPREQUESTHEADER_OFFSET UNITYSDK_OFFSET(0x212476B0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x212476F0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_ADDINTERNAL_OFFSET UNITYSDK_OFFSET(0x2123DFD0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_CHANGEINTERNAL_OFFSET UNITYSDK_OFFSET(0x212479D0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_REMOVEINTERNAL_OFFSET UNITYSDK_OFFSET(0x21247B10)
#define SYSTEM_NET_WEBHEADERCOLLECTION_CHECKBADCHARS_OFFSET UNITYSDK_OFFSET(0x21247BC0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_ISVALIDTOKEN_OFFSET UNITYSDK_OFFSET(0x21248050)
#define SYSTEM_NET_WEBHEADERCOLLECTION_CONTAINSNONASCIICHARS_OFFSET UNITYSDK_OFFSET(0x21247FF0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_THROWONRESTRICTEDHEADER_OFFSET UNITYSDK_OFFSET(0x21248140)
#define SYSTEM_NET_WEBHEADERCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x21248350)
#define SYSTEM_NET_WEBHEADERCOLLECTION_ADD_OFFSET_2 UNITYSDK_OFFSET(0x2123B620)
#define SYSTEM_NET_WEBHEADERCOLLECTION_SET_OFFSET UNITYSDK_OFFSET(0x212485B0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_SETINTERNAL_OFFSET UNITYSDK_OFFSET(0x2123E110)
#define SYSTEM_NET_WEBHEADERCOLLECTION_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x21247850)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GETVALUES_OFFSET UNITYSDK_OFFSET(0x2123AE40)
#define SYSTEM_NET_WEBHEADERCOLLECTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21248880)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GETASSTRING_OFFSET UNITYSDK_OFFSET(0x212488E0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x21249200)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x21249210)
#define SYSTEM_NET_WEBHEADERCOLLECTION_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x21249900)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GET_OFFSET UNITYSDK_OFFSET(0x21249910)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x21249E00)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21249630)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x21249F00)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GET_OFFSET_2 UNITYSDK_OFFSET(0x212497E0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GETVALUES_OFFSET_2 UNITYSDK_OFFSET(0x2124A020)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GETKEY_OFFSET UNITYSDK_OFFSET(0x212496C0)
#define SYSTEM_NET_WEBHEADERCOLLECTION_GET_ALLKEYS_OFFSET UNITYSDK_OFFSET(0x2124A140)

namespace System::Net {
namespace offsets {
struct WebHeaderCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2763u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InnerCollection = 0x60u;
    static constexpr ::std::size_t kField_m_CommonHeaders = 0x68u;
    static constexpr ::std::size_t kField_m_NumCommonHeaders = 0x70u;
    static constexpr ::std::size_t kField_m_Type = 0x74u;
    static constexpr ::std::uint32_t kStatic_s_CommonHeaderNames = 0x47680u;
    static constexpr ::std::uint32_t kStatic_HInfo = 0x47688u;
    static constexpr ::std::uint32_t kStatic_s_CommonHeaderHints = 0x47690u;
    static constexpr ::std::uint32_t kStatic_RfcCharMap = 0x47698u;
    static constexpr ::std::uint32_t kStatic_HttpTrimCharacters = 0x476A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2123B4F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21248D90u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21248E80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2124A260u;
    static constexpr ::std::uintptr_t kRva_NormalizeCommonHeaders = 0x212473C0u;
    static constexpr ::std::uintptr_t kRva_get_InnerCollection = 0x21247620u;
    static constexpr ::std::uintptr_t kRva_AllowMultiValues = 0x2123DEE0u;
    static constexpr ::std::uintptr_t kRva_get_AllowHttpRequestHeader = 0x212476B0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x212476F0u;
    static constexpr ::std::uintptr_t kRva_AddInternal = 0x2123DFD0u;
    static constexpr ::std::uintptr_t kRva_ChangeInternal = 0x212479D0u;
    static constexpr ::std::uintptr_t kRva_RemoveInternal = 0x21247B10u;
    static constexpr ::std::uintptr_t kRva_CheckBadChars = 0x21247BC0u;
    static constexpr ::std::uintptr_t kRva_IsValidToken = 0x21248050u;
    static constexpr ::std::uintptr_t kRva_ContainsNonAsciiChars = 0x21247FF0u;
    static constexpr ::std::uintptr_t kRva_ThrowOnRestrictedHeader = 0x21248140u;
    static constexpr ::std::uintptr_t kRva_Add = 0x21248350u;
    static constexpr int kSlot_Add = 16;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x2123B620u;
    static constexpr ::std::uintptr_t kRva_Set = 0x212485B0u;
    static constexpr int kSlot_Set = 19;
    static constexpr ::std::uintptr_t kRva_SetInternal = 0x2123E110u;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x21247850u;
    static constexpr int kSlot_Remove_2 = 20;
    static constexpr ::std::uintptr_t kRva_GetValues = 0x2123AE40u;
    static constexpr int kSlot_GetValues = 18;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21248880u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetAsString = 0x212488E0u;
    static constexpr ::std::uintptr_t kRva_OnDeserialization = 0x21249200u;
    static constexpr int kSlot_OnDeserialization = 12;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x21249210u;
    static constexpr int kSlot_GetObjectData = 11;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x21249900u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 9;
    static constexpr ::std::uintptr_t kRva_Get = 0x21249910u;
    static constexpr int kSlot_Get = 17;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x21249E00u;
    static constexpr int kSlot_GetEnumerator = 13;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x21249630u;
    static constexpr int kSlot_get_Count = 14;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x21249F00u;
    static constexpr int kSlot_get_Keys = 15;
    static constexpr ::std::uintptr_t kRva_Get_2 = 0x212497E0u;
    static constexpr int kSlot_Get_2 = 21;
    static constexpr ::std::uintptr_t kRva_GetValues_2 = 0x2124A020u;
    static constexpr int kSlot_GetValues_2 = 22;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x212496C0u;
    static constexpr int kSlot_GetKey = 23;
    static constexpr ::std::uintptr_t kRva_get_AllKeys = 0x2124A140u;
    static constexpr int kSlot_get_AllKeys = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebHeaderCollection_TypeDefinitionIndex = 2763u;
#pragma pack(push, 1)
class WebHeaderCollection : public ::System::Collections::Specialized::NameValueCollection {
public:
    using RfcChar = ::System::Net::WebHeaderCollection__RfcChar;
    ::System::Collections::Specialized::NameValueCollection* m_InnerCollection; // 0x60
    ::Il2CppArray<::System::String*>* m_CommonHeaders; // 0x68
    ::System::Int32 m_NumCommonHeaders; // 0x70
    ::System::Net::WebHeaderCollectionType m_Type; // 0x74
    ::std::uint8_t _tail_pad_0x76[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_s_CommonHeaderNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(WebHeaderCollection_TypeDefinitionIndex, 0x47680u));
    }
    [[nodiscard]] static ::System::Net::HeaderInfoTable** StaticGet_HInfo() noexcept {
        return reinterpret_cast<::System::Net::HeaderInfoTable**>(::Il2CppClass::GetStaticFieldFromIndex(WebHeaderCollection_TypeDefinitionIndex, 0x47688u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::SByte>** StaticGet_s_CommonHeaderHints() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::SByte>**>(::Il2CppClass::GetStaticFieldFromIndex(WebHeaderCollection_TypeDefinitionIndex, 0x47690u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Net::WebHeaderCollection__RfcChar>** StaticGet_RfcCharMap() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Net::WebHeaderCollection__RfcChar>**>(::Il2CppClass::GetStaticFieldFromIndex(WebHeaderCollection_TypeDefinitionIndex, 0x47698u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_HttpTrimCharacters() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(WebHeaderCollection_TypeDefinitionIndex, 0x476A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2123B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::WebHeaderCollectionType, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21248D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::WebHeaderCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebHeaderCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21248E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2124A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NormalizeCommonHeaders = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NormalizeCommonHeaders { static constexpr ::std::uintptr_t rva = 0x212473C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizeCommonHeaders"; using Fn = Fn_NormalizeCommonHeaders; };
    ::System::Void NormalizeCommonHeaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_NORMALIZECOMMONHEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_NORMALIZECOMMONHEADERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InnerCollection = ::System::Collections::Specialized::NameValueCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerCollection { static constexpr ::std::uintptr_t rva = 0x21247620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerCollection"; using Fn = Fn_get_InnerCollection; };
    ::System::Collections::Specialized::NameValueCollection* get_InnerCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GET_INNERCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Specialized::NameValueCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GET_INNERCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AllowMultiValues = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AllowMultiValues { static constexpr ::std::uintptr_t rva = 0x2123DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllowMultiValues"; using Fn = Fn_AllowMultiValues; };
    static ::System::Boolean AllowMultiValues(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_ALLOWMULTIVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_ALLOWMULTIVALUES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AllowHttpRequestHeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowHttpRequestHeader { static constexpr ::std::uintptr_t rva = 0x212476B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowHttpRequestHeader"; using Fn = Fn_get_AllowHttpRequestHeader; };
    ::System::Boolean get_AllowHttpRequestHeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GET_ALLOWHTTPREQUESTHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GET_ALLOWHTTPREQUESTHEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::System::Net::HttpRequestHeader, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x212476F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::System::Net::HttpRequestHeader a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpRequestHeader, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInternal = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddInternal { static constexpr ::std::uintptr_t rva = 0x2123DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInternal"; using Fn = Fn_AddInternal; };
    ::System::Void AddInternal(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_ADDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_ADDINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ChangeInternal = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ChangeInternal { static constexpr ::std::uintptr_t rva = 0x212479D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeInternal"; using Fn = Fn_ChangeInternal; };
    ::System::Void ChangeInternal(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_CHANGEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_CHANGEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveInternal = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveInternal { static constexpr ::std::uintptr_t rva = 0x21247B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInternal"; using Fn = Fn_RemoveInternal; };
    ::System::Void RemoveInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_REMOVEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_REMOVEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckBadChars = ::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckBadChars { static constexpr ::std::uintptr_t rva = 0x21247BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBadChars"; using Fn = Fn_CheckBadChars; };
    static ::System::String* CheckBadChars(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_CHECKBADCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_CHECKBADCHARS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsValidToken = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsValidToken { static constexpr ::std::uintptr_t rva = 0x21248050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidToken"; using Fn = Fn_IsValidToken; };
    static ::System::Boolean IsValidToken(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_ISVALIDTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_ISVALIDTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ContainsNonAsciiChars = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ContainsNonAsciiChars { static constexpr ::std::uintptr_t rva = 0x21247FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsNonAsciiChars"; using Fn = Fn_ContainsNonAsciiChars; };
    static ::System::Boolean ContainsNonAsciiChars(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_CONTAINSNONASCIICHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_CONTAINSNONASCIICHARS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowOnRestrictedHeader = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowOnRestrictedHeader { static constexpr ::std::uintptr_t rva = 0x21248140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowOnRestrictedHeader"; using Fn = Fn_ThrowOnRestrictedHeader; };
    ::System::Void ThrowOnRestrictedHeader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_THROWONRESTRICTEDHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_THROWONRESTRICTEDHEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x21248350u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x2123B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_ADD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x212485B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_SetInternal = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetInternal { static constexpr ::std::uintptr_t rva = 0x2123E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInternal"; using Fn = Fn_SetInternal; };
    ::System::Void SetInternal(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_SETINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_SETINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Remove_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x21247850u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::System::Void Remove_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_REMOVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_REMOVE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Remove_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_GetValues = ::Il2CppArray<::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetValues { static constexpr ::std::uintptr_t rva = 0x2123AE40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetValues"; using Fn = Fn_GetValues; };
    ::Il2CppArray<::System::String*>* GetValues(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GETVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GETVALUES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_GetValues(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21248880u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetAsString = ::System::String* (*)(::System::Collections::Specialized::NameValueCollection*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAsString { static constexpr ::std::uintptr_t rva = 0x212488E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsString"; using Fn = Fn_GetAsString; };
    static ::System::String* GetAsString(::System::Collections::Specialized::NameValueCollection* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GETASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Collections::Specialized::NameValueCollection*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GETASSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x21249200u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnDeserialization"; using Fn = Fn_OnDeserialization; };
    ::System::Void OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x21249210u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x21249900u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_Get = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x21249910u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::System::String* Get(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_Get(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x21249E00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x21249630u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Keys = ::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x21249F00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection* get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection* CallVirtual_get_Keys() {
        return ::unitysdk::invoke_virtual<::System::Collections::Specialized::NameObjectCollectionBase__KeysCollection*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Get_2 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get_2 { static constexpr ::std::uintptr_t rva = 0x212497E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_2; };
    ::System::String* Get_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GET_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_Get_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetValues_2 = ::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetValues_2 { static constexpr ::std::uintptr_t rva = 0x2124A020u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetValues"; using Fn = Fn_GetValues_2; };
    ::Il2CppArray<::System::String*>* GetValues_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GETVALUES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GETVALUES_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_GetValues_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_GetKey = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x212496C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::String* GetKey(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GETKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GETKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetKey(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_AllKeys = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllKeys { static constexpr ::std::uintptr_t rva = 0x2124A140u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_AllKeys"; using Fn = Fn_get_AllKeys; };
    ::Il2CppArray<::System::String*>* get_AllKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBHEADERCOLLECTION_GET_ALLKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBHEADERCOLLECTION_GET_ALLKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_AllKeys() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebHeaderCollection) == 0x78, "WebHeaderCollection size mismatch");
static_assert(offsetof(WebHeaderCollection, m_InnerCollection) == 0x60, "WebHeaderCollection.m_InnerCollection offset mismatch");
static_assert(offsetof(WebHeaderCollection, m_CommonHeaders) == 0x68, "WebHeaderCollection.m_CommonHeaders offset mismatch");
static_assert(offsetof(WebHeaderCollection, m_NumCommonHeaders) == 0x70, "WebHeaderCollection.m_NumCommonHeaders offset mismatch");
static_assert(offsetof(WebHeaderCollection, m_Type) == 0x74, "WebHeaderCollection.m_Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
