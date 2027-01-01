#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_COOKIECONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x211D0B90)
#define SYSTEM_NET_COOKIECONTAINER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211DB440)
#define SYSTEM_NET_COOKIECONTAINER_ADDREMOVEDOMAIN_OFFSET UNITYSDK_OFFSET(0x211D0CB0)
#define SYSTEM_NET_COOKIECONTAINER_ADD_OFFSET UNITYSDK_OFFSET(0x211D0F10)
#define SYSTEM_NET_COOKIECONTAINER_AGECOOKIES_OFFSET UNITYSDK_OFFSET(0x211D1AC0)
#define SYSTEM_NET_COOKIECONTAINER_EXPIRECOLLECTION_OFFSET UNITYSDK_OFFSET(0x211D8080)
#define SYSTEM_NET_COOKIECONTAINER_ISLOCALDOMAIN_OFFSET UNITYSDK_OFFSET(0x211D83F0)
#define SYSTEM_NET_COOKIECONTAINER_COOKIECUTTER_OFFSET UNITYSDK_OFFSET(0x211D8900)
#define SYSTEM_NET_COOKIECONTAINER_INTERNALGETCOOKIES_OFFSET UNITYSDK_OFFSET(0x211D9270)
#define SYSTEM_NET_COOKIECONTAINER_BUILDCOOKIECOLLECTIONFROMDOMAINMATCHES_OFFSET UNITYSDK_OFFSET(0x211D98A0)
#define SYSTEM_NET_COOKIECONTAINER_MERGEUPDATECOLLECTIONS_OFFSET UNITYSDK_OFFSET(0x211DAB00)
#define SYSTEM_NET_COOKIECONTAINER_GETCOOKIEHEADER_OFFSET UNITYSDK_OFFSET(0x211DAF30)
#define SYSTEM_NET_COOKIECONTAINER_GETCOOKIEHEADER_OFFSET_2 UNITYSDK_OFFSET(0x211DAFB0)

