#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0xB944700)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB944710)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB944750)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_INITENV_OFFSET UNITYSDK_OFFSET(0xB944760)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTBYTHTTPDNS_OFFSET UNITYSDK_OFFSET(0xB9447F0)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_ISHTTPDNSPLUSCONFIGVALID_OFFSET UNITYSDK_OFFSET(0xB9449F0)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_CHECKHTTPDNSPLUSENABLE_OFFSET UNITYSDK_OFFSET(0xB944AC0)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTBYHTTPDNSPLUS_OFFSET UNITYSDK_OFFSET(0xB944B60)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_OFFSET UNITYSDK_OFFSET(0xB944860)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_DICTIONARY2JSON_OFFSET UNITYSDK_OFFSET(0xB944ED0)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNetworkInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47966u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_bIsInit = 0x10u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x6A680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB944700u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xB944710u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xB944750u;
    static constexpr ::std::uintptr_t kRva_InitEnv = 0xB944760u;
    static constexpr ::std::uintptr_t kRva_HttpRequestBytHttpDns = 0xB9447F0u;
    static constexpr ::std::uintptr_t kRva_IsHttpDnsPlusConfigValid = 0xB9449F0u;
    static constexpr ::std::uintptr_t kRva_CheckHttpDnsPlusEnable = 0xB944AC0u;
    static constexpr ::std::uintptr_t kRva_HttpRequestByHttpDnsPlus = 0xB944B60u;
    static constexpr ::std::uintptr_t kRva_HttpDnsHttpRequestWithCustomHandler = 0xB944860u;
    static constexpr ::std::uintptr_t kRva_Dictionary2Json = 0xB944ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKNetworkInterface_TypeDefinitionIndex = 47966u;
#pragma pack(push, 1)
class HoYoSDKNetworkInterface : public ::Il2CppObject {
public:
    using HttpDnsConfig = ::MiHoYo::SDK::HoYoSDKNetworkInterface__HttpDnsConfig;
    using HttpRequestParams = ::MiHoYo::SDK::HoYoSDKNetworkInterface__HttpRequestParams;
    using CustomHttpRequestHandler = ::MiHoYo::SDK::HoYoSDKNetworkInterface__CustomHttpRequestHandler;
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass12_1 = ::MiHoYo::SDK::HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_1;
    using u_u_c_u_DisplayClass12_2 = ::MiHoYo::SDK::HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_2;
    using u_u_c_u_DisplayClass12_3 = ::MiHoYo::SDK::HoYoSDKNetworkInterface__u_u_c_u_DisplayClass12_3;
    ::System::Boolean m_bIsInit; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoSDKNetworkInterface** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkInterface**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKNetworkInterface_TypeDefinitionIndex, 0x6A680u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB944700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::HoYoSDKNetworkInterface* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xB944710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::HoYoSDKNetworkInterface* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoSDKNetworkInterface* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::HoYoSDKNetworkInterface*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xB944750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::HoYoSDKNetworkInterface* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::HoYoSDKNetworkInterface*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitEnv { static constexpr ::std::uintptr_t rva = 0xB944760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEnv"; using Fn = Fn_InitEnv; };
    ::System::Void InitEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_INITENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_INITENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HttpRequestBytHttpDns = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpRequestBytHttpDns { static constexpr ::std::uintptr_t rva = 0xB9447F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpRequestBytHttpDns"; using Fn = Fn_HttpRequestBytHttpDns; };
    ::System::Void HttpRequestBytHttpDns(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Action* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, ::System::Boolean a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, ::System::Int32 a10, ::System::Int32 a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTBYTHTTPDNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTBYTHTTPDNS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_IsHttpDnsPlusConfigValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHttpDnsPlusConfigValid { static constexpr ::std::uintptr_t rva = 0xB9449F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHttpDnsPlusConfigValid"; using Fn = Fn_IsHttpDnsPlusConfigValid; };
    ::System::Boolean IsHttpDnsPlusConfigValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_ISHTTPDNSPLUSCONFIGVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_ISHTTPDNSPLUSCONFIGVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckHttpDnsPlusEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHttpDnsPlusEnable { static constexpr ::std::uintptr_t rva = 0xB944AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHttpDnsPlusEnable"; using Fn = Fn_CheckHttpDnsPlusEnable; };
    ::System::Boolean CheckHttpDnsPlusEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_CHECKHTTPDNSPLUSENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_CHECKHTTPDNSPLUSENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HttpRequestByHttpDnsPlus = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpRequestByHttpDnsPlus { static constexpr ::std::uintptr_t rva = 0xB944B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpRequestByHttpDnsPlus"; using Fn = Fn_HttpRequestByHttpDnsPlus; };
    ::System::Void HttpRequestByHttpDnsPlus(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Action* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, ::System::Boolean a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, ::System::Int32 a10, ::System::Int32 a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTBYHTTPDNSPLUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTBYHTTPDNSPLUS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_HttpDnsHttpRequestWithCustomHandler = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, ::System::String*, ::MiHoYo::SDK::HoYoSDKNetworkInterface__CustomHttpRequestHandler*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HttpDnsHttpRequestWithCustomHandler { static constexpr ::std::uintptr_t rva = 0xB944860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpDnsHttpRequestWithCustomHandler"; using Fn = Fn_HttpDnsHttpRequestWithCustomHandler; };
    ::System::Void HttpDnsHttpRequestWithCustomHandler(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Action* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, ::System::Boolean a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, ::System::Int32 a10, ::System::Int32 a11, ::System::String* a12, ::MiHoYo::SDK::HoYoSDKNetworkInterface__CustomHttpRequestHandler* a13, ::System::Boolean a14, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, ::System::String*, ::MiHoYo::SDK::HoYoSDKNetworkInterface__CustomHttpRequestHandler*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, sdk_method_info);
    }
    using Fn_Dictionary2Json = ::System::String* (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_Dictionary2Json { static constexpr ::std::uintptr_t rva = 0xB944ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dictionary2Json"; using Fn = Fn_Dictionary2Json; };
    ::System::String* Dictionary2Json(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_DICTIONARY2JSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_DICTIONARY2JSON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKNetworkInterface) == 0x18, "HoYoSDKNetworkInterface size mismatch");
static_assert(offsetof(HoYoSDKNetworkInterface, m_bIsInit) == 0x10, "HoYoSDKNetworkInterface.m_bIsInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
