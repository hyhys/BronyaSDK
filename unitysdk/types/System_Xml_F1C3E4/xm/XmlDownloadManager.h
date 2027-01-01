#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLDOWNLOADMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x2110B1D0)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_GETSTREAM_OFFSET UNITYSDK_OFFSET(0x2110A060)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_GETNONFILESTREAM_OFFSET UNITYSDK_OFFSET(0x2110A200)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_REMOVE_OFFSET UNITYSDK_OFFSET(0x2110AC30)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_GETSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x2110AE60)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_GETNONFILESTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x2110B0D0)

namespace System::Xml {
namespace offsets {
struct XmlDownloadManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1944u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_connections = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2110B1D0u;
    static constexpr ::std::uintptr_t kRva_GetStream = 0x2110A060u;
    static constexpr ::std::uintptr_t kRva_GetNonFileStream = 0x2110A200u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x2110AC30u;
    static constexpr ::std::uintptr_t kRva_GetStreamAsync = 0x2110AE60u;
    static constexpr ::std::uintptr_t kRva_GetNonFileStreamAsync = 0x2110B0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlDownloadManager_TypeDefinitionIndex = 1944u;
#pragma pack(push, 1)
class XmlDownloadManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::System::Xml::XmlDownloadManager__u_u_c_u_DisplayClass4_0;
    using m_GetNonFileStreamAsync_d_u_5 = ::System::Xml::XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5;
    ::System::Collections::Hashtable* connections; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2110B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOWNLOADMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOWNLOADMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStream = ::System::IO::Stream* (*)(void*, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*);
    struct Hook_GetStream { static constexpr ::std::uintptr_t rva = 0x2110A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStream"; using Fn = Fn_GetStream; };
    ::System::IO::Stream* GetStream(::System::Uri* a1, ::System::Net::ICredentials* a2, ::System::Net::IWebProxy* a3, ::System::Net::Cache::RequestCachePolicy* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOWNLOADMANAGER_GETSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOWNLOADMANAGER_GETSTREAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetNonFileStream = ::System::IO::Stream* (*)(void*, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*);
    struct Hook_GetNonFileStream { static constexpr ::std::uintptr_t rva = 0x2110A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNonFileStream"; using Fn = Fn_GetNonFileStream; };
    ::System::IO::Stream* GetNonFileStream(::System::Uri* a1, ::System::Net::ICredentials* a2, ::System::Net::IWebProxy* a3, ::System::Net::Cache::RequestCachePolicy* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOWNLOADMANAGER_GETNONFILESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOWNLOADMANAGER_GETNONFILESTREAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x2110AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOWNLOADMANAGER_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOWNLOADMANAGER_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStreamAsync = ::Il2CppObject* (*)(void*, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*);
    struct Hook_GetStreamAsync { static constexpr ::std::uintptr_t rva = 0x2110AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStreamAsync"; using Fn = Fn_GetStreamAsync; };
    ::Il2CppObject* GetStreamAsync(::System::Uri* a1, ::System::Net::ICredentials* a2, ::System::Net::IWebProxy* a3, ::System::Net::Cache::RequestCachePolicy* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOWNLOADMANAGER_GETSTREAMASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOWNLOADMANAGER_GETSTREAMASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetNonFileStreamAsync = ::Il2CppObject* (*)(void*, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*);
    struct Hook_GetNonFileStreamAsync { static constexpr ::std::uintptr_t rva = 0x2110B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNonFileStreamAsync"; using Fn = Fn_GetNonFileStreamAsync; };
    ::Il2CppObject* GetNonFileStreamAsync(::System::Uri* a1, ::System::Net::ICredentials* a2, ::System::Net::IWebProxy* a3, ::System::Net::Cache::RequestCachePolicy* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOWNLOADMANAGER_GETNONFILESTREAMASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Uri*, ::System::Net::ICredentials*, ::System::Net::IWebProxy*, ::System::Net::Cache::RequestCachePolicy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOWNLOADMANAGER_GETNONFILESTREAMASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlDownloadManager) == 0x18, "XmlDownloadManager size mismatch");
static_assert(offsetof(XmlDownloadManager, connections) == 0x10, "XmlDownloadManager.connections offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
