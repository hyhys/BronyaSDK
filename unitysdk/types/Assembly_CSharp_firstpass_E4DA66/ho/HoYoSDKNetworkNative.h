#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_CTOR_OFFSET UNITYSDK_OFFSET(0xB947E50)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_INITENV_OFFSET UNITYSDK_OFFSET(0xB9463F0)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPGET_OFFSET UNITYSDK_OFFSET(0xB943130)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPPOST_OFFSET UNITYSDK_OFFSET(0xB946840)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPPOST_OFFSET_2 UNITYSDK_OFFSET(0xB945A50)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPHEAD_OFFSET UNITYSDK_OFFSET(0xB945CB0)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTINIT_OFFSET UNITYSDK_OFFSET(0xB946B70)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTINIT_OFFSET_2 UNITYSDK_OFFSET(0xB946C90)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTREGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xB947060)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTGETRESPONSE_OFFSET UNITYSDK_OFFSET(0xB947720)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xB947A00)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB942FB0)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB947F50)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_NATIVERESPONSESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB946670)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKWRITEINTERNALCALLBACK_OFFSET UNITYSDK_OFFSET(0xB946340)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKHEADERINTERNALCALLBACK_OFFSET UNITYSDK_OFFSET(0xB946390)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKPROGRESSINTERNALCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9463E0)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_REGISTERWRITECALLBACK_OFFSET UNITYSDK_OFFSET(0xB947430)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_DOWRITERCALLBACK_OFFSET UNITYSDK_OFFSET(0xB947FE0)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_REGISTERHEADERCALLBACK_OFFSET UNITYSDK_OFFSET(0xB947550)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_DOHEADERCALLBACK_OFFSET UNITYSDK_OFFSET(0xB948140)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_CREATENETWORKHANDLE_OFFSET UNITYSDK_OFFSET(0xB9464C0)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPGET_OFFSET UNITYSDK_OFFSET(0xB946560)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPPOST_OFFSET UNITYSDK_OFFSET(0xB946930)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPHEAD_OFFSET UNITYSDK_OFFSET(0xB946A60)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTINIT_OFFSET UNITYSDK_OFFSET(0xB946ED0)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTREGISTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xB947670)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTGETRESPONSE_OFFSET UNITYSDK_OFFSET(0xB947980)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xB947DD0)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_RELEASERESPONSE_OFFSET UNITYSDK_OFFSET(0xB947F60)
#define MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_RELEASENETWORKHANDLE_OFFSET UNITYSDK_OFFSET(0xB9482D0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNetworkNative_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47974u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dicSessionId2WriteCallback = 0x10u;
    static constexpr ::std::size_t kField_m_dicSessionId2HeaderCallback = 0x18u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x6A860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB947E50u;
    static constexpr ::std::uintptr_t kRva_InitEnv = 0xB9463F0u;
    static constexpr ::std::uintptr_t kRva_HttpGet = 0xB943130u;
    static constexpr ::std::uintptr_t kRva_HttpPost = 0xB946840u;
    static constexpr ::std::uintptr_t kRva_HttpPost_2 = 0xB945A50u;
    static constexpr ::std::uintptr_t kRva_HttpHead = 0xB945CB0u;
    static constexpr ::std::uintptr_t kRva_HttpRequestInit = 0xB946B70u;
    static constexpr ::std::uintptr_t kRva_HttpRequestInit_2 = 0xB946C90u;
    static constexpr ::std::uintptr_t kRva_HttpRequestRegisterCallback = 0xB947060u;
    static constexpr ::std::uintptr_t kRva_HttpRequestGetResponse = 0xB947720u;
    static constexpr ::std::uintptr_t kRva_HttpRequestClose = 0xB947A00u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xB942FB0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xB947F50u;
    static constexpr ::std::uintptr_t kRva_NativeResponseSerialize = 0xB946670u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkWriteInternalCallback = 0xB946340u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkHeaderInternalCallback = 0xB946390u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkProgressInternalCallback = 0xB9463E0u;
    static constexpr ::std::uintptr_t kRva_RegisterWriteCallback = 0xB947430u;
    static constexpr ::std::uintptr_t kRva_DoWriterCallback = 0xB947FE0u;
    static constexpr ::std::uintptr_t kRva_RegisterHeaderCallback = 0xB947550u;
    static constexpr ::std::uintptr_t kRva_DoHeaderCallback = 0xB948140u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkSDK_CreateNetworkHandle = 0xB9464C0u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkSDK_HttpGet = 0xB946560u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkSDK_HttpPost = 0xB946930u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkSDK_HttpHead = 0xB946A60u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkSDK_HttpRequestInit = 0xB946ED0u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkSDK_HttpRequestRegisterCallback = 0xB947670u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkSDK_HttpRequestGetResponse = 0xB947980u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkSDK_HttpRequestClose = 0xB947DD0u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkSDK_ReleaseResponse = 0xB947F60u;
    static constexpr ::std::uintptr_t kRva_HoYoNetworkSDK_ReleaseNetworkHandle = 0xB9482D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKNetworkNative_TypeDefinitionIndex = 47974u;