namespace System::Net {
namespace offsets {
struct CookieContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2804u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_fqdnMyDomain = 0x10u;
    static constexpr ::std::size_t kField_m_domainTable = 0x18u;
    static constexpr ::std::size_t kField_m_maxCookies = 0x20u;
    static constexpr ::std::size_t kField_m_maxCookiesPerDomain = 0x24u;
    static constexpr ::std::size_t kField_m_maxCookieSize = 0x28u;
    static constexpr ::std::size_t kField_m_count = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_HeaderInfo = 0x412A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211D0B90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211DB440u;
    static constexpr ::std::uintptr_t kRva_AddRemoveDomain = 0x211D0CB0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x211D0F10u;
    static constexpr ::std::uintptr_t kRva_AgeCookies = 0x211D1AC0u;
    static constexpr ::std::uintptr_t kRva_ExpireCollection = 0x211D8080u;
    static constexpr ::std::uintptr_t kRva_IsLocalDomain = 0x211D83F0u;
    static constexpr ::std::uintptr_t kRva_CookieCutter = 0x211D8900u;
    static constexpr ::std::uintptr_t kRva_InternalGetCookies = 0x211D9270u;
    static constexpr ::std::uintptr_t kRva_BuildCookieCollectionFromDomainMatches = 0x211D98A0u;
    static constexpr ::std::uintptr_t kRva_MergeUpdateCollections = 0x211DAB00u;
    static constexpr ::std::uintptr_t kRva_GetCookieHeader = 0x211DAF30u;
    static constexpr ::std::uintptr_t kRva_GetCookieHeader_2 = 0x211DAFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieContainer_TypeDefinitionIndex = 2804u;
#pragma pack(push, 1)
class CookieContainer : public ::Il2CppObject {
public:
    ::System::String* m_fqdnMyDomain; // 0x10
    ::System::Collections::Hashtable* m_domainTable; // 0x18
    ::System::Int32 m_maxCookies; // 0x20
    ::System::Int32 m_maxCookiesPerDomain; // 0x24
    ::System::Int32 m_maxCookieSize; // 0x28
    ::System::Int32 m_count; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Net::HeaderVariantInfo>** StaticGet_HeaderInfo() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Net::HeaderVariantInfo>**>(::Il2CppClass::GetStaticFieldFromIndex(CookieContainer_TypeDefinitionIndex, 0x412A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211D0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211DB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddRemoveDomain = ::System::Void (*)(void*, ::System::String*, ::System::Net::PathList*, const ::MethodInfo*);
    struct Hook_AddRemoveDomain { static constexpr ::std::uintptr_t rva = 0x211D0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRemoveDomain"; using Fn = Fn_AddRemoveDomain; };
    ::System::Void AddRemoveDomain(::System::String* a1, ::System::Net::PathList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_ADDREMOVEDOMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Net::PathList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_ADDREMOVEDOMAIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::Net::Cookie*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x211D0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::Net::Cookie* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Cookie*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AgeCookies = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AgeCookies { static constexpr ::std::uintptr_t rva = 0x211D1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AgeCookies"; using Fn = Fn_AgeCookies; };
    ::System::Boolean AgeCookies(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_AGECOOKIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_AGECOOKIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExpireCollection = ::System::Int32 (*)(void*, ::System::Net::CookieCollection*, const ::MethodInfo*);
    struct Hook_ExpireCollection { static constexpr ::std::uintptr_t rva = 0x211D8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpireCollection"; using Fn = Fn_ExpireCollection; };
    ::System::Int32 ExpireCollection(::System::Net::CookieCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_EXPIRECOLLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Net::CookieCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_EXPIRECOLLECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLocalDomain = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsLocalDomain { static constexpr ::std::uintptr_t rva = 0x211D83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalDomain"; using Fn = Fn_IsLocalDomain; };
    ::System::Boolean IsLocalDomain(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_ISLOCALDOMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_ISLOCALDOMAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CookieCutter = ::System::Net::CookieCollection* (*)(void*, ::System::Uri*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CookieCutter { static constexpr ::std::uintptr_t rva = 0x211D8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookieCutter"; using Fn = Fn_CookieCutter; };
    ::System::Net::CookieCollection* CookieCutter(::System::Uri* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_COOKIECUTTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::CookieCollection* (*)(void*, ::System::Uri*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_COOKIECUTTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InternalGetCookies = ::System::Net::CookieCollection* (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_InternalGetCookies { static constexpr ::std::uintptr_t rva = 0x211D9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetCookies"; using Fn = Fn_InternalGetCookies; };
    ::System::Net::CookieCollection* InternalGetCookies(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_INTERNALGETCOOKIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::CookieCollection* (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_INTERNALGETCOOKIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildCookieCollectionFromDomainMatches = ::System::Void (*)(void*, ::System::Uri*, ::System::Boolean, ::System::Int32, ::System::Net::CookieCollection*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuildCookieCollectionFromDomainMatches { static constexpr ::std::uintptr_t rva = 0x211D98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildCookieCollectionFromDomainMatches"; using Fn = Fn_BuildCookieCollectionFromDomainMatches; };
    ::System::Void BuildCookieCollectionFromDomainMatches(::System::Uri* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Net::CookieCollection* a4, ::Il2CppList<::System::String*>* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_BUILDCOOKIECOLLECTIONFROMDOMAINMATCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::Boolean, ::System::Int32, ::System::Net::CookieCollection*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_BUILDCOOKIECOLLECTIONFROMDOMAINMATCHES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MergeUpdateCollections = ::System::Void (*)(void*, ::System::Net::CookieCollection*, ::System::Net::CookieCollection*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MergeUpdateCollections { static constexpr ::std::uintptr_t rva = 0x211DAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeUpdateCollections"; using Fn = Fn_MergeUpdateCollections; };
    ::System::Void MergeUpdateCollections(::System::Net::CookieCollection* a1, ::System::Net::CookieCollection* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_MERGEUPDATECOLLECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::CookieCollection*, ::System::Net::CookieCollection*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_MERGEUPDATECOLLECTIONS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetCookieHeader = ::System::String* (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_GetCookieHeader { static constexpr ::std::uintptr_t rva = 0x211DAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookieHeader"; using Fn = Fn_GetCookieHeader; };
    ::System::String* GetCookieHeader(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_GETCOOKIEHEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_GETCOOKIEHEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCookieHeader_2 = ::System::String* (*)(void*, ::System::Uri*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetCookieHeader_2 { static constexpr ::std::uintptr_t rva = 0x211DAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookieHeader"; using Fn = Fn_GetCookieHeader_2; };
    ::System::String* GetCookieHeader_2(::System::Uri* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIECONTAINER_GETCOOKIEHEADER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Uri*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIECONTAINER_GETCOOKIEHEADER_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieContainer) == 0x30, "CookieContainer size mismatch");
static_assert(offsetof(CookieContainer, m_fqdnMyDomain) == 0x10, "CookieContainer.m_fqdnMyDomain offset mismatch");
static_assert(offsetof(CookieContainer, m_domainTable) == 0x18, "CookieContainer.m_domainTable offset mismatch");
static_assert(offsetof(CookieContainer, m_maxCookies) == 0x20, "CookieContainer.m_maxCookies offset mismatch");
static_assert(offsetof(CookieContainer, m_maxCookiesPerDomain) == 0x24, "CookieContainer.m_maxCookiesPerDomain offset mismatch");
static_assert(offsetof(CookieContainer, m_maxCookieSize) == 0x28, "CookieContainer.m_maxCookieSize offset mismatch");
static_assert(offsetof(CookieContainer, m_count) == 0x2C, "CookieContainer.m_count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
