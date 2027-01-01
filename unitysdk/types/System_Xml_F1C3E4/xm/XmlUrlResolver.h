#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlResolver.h"

#define SYSTEM_XML_XMLURLRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x21152EA0)
#define SYSTEM_XML_XMLURLRESOLVER_GET_DOWNLOADMANAGER_OFFSET UNITYSDK_OFFSET(0x21152DE0)
#define SYSTEM_XML_XMLURLRESOLVER_GETENTITY_OFFSET UNITYSDK_OFFSET(0x21152EB0)
#define SYSTEM_XML_XMLURLRESOLVER_RESOLVEURI_OFFSET UNITYSDK_OFFSET(0x21153060)
#define SYSTEM_XML_XMLURLRESOLVER_GETENTITYASYNC_OFFSET UNITYSDK_OFFSET(0x21153070)

namespace System::Xml {
namespace offsets {
struct XmlUrlResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1970u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__proxy = 0x10u;
    static constexpr ::std::size_t kField__credentials = 0x18u;
    static constexpr ::std::size_t kField__cachePolicy = 0x20u;
    static constexpr ::std::uint32_t kStatic_s_DownloadManager = 0x39EF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21152EA0u;
    static constexpr ::std::uintptr_t kRva_get_DownloadManager = 0x21152DE0u;
    static constexpr ::std::uintptr_t kRva_GetEntity = 0x21152EB0u;
    static constexpr int kSlot_GetEntity = 4;
    static constexpr ::std::uintptr_t kRva_ResolveUri = 0x21153060u;
    static constexpr int kSlot_ResolveUri = 5;
    static constexpr ::std::uintptr_t kRva_GetEntityAsync = 0x21153070u;
    static constexpr int kSlot_GetEntityAsync = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlUrlResolver_TypeDefinitionIndex = 1970u;
#pragma pack(push, 1)
class XmlUrlResolver : public ::System::Xml::XmlResolver {
public:
    using m_GetEntityAsync_d_u_15 = ::System::Xml::XmlUrlResolver__m_GetEntityAsync_d_u_15;
    ::System::Net::IWebProxy* _proxy; // 0x10
    ::System::Net::ICredentials* _credentials; // 0x18
    ::System::Net::Cache::RequestCachePolicy* _cachePolicy; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_DownloadManager() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(XmlUrlResolver_TypeDefinitionIndex, 0x39EF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21152EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLURLRESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLURLRESOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DownloadManager = ::System::Xml::XmlDownloadManager* (*)(const ::MethodInfo*);
    struct Hook_get_DownloadManager { static constexpr ::std::uintptr_t rva = 0x21152DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DownloadManager"; using Fn = Fn_get_DownloadManager; };
    static ::System::Xml::XmlDownloadManager* get_DownloadManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLURLRESOLVER_GET_DOWNLOADMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlDownloadManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLURLRESOLVER_GET_DOWNLOADMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEntity = ::Il2CppObject* (*)(void*, ::System::Uri*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetEntity { static constexpr ::std::uintptr_t rva = 0x21152EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEntity"; using Fn = Fn_GetEntity; };
    ::Il2CppObject* GetEntity(::System::Uri* a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLURLRESOLVER_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Uri*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLURLRESOLVER_GETENTITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEntity(::System::Uri* a1, ::System::String* a2, ::System::Type* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ResolveUri = ::System::Uri* (*)(void*, ::System::Uri*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResolveUri { static constexpr ::std::uintptr_t rva = 0x21153060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ResolveUri"; using Fn = Fn_ResolveUri; };
    ::System::Uri* ResolveUri(::System::Uri* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLURLRESOLVER_RESOLVEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, ::System::Uri*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLURLRESOLVER_RESOLVEURI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Uri* CallVirtual_ResolveUri(::System::Uri* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetEntityAsync = ::Il2CppObject* (*)(void*, ::System::Uri*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetEntityAsync { static constexpr ::std::uintptr_t rva = 0x21153070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEntityAsync"; using Fn = Fn_GetEntityAsync; };
    ::Il2CppObject* GetEntityAsync(::System::Uri* a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLURLRESOLVER_GETENTITYASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Uri*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLURLRESOLVER_GETENTITYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEntityAsync(::System::Uri* a1, ::System::String* a2, ::System::Type* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlUrlResolver) == 0x28, "XmlUrlResolver size mismatch");
static_assert(offsetof(XmlUrlResolver, _proxy) == 0x10, "XmlUrlResolver._proxy offset mismatch");
static_assert(offsetof(XmlUrlResolver, _credentials) == 0x18, "XmlUrlResolver._credentials offset mismatch");
static_assert(offsetof(XmlUrlResolver, _cachePolicy) == 0x20, "XmlUrlResolver._cachePolicy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