#pragma pack(push, 1)
class HoYoSDKNetworkNative : public ::Il2CppObject {
public:
    using HttpResponse = ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse;
    using HttpRequestErrorCode = ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpRequestErrorCode;
    using HoYoNetworkWriteCallback = ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback;
    using HoYoNetworkHeaderCallback = ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback;
    using HoYoNetworkProgressCallback = ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkProgressCallback;
    using NativeOptions = ::MiHoYo::SDK::HoYoSDKNetworkNative__NativeOptions;
    using u_u_O = ::MiHoYo::SDK::HoYoSDKNetworkNative__u_u_O;
    ::Il2CppDictionary<::System::Int32, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback*>* m_dicSessionId2WriteCallback; // 0x10
    ::Il2CppDictionary<::System::Int32, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback*>* m_dicSessionId2HeaderCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoSDKNetworkNative** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKNetworkNative_TypeDefinitionIndex, 0x6A860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB947E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitEnv { static constexpr ::std::uintptr_t rva = 0xB9463F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEnv"; using Fn = Fn_InitEnv; };
    ::System::Void InitEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_INITENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_INITENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HttpGet = ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpGet { static constexpr ::std::uintptr_t rva = 0xB943130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGet"; using Fn = Fn_HttpGet; };
    ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* HttpGet(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPGET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HttpPost = ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpPost { static constexpr ::std::uintptr_t rva = 0xB946840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPost"; using Fn = Fn_HttpPost; };
    ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* HttpPost(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::String* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPPOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPPOST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HttpPost_2 = ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpPost_2 { static constexpr ::std::uintptr_t rva = 0xB945A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPost"; using Fn = Fn_HttpPost_2; };
    ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* HttpPost_2(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::String* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPPOST_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPPOST_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HttpHead = ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpHead { static constexpr ::std::uintptr_t rva = 0xB945CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpHead"; using Fn = Fn_HttpHead; };
    ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* HttpHead(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPHEAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPHEAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HttpRequestInit = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpRequestInit { static constexpr ::std::uintptr_t rva = 0xB946B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpRequestInit"; using Fn = Fn_HttpRequestInit; };
    ::System::Int32 HttpRequestInit(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Int32 a6, ::System::String* a7, ::System::Int32 a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTINIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_HttpRequestInit_2 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpRequestInit_2 { static constexpr ::std::uintptr_t rva = 0xB946C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpRequestInit"; using Fn = Fn_HttpRequestInit_2; };
    ::System::Int32 HttpRequestInit_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppArray<::System::Byte>* a4, ::System::String* a5, ::System::Int32 a6, ::System::String* a7, ::System::Int32 a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTINIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTINIT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_HttpRequestRegisterCallback = ::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback*, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback*, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkProgressCallback*, const ::MethodInfo*);
    struct Hook_HttpRequestRegisterCallback { static constexpr ::std::uintptr_t rva = 0xB947060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpRequestRegisterCallback"; using Fn = Fn_HttpRequestRegisterCallback; };
    ::System::Void HttpRequestRegisterCallback(::System::Int32 a1, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback* a2, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback* a3, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkProgressCallback* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTREGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback*, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback*, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkProgressCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTREGISTERCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HttpRequestGetResponse = ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpRequestGetResponse { static constexpr ::std::uintptr_t rva = 0xB947720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpRequestGetResponse"; using Fn = Fn_HttpRequestGetResponse; };
    ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* HttpRequestGetResponse(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTGETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTGETRESPONSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HttpRequestClose = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpRequestClose { static constexpr ::std::uintptr_t rva = 0xB947A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpRequestClose"; using Fn = Fn_HttpRequestClose; };
    ::System::Void HttpRequestClose(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HTTPREQUESTCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::HoYoSDKNetworkNative* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xB942FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::HoYoSDKNetworkNative* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::HoYoSDKNetworkNative*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xB947F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::HoYoSDKNetworkNative* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoSDKNetworkNative*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NativeResponseSerialize = ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_NativeResponseSerialize { static constexpr ::std::uintptr_t rva = 0xB946670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeResponseSerialize"; using Fn = Fn_NativeResponseSerialize; };
    ::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* NativeResponseSerialize(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_NATIVERESPONSESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkNative__HttpResponse* (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_NATIVERESPONSESERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HoYoNetworkWriteInternalCallback = ::System::UInt64 (*)(::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_HoYoNetworkWriteInternalCallback { static constexpr ::std::uintptr_t rva = 0xB946340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkWriteInternalCallback"; using Fn = Fn_HoYoNetworkWriteInternalCallback; };
    static ::System::UInt64 HoYoNetworkWriteInternalCallback(::System::IntPtr a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKWRITEINTERNALCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKWRITEINTERNALCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HoYoNetworkHeaderInternalCallback = ::System::UInt64 (*)(::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_HoYoNetworkHeaderInternalCallback { static constexpr ::std::uintptr_t rva = 0xB946390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkHeaderInternalCallback"; using Fn = Fn_HoYoNetworkHeaderInternalCallback; };
    static ::System::UInt64 HoYoNetworkHeaderInternalCallback(::System::IntPtr a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKHEADERINTERNALCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKHEADERINTERNALCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HoYoNetworkProgressInternalCallback = ::System::UInt64 (*)(::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_HoYoNetworkProgressInternalCallback { static constexpr ::std::uintptr_t rva = 0xB9463E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkProgressInternalCallback"; using Fn = Fn_HoYoNetworkProgressInternalCallback; };
    static ::System::UInt64 HoYoNetworkProgressInternalCallback(::System::IntPtr a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::UInt64 a4, ::System::UInt64 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKPROGRESSINTERNALCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKPROGRESSINTERNALCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RegisterWriteCallback = ::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback*, const ::MethodInfo*);
    struct Hook_RegisterWriteCallback { static constexpr ::std::uintptr_t rva = 0xB947430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWriteCallback"; using Fn = Fn_RegisterWriteCallback; };
    ::System::Void RegisterWriteCallback(::System::Int32 a1, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_REGISTERWRITECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_REGISTERWRITECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoWriterCallback = ::System::UInt64 (*)(void*, ::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_DoWriterCallback { static constexpr ::std::uintptr_t rva = 0xB947FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoWriterCallback"; using Fn = Fn_DoWriterCallback; };
    ::System::UInt64 DoWriterCallback(::System::IntPtr a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_DOWRITERCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_DOWRITERCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RegisterHeaderCallback = ::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback*, const ::MethodInfo*);
    struct Hook_RegisterHeaderCallback { static constexpr ::std::uintptr_t rva = 0xB947550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterHeaderCallback"; using Fn = Fn_RegisterHeaderCallback; };
    ::System::Void RegisterHeaderCallback(::System::Int32 a1, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_REGISTERHEADERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_REGISTERHEADERCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoHeaderCallback = ::System::UInt64 (*)(void*, ::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_DoHeaderCallback { static constexpr ::std::uintptr_t rva = 0xB948140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoHeaderCallback"; using Fn = Fn_DoHeaderCallback; };
    ::System::UInt64 DoHeaderCallback(::System::IntPtr a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_DOHEADERCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_DOHEADERCALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HoYoNetworkSDK_CreateNetworkHandle = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HoYoNetworkSDK_CreateNetworkHandle { static constexpr ::std::uintptr_t rva = 0xB9464C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkSDK_CreateNetworkHandle"; using Fn = Fn_HoYoNetworkSDK_CreateNetworkHandle; };
    static ::System::Void HoYoNetworkSDK_CreateNetworkHandle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_CREATENETWORKHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_CREATENETWORKHANDLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoNetworkSDK_HttpGet = ::System::IntPtr (*)(::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HoYoNetworkSDK_HttpGet { static constexpr ::std::uintptr_t rva = 0xB946560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkSDK_HttpGet"; using Fn = Fn_HoYoNetworkSDK_HttpGet; };
    static ::System::IntPtr HoYoNetworkSDK_HttpGet(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPGET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HoYoNetworkSDK_HttpPost = ::System::IntPtr (*)(::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HoYoNetworkSDK_HttpPost { static constexpr ::std::uintptr_t rva = 0xB946930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkSDK_HttpPost"; using Fn = Fn_HoYoNetworkSDK_HttpPost; };
    static ::System::IntPtr HoYoNetworkSDK_HttpPost(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::String* a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPPOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPPOST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_HoYoNetworkSDK_HttpHead = ::System::IntPtr (*)(::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HoYoNetworkSDK_HttpHead { static constexpr ::std::uintptr_t rva = 0xB946A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkSDK_HttpHead"; using Fn = Fn_HoYoNetworkSDK_HttpHead; };
    static ::System::IntPtr HoYoNetworkSDK_HttpHead(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPHEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPHEAD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HoYoNetworkSDK_HttpRequestInit = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HoYoNetworkSDK_HttpRequestInit { static constexpr ::std::uintptr_t rva = 0xB946ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkSDK_HttpRequestInit"; using Fn = Fn_HoYoNetworkSDK_HttpRequestInit; };
    static ::System::Int32 HoYoNetworkSDK_HttpRequestInit(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, ::System::String* a6, ::System::Int32 a7, ::System::String* a8, ::System::Int32 a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTINIT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_HoYoNetworkSDK_HttpRequestRegisterCallback = ::System::Void (*)(::System::Int32, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback*, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback*, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkProgressCallback*, const ::MethodInfo*);
    struct Hook_HoYoNetworkSDK_HttpRequestRegisterCallback { static constexpr ::std::uintptr_t rva = 0xB947670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkSDK_HttpRequestRegisterCallback"; using Fn = Fn_HoYoNetworkSDK_HttpRequestRegisterCallback; };
    static ::System::Void HoYoNetworkSDK_HttpRequestRegisterCallback(::System::Int32 a1, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback* a2, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback* a3, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkProgressCallback* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTREGISTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkWriteCallback*, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkHeaderCallback*, ::MiHoYo::SDK::HoYoSDKNetworkNative__HoYoNetworkProgressCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTREGISTERCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HoYoNetworkSDK_HttpRequestGetResponse = ::System::IntPtr (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HoYoNetworkSDK_HttpRequestGetResponse { static constexpr ::std::uintptr_t rva = 0xB947980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkSDK_HttpRequestGetResponse"; using Fn = Fn_HoYoNetworkSDK_HttpRequestGetResponse; };
    static ::System::IntPtr HoYoNetworkSDK_HttpRequestGetResponse(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTGETRESPONSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTGETRESPONSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoNetworkSDK_HttpRequestClose = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HoYoNetworkSDK_HttpRequestClose { static constexpr ::std::uintptr_t rva = 0xB947DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkSDK_HttpRequestClose"; using Fn = Fn_HoYoNetworkSDK_HttpRequestClose; };
    static ::System::Void HoYoNetworkSDK_HttpRequestClose(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_HTTPREQUESTCLOSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoNetworkSDK_ReleaseResponse = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_HoYoNetworkSDK_ReleaseResponse { static constexpr ::std::uintptr_t rva = 0xB947F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkSDK_ReleaseResponse"; using Fn = Fn_HoYoNetworkSDK_ReleaseResponse; };
    static ::System::Void HoYoNetworkSDK_ReleaseResponse(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_RELEASERESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_RELEASERESPONSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HoYoNetworkSDK_ReleaseNetworkHandle = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HoYoNetworkSDK_ReleaseNetworkHandle { static constexpr ::std::uintptr_t rva = 0xB9482D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoYoNetworkSDK_ReleaseNetworkHandle"; using Fn = Fn_HoYoNetworkSDK_ReleaseNetworkHandle; };
    static ::System::Void HoYoNetworkSDK_ReleaseNetworkHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_RELEASENETWORKHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKNATIVE_HOYONETWORKSDK_RELEASENETWORKHANDLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKNetworkNative) == 0x20, "HoYoSDKNetworkNative size mismatch");
static_assert(offsetof(HoYoSDKNetworkNative, m_dicSessionId2WriteCallback) == 0x10, "HoYoSDKNetworkNative.m_dicSessionId2WriteCallback offset mismatch");
static_assert(offsetof(HoYoSDKNetworkNative, m_dicSessionId2HeaderCallback) == 0x18, "HoYoSDKNetworkNative.m_dicSessionId2HeaderCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
