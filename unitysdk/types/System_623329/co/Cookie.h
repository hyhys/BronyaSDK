#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/co/CookieVariant.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_NET_COOKIE_CTOR_OFFSET UNITYSDK_OFFSET(0x211CC920)
#define SYSTEM_NET_COOKIE_CCTOR_OFFSET UNITYSDK_OFFSET(0x211CED70)
#define SYSTEM_NET_COOKIE_GET_COMMENT_OFFSET UNITYSDK_OFFSET(0x211CCA40)
#define SYSTEM_NET_COOKIE_SET_COMMENT_OFFSET UNITYSDK_OFFSET(0x211CCA50)
#define SYSTEM_NET_COOKIE_SET_COMMENTURI_OFFSET UNITYSDK_OFFSET(0x211CCA70)
#define SYSTEM_NET_COOKIE_SET_HTTPONLY_OFFSET UNITYSDK_OFFSET(0x211CCA80)
#define SYSTEM_NET_COOKIE_SET_DISCARD_OFFSET UNITYSDK_OFFSET(0x211CCA90)
#define SYSTEM_NET_COOKIE_GET_DOMAIN_OFFSET UNITYSDK_OFFSET(0x211CCAA0)
#define SYSTEM_NET_COOKIE_SET_DOMAIN_OFFSET UNITYSDK_OFFSET(0x211CCAB0)
#define SYSTEM_NET_COOKIE_GET_DOMAIN_OFFSET_2 UNITYSDK_OFFSET(0x211CCB00)
#define SYSTEM_NET_COOKIE_GET_EXPIRED_OFFSET UNITYSDK_OFFSET(0x211CCBB0)
#define SYSTEM_NET_COOKIE_SET_EXPIRES_OFFSET UNITYSDK_OFFSET(0x211CCC50)
#define SYSTEM_NET_COOKIE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x211CCC60)
#define SYSTEM_NET_COOKIE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x211CCC70)
#define SYSTEM_NET_COOKIE_INTERNALSETNAME_OFFSET UNITYSDK_OFFSET(0x211CCD90)
#define SYSTEM_NET_COOKIE_GET_PATH_OFFSET UNITYSDK_OFFSET(0x211CCE50)
#define SYSTEM_NET_COOKIE_SET_PATH_OFFSET UNITYSDK_OFFSET(0x211CCE60)
#define SYSTEM_NET_COOKIE_GET_PATH_OFFSET_2 UNITYSDK_OFFSET(0x211CCE90)
#define SYSTEM_NET_COOKIE_GET_PLAIN_OFFSET UNITYSDK_OFFSET(0x211CCBA0)
#define SYSTEM_NET_COOKIE_ISDOMAINEQUALTOHOST_OFFSET UNITYSDK_OFFSET(0x211CCF00)
#define SYSTEM_NET_COOKIE_VERIFYSETDEFAULTS_OFFSET UNITYSDK_OFFSET(0x211CCF60)
#define SYSTEM_NET_COOKIE_DOMAINCHARSTEST_OFFSET UNITYSDK_OFFSET(0x211CDC50)
#define SYSTEM_NET_COOKIE_GET_PORT_OFFSET UNITYSDK_OFFSET(0x211CDCB0)
#define SYSTEM_NET_COOKIE_SET_PORT_OFFSET UNITYSDK_OFFSET(0x211CDCC0)
#define SYSTEM_NET_COOKIE_GET_PORTLIST_OFFSET UNITYSDK_OFFSET(0x211CE160)
#define SYSTEM_NET_COOKIE_GET_PORT_OFFSET_2 UNITYSDK_OFFSET(0x211CE170)
#define SYSTEM_NET_COOKIE_GET_SECURE_OFFSET UNITYSDK_OFFSET(0x211CE200)
#define SYSTEM_NET_COOKIE_SET_SECURE_OFFSET UNITYSDK_OFFSET(0x211CE210)
#define SYSTEM_NET_COOKIE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x211CE220)
#define SYSTEM_NET_COOKIE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x211CE230)
#define SYSTEM_NET_COOKIE_GET_VARIANT_OFFSET UNITYSDK_OFFSET(0x211CE260)
#define SYSTEM_NET_COOKIE_GET_DOMAINKEY_OFFSET UNITYSDK_OFFSET(0x211CE270)
#define SYSTEM_NET_COOKIE_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x211CE290)
#define SYSTEM_NET_COOKIE_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x211CE2A0)
#define SYSTEM_NET_COOKIE_GET_VERSION_OFFSET_2 UNITYSDK_OFFSET(0x211CE320)
#define SYSTEM_NET_COOKIE_GETCOMPARER_OFFSET UNITYSDK_OFFSET(0x211CE420)
#define SYSTEM_NET_COOKIE_EQUALS_OFFSET UNITYSDK_OFFSET(0x211CE450)
#define SYSTEM_NET_COOKIE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x211CE4E0)
#define SYSTEM_NET_COOKIE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x211CE8D0)

