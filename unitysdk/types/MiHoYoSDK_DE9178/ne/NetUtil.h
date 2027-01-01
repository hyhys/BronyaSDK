#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE6B070)
#define MIHOYO_SDK_NETUTIL_REGISTERINTERCEPTOR_OFFSET UNITYSDK_OFFSET(0x1DE68E40)
#define MIHOYO_SDK_NETUTIL_UNREGISTERINTERCEPTOR_OFFSET UNITYSDK_OFFSET(0x1DE68F60)
#define MIHOYO_SDK_NETUTIL_DOWNLOADDATAASBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1DE68FF0)
#define MIHOYO_SDK_NETUTIL_HTTPGET_OFFSET UNITYSDK_OFFSET(0x1DE69040)
#define MIHOYO_SDK_NETUTIL_HTTPGET_OFFSET_2 UNITYSDK_OFFSET(0x1DE69420)
#define MIHOYO_SDK_NETUTIL_HTTPPOSTJSON_OFFSET UNITYSDK_OFFSET(0x1DE697A0)
#define MIHOYO_SDK_NETUTIL_HTTPPOSTJSON_OFFSET_2 UNITYSDK_OFFSET(0x1DE69BE0)
#define MIHOYO_SDK_NETUTIL_HTTPPOSTFORM_OFFSET UNITYSDK_OFFSET(0x1DE69F80)
#define MIHOYO_SDK_NETUTIL_HTTPPOSTFORM_OFFSET_2 UNITYSDK_OFFSET(0x1DE6A390)
#define MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUESTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1DE6A6F0)
#define MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUEST_OFFSET UNITYSDK_OFFSET(0x1DE692F0)
#define MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUEST_OFFSET_2 UNITYSDK_OFFSET(0x1DE69640)
#define MIHOYO_SDK_NETUTIL_HTTPGETBINARY_OFFSET UNITYSDK_OFFSET(0x1DE6A7E0)
#define MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUESTFORBINARYRESPONSE_OFFSET UNITYSDK_OFFSET(0x1DE6A9E0)
#define MIHOYO_SDK_NETUTIL_GENERATERANDOMDELAYTIMEMS_OFFSET UNITYSDK_OFFSET(0x1DE6AA80)
#define MIHOYO_SDK_NETUTIL_TRYHTTPREQUESTBYHTTPDNS_OFFSET UNITYSDK_OFFSET(0x1DE6AAA0)

