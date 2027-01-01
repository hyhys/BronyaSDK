#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_NETWORKCREDENTIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x21216C90)
#define SYSTEM_NET_NETWORKCREDENTIAL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21216D40)
#define SYSTEM_NET_NETWORKCREDENTIAL_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0x211E03A0)
#define SYSTEM_NET_NETWORKCREDENTIAL_SET_USERNAME_OFFSET UNITYSDK_OFFSET(0x21216E00)
#define SYSTEM_NET_NETWORKCREDENTIAL_GET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x211E03B0)
#define SYSTEM_NET_NETWORKCREDENTIAL_SET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x21216E20)
#define SYSTEM_NET_NETWORKCREDENTIAL_GET_DOMAIN_OFFSET UNITYSDK_OFFSET(0x211F57F0)
#define SYSTEM_NET_NETWORKCREDENTIAL_SET_DOMAIN_OFFSET UNITYSDK_OFFSET(0x21216E90)
#define SYSTEM_NET_NETWORKCREDENTIAL_INTERNALGETUSERNAME_OFFSET UNITYSDK_OFFSET(0x21216EC0)
#define SYSTEM_NET_NETWORKCREDENTIAL_INTERNALGETPASSWORD_OFFSET UNITYSDK_OFFSET(0x21216EB0)
#define SYSTEM_NET_NETWORKCREDENTIAL_INTERNALGETDOMAIN_OFFSET UNITYSDK_OFFSET(0x21216ED0)
#define SYSTEM_NET_NETWORKCREDENTIAL_GETCREDENTIAL_OFFSET UNITYSDK_OFFSET(0x211E0390)

namespace System::Net {
namespace offsets {
struct NetworkCredential_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2754u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_password = 0x10u;
    static constexpr ::std::size_t kField_m_userName = 0x18u;
    static constexpr ::std::size_t kField_m_domain = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21216C90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21216D40u;
    static constexpr ::std::uintptr_t kRva_get_UserName = 0x211E03A0u;
    static constexpr ::std::uintptr_t kRva_set_UserName = 0x21216E00u;
    static constexpr ::std::uintptr_t kRva_get_Password = 0x211E03B0u;
    static constexpr ::std::uintptr_t kRva_set_Password = 0x21216E20u;
    static constexpr ::std::uintptr_t kRva_get_Domain = 0x211F57F0u;
    static constexpr ::std::uintptr_t kRva_set_Domain = 0x21216E90u;
    static constexpr ::std::uintptr_t kRva_InternalGetUserName = 0x21216EC0u;
    static constexpr ::std::uintptr_t kRva_InternalGetPassword = 0x21216EB0u;
    static constexpr ::std::uintptr_t kRva_InternalGetDomain = 0x21216ED0u;
    static constexpr ::std::uintptr_t kRva_GetCredential = 0x211E0390u;
    static constexpr int kSlot_GetCredential = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkCredential_TypeDefinitionIndex = 2754u;
#pragma pack(push, 1)
class NetworkCredential : public ::Il2CppObject {
public:
    ::System::Security::SecureString* m_password; // 0x10
    ::System::String* m_userName; // 0x18
    ::System::String* m_domain; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21216C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21216D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_UserName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserName { static constexpr ::std::uintptr_t rva = 0x211E03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserName"; using Fn = Fn_get_UserName; };
    ::System::String* get_UserName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_GET_USERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_GET_USERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UserName { static constexpr ::std::uintptr_t rva = 0x21216E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserName"; using Fn = Fn_set_UserName; };
    ::System::Void set_UserName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_SET_USERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_SET_USERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Password = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Password { static constexpr ::std::uintptr_t rva = 0x211E03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Password"; using Fn = Fn_get_Password; };
    ::System::String* get_Password(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_GET_PASSWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_GET_PASSWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Password = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Password { static constexpr ::std::uintptr_t rva = 0x21216E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Password"; using Fn = Fn_set_Password; };
    ::System::Void set_Password(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_SET_PASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_SET_PASSWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Domain = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Domain { static constexpr ::std::uintptr_t rva = 0x211F57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Domain"; using Fn = Fn_get_Domain; };
    ::System::String* get_Domain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_GET_DOMAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_GET_DOMAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Domain = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Domain { static constexpr ::std::uintptr_t rva = 0x21216E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Domain"; using Fn = Fn_set_Domain; };
    ::System::Void set_Domain(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_SET_DOMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_SET_DOMAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalGetUserName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalGetUserName { static constexpr ::std::uintptr_t rva = 0x21216EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetUserName"; using Fn = Fn_InternalGetUserName; };
    ::System::String* InternalGetUserName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_INTERNALGETUSERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_INTERNALGETUSERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalGetPassword = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalGetPassword { static constexpr ::std::uintptr_t rva = 0x21216EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetPassword"; using Fn = Fn_InternalGetPassword; };
    ::System::String* InternalGetPassword(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_INTERNALGETPASSWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_INTERNALGETPASSWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalGetDomain = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalGetDomain { static constexpr ::std::uintptr_t rva = 0x21216ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetDomain"; using Fn = Fn_InternalGetDomain; };
    ::System::String* InternalGetDomain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_INTERNALGETDOMAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_INTERNALGETDOMAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCredential = ::System::Net::NetworkCredential* (*)(void*, ::System::Uri*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCredential { static constexpr ::std::uintptr_t rva = 0x211E0390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetCredential"; using Fn = Fn_GetCredential; };
    ::System::Net::NetworkCredential* GetCredential(::System::Uri* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETWORKCREDENTIAL_GETCREDENTIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::NetworkCredential* (*)(void*, ::System::Uri*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETWORKCREDENTIAL_GETCREDENTIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Net::NetworkCredential* CallVirtual_GetCredential(::System::Uri* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Net::NetworkCredential*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkCredential) == 0x28, "NetworkCredential size mismatch");
static_assert(offsetof(NetworkCredential, m_password) == 0x10, "NetworkCredential.m_password offset mismatch");
static_assert(offsetof(NetworkCredential, m_userName) == 0x18, "NetworkCredential.m_userName offset mismatch");
static_assert(offsetof(NetworkCredential, m_domain) == 0x20, "NetworkCredential.m_domain offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