namespace System::Net {
namespace offsets {
struct Cookie_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2794u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_value = 0x10u;
    static constexpr ::std::size_t kField_m_name = 0x18u;
    static constexpr ::std::size_t kField_m_path = 0x20u;
    static constexpr ::std::size_t kField_m_domain = 0x28u;
    static constexpr ::std::size_t kField_m_port_list = 0x30u;
    static constexpr ::std::size_t kField_m_port = 0x38u;
    static constexpr ::std::size_t kField_m_commentUri = 0x40u;
    static constexpr ::std::size_t kField_m_domainKey = 0x48u;
    static constexpr ::std::size_t kField_m_comment = 0x50u;
    static constexpr ::std::size_t kField_m_port_implicit = 0x58u;
    static constexpr ::std::size_t kField_m_domain_implicit = 0x59u;
    static constexpr ::std::size_t kField_m_path_implicit = 0x5Au;
    static constexpr ::std::size_t kField_m_secure = 0x5Bu;
    static constexpr ::std::size_t kField_m_version = 0x5Cu;
    static constexpr ::std::size_t kField_m_timeStamp = 0x60u;
    static constexpr ::std::size_t kField_m_expires = 0x68u;
    static constexpr ::std::size_t kField_IsQuotedVersion = 0x70u;
    static constexpr ::std::size_t kField_m_discard = 0x71u;
    static constexpr ::std::size_t kField_m_httpOnly = 0x72u;
    static constexpr ::std::size_t kField_IsQuotedDomain = 0x73u;
    static constexpr ::std::size_t kField_m_cookieVariant = 0x74u;
    static constexpr ::std::uint32_t kStatic_staticComparer = 0x40B20u;
    static constexpr ::std::uint32_t kStatic_Reserved2Value = 0x40B28u;
    static constexpr ::std::uint32_t kStatic_PortSplitDelimiters = 0x40B30u;
    static constexpr ::std::uint32_t kStatic_Reserved2Name = 0x40B38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211CC920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211CED70u;
    static constexpr ::std::uintptr_t kRva_get_Comment = 0x211CCA40u;
    static constexpr ::std::uintptr_t kRva_set_Comment = 0x211CCA50u;
    static constexpr ::std::uintptr_t kRva_set_CommentUri = 0x211CCA70u;
    static constexpr ::std::uintptr_t kRva_set_HttpOnly = 0x211CCA80u;
    static constexpr ::std::uintptr_t kRva_set_Discard = 0x211CCA90u;
    static constexpr ::std::uintptr_t kRva_get_Domain = 0x211CCAA0u;
    static constexpr ::std::uintptr_t kRva_set_Domain = 0x211CCAB0u;
    static constexpr ::std::uintptr_t kRva_get_u_Domain = 0x211CCB00u;
    static constexpr ::std::uintptr_t kRva_get_Expired = 0x211CCBB0u;
    static constexpr ::std::uintptr_t kRva_set_Expires = 0x211CCC50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x211CCC60u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x211CCC70u;
    static constexpr ::std::uintptr_t kRva_InternalSetName = 0x211CCD90u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x211CCE50u;
    static constexpr ::std::uintptr_t kRva_set_Path = 0x211CCE60u;
    static constexpr ::std::uintptr_t kRva_get_u_Path = 0x211CCE90u;
    static constexpr ::std::uintptr_t kRva_get_Plain = 0x211CCBA0u;
    static constexpr ::std::uintptr_t kRva_IsDomainEqualToHost = 0x211CCF00u;
    static constexpr ::std::uintptr_t kRva_VerifySetDefaults = 0x211CCF60u;
    static constexpr ::std::uintptr_t kRva_DomainCharsTest = 0x211CDC50u;
    static constexpr ::std::uintptr_t kRva_get_Port = 0x211CDCB0u;
    static constexpr ::std::uintptr_t kRva_set_Port = 0x211CDCC0u;
    static constexpr ::std::uintptr_t kRva_get_PortList = 0x211CE160u;
    static constexpr ::std::uintptr_t kRva_get_u_Port = 0x211CE170u;
    static constexpr ::std::uintptr_t kRva_get_Secure = 0x211CE200u;
    static constexpr ::std::uintptr_t kRva_set_Secure = 0x211CE210u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x211CE220u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x211CE230u;
    static constexpr ::std::uintptr_t kRva_get_Variant = 0x211CE260u;
    static constexpr ::std::uintptr_t kRva_get_DomainKey = 0x211CE270u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x211CE290u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0x211CE2A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Version = 0x211CE320u;
    static constexpr ::std::uintptr_t kRva_GetComparer = 0x211CE420u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x211CE450u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x211CE4E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x211CE8D0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cookie_TypeDefinitionIndex = 2794u;
#pragma pack(push, 1)
class Cookie : public ::Il2CppObject {
public:
    ::System::String* m_value; // 0x10
    ::System::String* m_name; // 0x18
    ::System::String* m_path; // 0x20
    ::System::String* m_domain; // 0x28
    ::Il2CppArray<::System::Int32>* m_port_list; // 0x30
    ::System::String* m_port; // 0x38
    ::System::Uri* m_commentUri; // 0x40
    ::System::String* m_domainKey; // 0x48
    ::System::String* m_comment; // 0x50
    ::System::Boolean m_port_implicit; // 0x58
    ::System::Boolean m_domain_implicit; // 0x59
    ::System::Boolean m_path_implicit; // 0x5A
    ::System::Boolean m_secure; // 0x5B
    ::System::Int32 m_version; // 0x5C
    ::System::DateTime m_timeStamp; // 0x60
    ::System::DateTime m_expires; // 0x68
    ::System::Boolean IsQuotedVersion; // 0x70
    ::System::Boolean m_discard; // 0x71
    ::System::Boolean m_httpOnly; // 0x72
    ::System::Boolean IsQuotedDomain; // 0x73
    ::System::Net::CookieVariant m_cookieVariant; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::Comparer** StaticGet_staticComparer() noexcept {
        return reinterpret_cast<::System::Net::Comparer**>(::Il2CppClass::GetStaticFieldFromIndex(Cookie_TypeDefinitionIndex, 0x40B20u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_Reserved2Value() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Cookie_TypeDefinitionIndex, 0x40B28u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_PortSplitDelimiters() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Cookie_TypeDefinitionIndex, 0x40B30u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_Reserved2Name() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(Cookie_TypeDefinitionIndex, 0x40B38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211CC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211CED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Comment = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Comment { static constexpr ::std::uintptr_t rva = 0x211CCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Comment"; using Fn = Fn_get_Comment; };
    ::System::String* get_Comment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_COMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_COMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Comment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Comment { static constexpr ::std::uintptr_t rva = 0x211CCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Comment"; using Fn = Fn_set_Comment; };
    ::System::Void set_Comment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_COMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_COMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_CommentUri = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_set_CommentUri { static constexpr ::std::uintptr_t rva = 0x211CCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentUri"; using Fn = Fn_set_CommentUri; };
    ::System::Void set_CommentUri(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_COMMENTURI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_COMMENTURI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_HttpOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HttpOnly { static constexpr ::std::uintptr_t rva = 0x211CCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HttpOnly"; using Fn = Fn_set_HttpOnly; };
    ::System::Void set_HttpOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_HTTPONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_HTTPONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Discard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Discard { static constexpr ::std::uintptr_t rva = 0x211CCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Discard"; using Fn = Fn_set_Discard; };
    ::System::Void set_Discard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_DISCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_DISCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Domain = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Domain { static constexpr ::std::uintptr_t rva = 0x211CCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Domain"; using Fn = Fn_get_Domain; };
    ::System::String* get_Domain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_DOMAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_DOMAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Domain = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Domain { static constexpr ::std::uintptr_t rva = 0x211CCAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Domain"; using Fn = Fn_set_Domain; };
    ::System::Void set_Domain(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_DOMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_DOMAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Domain = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Domain { static constexpr ::std::uintptr_t rva = 0x211CCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Domain"; using Fn = Fn_get_u_Domain; };
    ::System::String* get_u_Domain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_DOMAIN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_DOMAIN_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Expired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Expired { static constexpr ::std::uintptr_t rva = 0x211CCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Expired"; using Fn = Fn_get_Expired; };
    ::System::Boolean get_Expired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_EXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_EXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Expires = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_set_Expires { static constexpr ::std::uintptr_t rva = 0x211CCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Expires"; using Fn = Fn_set_Expires; };
    ::System::Void set_Expires(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_EXPIRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_EXPIRES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x211CCC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x211CCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalSetName = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InternalSetName { static constexpr ::std::uintptr_t rva = 0x211CCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetName"; using Fn = Fn_InternalSetName; };
    ::System::Boolean InternalSetName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_INTERNALSETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_INTERNALSETNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x211CCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0x211CCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Path { static constexpr ::std::uintptr_t rva = 0x211CCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Path"; using Fn = Fn_get_u_Path; };
    ::System::String* get_u_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_PATH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_PATH_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Plain = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Plain { static constexpr ::std::uintptr_t rva = 0x211CCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Plain"; using Fn = Fn_get_Plain; };
    ::System::Boolean get_Plain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_PLAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_PLAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDomainEqualToHost = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsDomainEqualToHost { static constexpr ::std::uintptr_t rva = 0x211CCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDomainEqualToHost"; using Fn = Fn_IsDomainEqualToHost; };
    static ::System::Boolean IsDomainEqualToHost(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_ISDOMAINEQUALTOHOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_ISDOMAINEQUALTOHOST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_VerifySetDefaults = ::System::Boolean (*)(void*, ::System::Net::CookieVariant, ::System::Uri*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_VerifySetDefaults { static constexpr ::std::uintptr_t rva = 0x211CCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifySetDefaults"; using Fn = Fn_VerifySetDefaults; };
    ::System::Boolean VerifySetDefaults(::System::Net::CookieVariant a1, ::System::Uri* a2, ::System::Boolean a3, ::System::String* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_VERIFYSETDEFAULTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::CookieVariant, ::System::Uri*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_VERIFYSETDEFAULTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DomainCharsTest = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DomainCharsTest { static constexpr ::std::uintptr_t rva = 0x211CDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DomainCharsTest"; using Fn = Fn_DomainCharsTest; };
    static ::System::Boolean DomainCharsTest(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_DOMAINCHARSTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_DOMAINCHARSTEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Port = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Port { static constexpr ::std::uintptr_t rva = 0x211CDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Port"; using Fn = Fn_get_Port; };
    ::System::String* get_Port(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_PORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_PORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Port = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Port { static constexpr ::std::uintptr_t rva = 0x211CDCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Port"; using Fn = Fn_set_Port; };
    ::System::Void set_Port(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_PORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_PORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PortList = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PortList { static constexpr ::std::uintptr_t rva = 0x211CE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PortList"; using Fn = Fn_get_PortList; };
    ::Il2CppArray<::System::Int32>* get_PortList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_PORTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_PORTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Port = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Port { static constexpr ::std::uintptr_t rva = 0x211CE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Port"; using Fn = Fn_get_u_Port; };
    ::System::String* get_u_Port(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_PORT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_PORT_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Secure = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Secure { static constexpr ::std::uintptr_t rva = 0x211CE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Secure"; using Fn = Fn_get_Secure; };
    ::System::Boolean get_Secure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_SECURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_SECURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Secure = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Secure { static constexpr ::std::uintptr_t rva = 0x211CE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Secure"; using Fn = Fn_set_Secure; };
    ::System::Void set_Secure(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_SECURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_SECURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x211CE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x211CE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Variant = ::System::Net::CookieVariant (*)(void*, const ::MethodInfo*);
    struct Hook_get_Variant { static constexpr ::std::uintptr_t rva = 0x211CE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Variant"; using Fn = Fn_get_Variant; };
    ::System::Net::CookieVariant get_Variant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_VARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::CookieVariant (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_VARIANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DomainKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DomainKey { static constexpr ::std::uintptr_t rva = 0x211CE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DomainKey"; using Fn = Fn_get_DomainKey; };
    ::System::String* get_DomainKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_DOMAINKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_DOMAINKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x211CE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Int32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0x211CE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Version = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Version { static constexpr ::std::uintptr_t rva = 0x211CE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Version"; using Fn = Fn_get_u_Version; };
    ::System::String* get_u_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GET_VERSION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GET_VERSION_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComparer = ::System::Collections::IComparer* (*)(const ::MethodInfo*);
    struct Hook_GetComparer { static constexpr ::std::uintptr_t rva = 0x211CE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComparer"; using Fn = Fn_GetComparer; };
    static ::System::Collections::IComparer* GetComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GETCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GETCOMPARER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x211CE450u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x211CE4E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x211CE8D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cookie) == 0x78, "Cookie size mismatch");
static_assert(offsetof(Cookie, m_value) == 0x10, "Cookie.m_value offset mismatch");
static_assert(offsetof(Cookie, m_name) == 0x18, "Cookie.m_name offset mismatch");
static_assert(offsetof(Cookie, m_path) == 0x20, "Cookie.m_path offset mismatch");
static_assert(offsetof(Cookie, m_domain) == 0x28, "Cookie.m_domain offset mismatch");
static_assert(offsetof(Cookie, m_port_list) == 0x30, "Cookie.m_port_list offset mismatch");
static_assert(offsetof(Cookie, m_port) == 0x38, "Cookie.m_port offset mismatch");
static_assert(offsetof(Cookie, m_commentUri) == 0x40, "Cookie.m_commentUri offset mismatch");
static_assert(offsetof(Cookie, m_domainKey) == 0x48, "Cookie.m_domainKey offset mismatch");
static_assert(offsetof(Cookie, m_comment) == 0x50, "Cookie.m_comment offset mismatch");
static_assert(offsetof(Cookie, m_port_implicit) == 0x58, "Cookie.m_port_implicit offset mismatch");
static_assert(offsetof(Cookie, m_domain_implicit) == 0x59, "Cookie.m_domain_implicit offset mismatch");
static_assert(offsetof(Cookie, m_path_implicit) == 0x5A, "Cookie.m_path_implicit offset mismatch");
static_assert(offsetof(Cookie, m_secure) == 0x5B, "Cookie.m_secure offset mismatch");
static_assert(offsetof(Cookie, m_version) == 0x5C, "Cookie.m_version offset mismatch");
static_assert(offsetof(Cookie, m_timeStamp) == 0x60, "Cookie.m_timeStamp offset mismatch");
static_assert(offsetof(Cookie, m_expires) == 0x68, "Cookie.m_expires offset mismatch");
static_assert(offsetof(Cookie, IsQuotedVersion) == 0x70, "Cookie.IsQuotedVersion offset mismatch");
static_assert(offsetof(Cookie, m_discard) == 0x71, "Cookie.m_discard offset mismatch");
static_assert(offsetof(Cookie, m_httpOnly) == 0x72, "Cookie.m_httpOnly offset mismatch");
static_assert(offsetof(Cookie, IsQuotedDomain) == 0x73, "Cookie.IsQuotedDomain offset mismatch");
static_assert(offsetof(Cookie, m_cookieVariant) == 0x74, "Cookie.m_cookieVariant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