namespace MiHoYo::SDK {
namespace offsets {
struct NetUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__interceptors = 0x4CE20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE6B070u;
    static constexpr ::std::uintptr_t kRva_RegisterInterceptor = 0x1DE68E40u;
    static constexpr ::std::uintptr_t kRva_UnregisterInterceptor = 0x1DE68F60u;
    static constexpr ::std::uintptr_t kRva_DownloadDataAsByteArray = 0x1DE68FF0u;
    static constexpr ::std::uintptr_t kRva_HttpGet = 0x1DE69040u;
    static constexpr ::std::uintptr_t kRva_HttpGet_2 = 0x1DE69420u;
    static constexpr ::std::uintptr_t kRva_HttpPostJson = 0x1DE697A0u;
    static constexpr ::std::uintptr_t kRva_HttpPostJson_2 = 0x1DE69BE0u;
    static constexpr ::std::uintptr_t kRva_HttpPostForm = 0x1DE69F80u;
    static constexpr ::std::uintptr_t kRva_HttpPostForm_2 = 0x1DE6A390u;
    static constexpr ::std::uintptr_t kRva_PerformHttpRequestInternal = 0x1DE6A6F0u;
    static constexpr ::std::uintptr_t kRva_PerformHttpRequest = 0x1DE692F0u;
    static constexpr ::std::uintptr_t kRva_PerformHttpRequest_2 = 0x1DE69640u;
    static constexpr ::std::uintptr_t kRva_HttpGetBinary = 0x1DE6A7E0u;
    static constexpr ::std::uintptr_t kRva_PerformHttpRequestForBinaryResponse = 0x1DE6A9E0u;
    static constexpr ::std::uintptr_t kRva_GenerateRandomDelayTimeMs = 0x1DE6AA80u;
    static constexpr ::std::uintptr_t kRva_TryHttpRequestByHttpDns = 0x1DE6AAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetUtil_TypeDefinitionIndex = 8236u;
#pragma pack(push, 1)
class NetUtil : public ::Il2CppObject {
public:
    using ResponseCallback = ::MiHoYo::SDK::NetUtil__ResponseCallback;
    using ResponseModel = ::MiHoYo::SDK::NetUtil__ResponseModel;
    using HttpResponse = ::MiHoYo::SDK::NetUtil__HttpResponse;
    using m_DownloadDataAsByteArray_d_u_8 = ::MiHoYo::SDK::NetUtil__m_DownloadDataAsByteArray_d_u_8;
    using u_u_c = ::MiHoYo::SDK::NetUtil__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::MiHoYo::SDK::NetUtil__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::NetUtil__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::NetUtil__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::NetUtil__u_u_c_u_DisplayClass14_0;
    using m_PerformHttpRequestInternal_d_u_16 = ::MiHoYo::SDK::NetUtil__m_PerformHttpRequestInternal_d_u_16;
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::NetUtil__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::NetUtil__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::NetUtil__u_u_c_u_DisplayClass19_0;
    using m_PerformHttpRequestForBinaryResponse_d_u_20 = ::MiHoYo::SDK::NetUtil__m_PerformHttpRequestForBinaryResponse_d_u_20;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::NetUtil__u_u_c_u_DisplayClass22_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::MiHoYo::SDK::INetworkInterceptor*>** StaticGet__interceptors() noexcept {
        return reinterpret_cast<::Il2CppList<::MiHoYo::SDK::INetworkInterceptor*>**>(::Il2CppClass::GetStaticFieldFromIndex(NetUtil_TypeDefinitionIndex, 0x4CE20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE6B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterInterceptor = ::System::Void (*)(::MiHoYo::SDK::INetworkInterceptor*, const ::MethodInfo*);
    struct Hook_RegisterInterceptor { static constexpr ::std::uintptr_t rva = 0x1DE68E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInterceptor"; using Fn = Fn_RegisterInterceptor; };
    static ::System::Void RegisterInterceptor(::MiHoYo::SDK::INetworkInterceptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_REGISTERINTERCEPTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::INetworkInterceptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_REGISTERINTERCEPTOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterInterceptor = ::System::Void (*)(::MiHoYo::SDK::INetworkInterceptor*, const ::MethodInfo*);
    struct Hook_UnregisterInterceptor { static constexpr ::std::uintptr_t rva = 0x1DE68F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterInterceptor"; using Fn = Fn_UnregisterInterceptor; };
    static ::System::Void UnregisterInterceptor(::MiHoYo::SDK::INetworkInterceptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_UNREGISTERINTERCEPTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::INetworkInterceptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_UNREGISTERINTERCEPTOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DownloadDataAsByteArray = ::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DownloadDataAsByteArray { static constexpr ::std::uintptr_t rva = 0x1DE68FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DownloadDataAsByteArray"; using Fn = Fn_DownloadDataAsByteArray; };
    static ::System::Collections::IEnumerator* DownloadDataAsByteArray(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_DOWNLOADDATAASBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_DOWNLOADDATAASBYTEARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HttpGet = ::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HttpGet { static constexpr ::std::uintptr_t rva = 0x1DE69040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGet"; using Fn = Fn_HttpGet; };
    static ::System::Collections::IEnumerator* HttpGet(::System::String* a1, ::Il2CppObject* a2, ::System::Action* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, ::System::Single a5, ::System::Int32 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_HTTPGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_HTTPGET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HttpGet_2 = ::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HttpGet_2 { static constexpr ::std::uintptr_t rva = 0x1DE69420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGet"; using Fn = Fn_HttpGet_2; };
    static ::System::Collections::IEnumerator* HttpGet_2(::System::String* a1, ::Il2CppObject* a2, ::System::Action* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, ::System::Single a5, ::System::Int32 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_HTTPGET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_HTTPGET_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HttpPostJson = ::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HttpPostJson { static constexpr ::std::uintptr_t rva = 0x1DE697A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPostJson"; using Fn = Fn_HttpPostJson; };
    static ::System::Collections::IEnumerator* HttpPostJson(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Action* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, ::System::Single a6, ::System::Int32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_HTTPPOSTJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_HTTPPOSTJSON_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_HttpPostJson_2 = ::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HttpPostJson_2 { static constexpr ::std::uintptr_t rva = 0x1DE69BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPostJson"; using Fn = Fn_HttpPostJson_2; };
    static ::System::Collections::IEnumerator* HttpPostJson_2(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Action* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, ::System::Single a6, ::System::Int32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_HTTPPOSTJSON_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_HTTPPOSTJSON_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_HttpPostForm = ::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HttpPostForm { static constexpr ::std::uintptr_t rva = 0x1DE69F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPostForm"; using Fn = Fn_HttpPostForm; };
    static ::System::Collections::IEnumerator* HttpPostForm(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::Il2CppObject* a3, ::System::Action* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, ::System::Single a6, ::System::Int32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_HTTPPOSTFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_HTTPPOSTFORM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_HttpPostForm_2 = ::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HttpPostForm_2 { static constexpr ::std::uintptr_t rva = 0x1DE6A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPostForm"; using Fn = Fn_HttpPostForm_2; };
    static ::System::Collections::IEnumerator* HttpPostForm_2(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::Il2CppObject* a3, ::System::Action* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, ::System::Single a6, ::System::Int32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_HTTPPOSTFORM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_HTTPPOSTFORM_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_PerformHttpRequestInternal = ::System::Collections::IEnumerator* (*)(::Il2CppObject*, ::MiHoYo::SDK::NetUtil__ResponseCallback*, ::System::Action*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_PerformHttpRequestInternal { static constexpr ::std::uintptr_t rva = 0x1DE6A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformHttpRequestInternal"; using Fn = Fn_PerformHttpRequestInternal; };
    static ::System::Collections::IEnumerator* PerformHttpRequestInternal(::Il2CppObject* a1, ::MiHoYo::SDK::NetUtil__ResponseCallback* a2, ::System::Action* a3, ::System::String* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, ::System::Single a6, ::System::Int32 a7, ::System::Boolean a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUESTINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::Il2CppObject*, ::MiHoYo::SDK::NetUtil__ResponseCallback*, ::System::Action*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUESTINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_PerformHttpRequest = ::System::Collections::IEnumerator* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Action*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_PerformHttpRequest { static constexpr ::std::uintptr_t rva = 0x1DE692F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformHttpRequest"; using Fn = Fn_PerformHttpRequest; };
    static ::System::Collections::IEnumerator* PerformHttpRequest(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Action* a3, ::System::String* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, ::System::Single a6, ::System::Int32 a7, ::System::Boolean a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Action*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUEST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_PerformHttpRequest_2 = ::System::Collections::IEnumerator* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Action*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_PerformHttpRequest_2 { static constexpr ::std::uintptr_t rva = 0x1DE69640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformHttpRequest"; using Fn = Fn_PerformHttpRequest_2; };
    static ::System::Collections::IEnumerator* PerformHttpRequest_2(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Action* a3, ::System::String* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, ::System::Single a6, ::System::Int32 a7, ::System::Boolean a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUEST_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Action*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUEST_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_HttpGetBinary = ::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpGetBinary { static constexpr ::std::uintptr_t rva = 0x1DE6A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGetBinary"; using Fn = Fn_HttpGetBinary; };
    static ::System::Collections::IEnumerator* HttpGetBinary(::System::String* a1, ::Il2CppObject* a2, ::System::Action* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_HTTPGETBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_HTTPGETBINARY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PerformHttpRequestForBinaryResponse = ::System::Collections::IEnumerator* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PerformHttpRequestForBinaryResponse { static constexpr ::std::uintptr_t rva = 0x1DE6A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformHttpRequestForBinaryResponse"; using Fn = Fn_PerformHttpRequestForBinaryResponse; };
    static ::System::Collections::IEnumerator* PerformHttpRequestForBinaryResponse(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Action* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUESTFORBINARYRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUESTFORBINARYRESPONSE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GenerateRandomDelayTimeMs = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GenerateRandomDelayTimeMs { static constexpr ::std::uintptr_t rva = 0x1DE6AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateRandomDelayTimeMs"; using Fn = Fn_GenerateRandomDelayTimeMs; };
    static ::System::Int32 GenerateRandomDelayTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_GENERATERANDOMDELAYTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_GENERATERANDOMDELAYTIMEMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryHttpRequestByHttpDns = ::System::Boolean (*)(::UnityEngine::Networking::UnityWebRequest*, ::System::String*, ::MiHoYo::SDK::NetUtil__ResponseCallback*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_TryHttpRequestByHttpDns { static constexpr ::std::uintptr_t rva = 0x1DE6AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryHttpRequestByHttpDns"; using Fn = Fn_TryHttpRequestByHttpDns; };
    static ::System::Boolean TryHttpRequestByHttpDns(::UnityEngine::Networking::UnityWebRequest* a1, ::System::String* a2, ::MiHoYo::SDK::NetUtil__ResponseCallback* a3, ::System::Action* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, ::System::Boolean a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETUTIL_TRYHTTPREQUESTBYHTTPDNS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Networking::UnityWebRequest*, ::System::String*, ::MiHoYo::SDK::NetUtil__ResponseCallback*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETUTIL_TRYHTTPREQUESTBYHTTPDNS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetUtil) == 0x10, "NetUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
