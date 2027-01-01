#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLDOWNLOADMANAGER_M_GETNONFILESTREAMASYNC_D_U_5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF7570)
#define SYSTEM_XML_XMLDOWNLOADMANAGER_M_GETNONFILESTREAMASYNC_D_U_5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x171A0)

namespace System::Xml {
namespace offsets {
struct XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1946u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_credentials = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_cachePolicy = 0x38u;
    static constexpr ::std::size_t kField_proxy = 0x40u;
    static constexpr ::std::size_t kField__req_5_u_1 = 0x48u;
    static constexpr ::std::size_t kField_uri = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EF7570u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x171A0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5_TypeDefinitionIndex = 1946u;
#pragma pack(push, 1)
struct XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5 {
    ::System::Xml::XmlDownloadManager* u_u_4_u_this; // 0x0
    ::System::Net::ICredentials* credentials; // 0x8
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x10 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.Net.WebResponse>)
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x20 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.IO.Stream>)
    ::System::Net::Cache::RequestCachePolicy* cachePolicy; // 0x38
    ::System::Net::IWebProxy* proxy; // 0x40
    ::System::Net::WebRequest* _req_5_u_1; // 0x48
    ::System::Uri* uri; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EF7570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOWNLOADMANAGER_M_GETNONFILESTREAMASYNC_D_U_5_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOWNLOADMANAGER_M_GETNONFILESTREAMASYNC_D_U_5_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x171A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLDOWNLOADMANAGER_M_GETNONFILESTREAMASYNC_D_U_5_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLDOWNLOADMANAGER_M_GETNONFILESTREAMASYNC_D_U_5_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5) == 0x60, "XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5 size mismatch");
static_assert(offsetof(XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5, u_u_4_u_this) == 0x0, "XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5.u_u_4_u_this offset mismatch");
static_assert(offsetof(XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5, credentials) == 0x8, "XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5.credentials offset mismatch");
static_assert(offsetof(XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5, u_u_u_u_1) == 0x10, "XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5.u_u_u_u_1 offset mismatch");
static_assert(offsetof(XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5, u_u_t_u_builder) == 0x20, "XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5.u_u_t_u_builder offset mismatch");
static_assert(offsetof(XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5, cachePolicy) == 0x38, "XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5.cachePolicy offset mismatch");
static_assert(offsetof(XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5, proxy) == 0x40, "XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5.proxy offset mismatch");
static_assert(offsetof(XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5, _req_5_u_1) == 0x48, "XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5._req_5_u_1 offset mismatch");
static_assert(offsetof(XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5, uri) == 0x50, "XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5.uri offset mismatch");
static_assert(offsetof(XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5, u_u_1_u_state) == 0x58, "XmlDownloadManager__m_GetNonFileStreamAsync_d_u_5.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
