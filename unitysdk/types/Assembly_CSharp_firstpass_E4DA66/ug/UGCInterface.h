#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0A600)
#define MIHOYO_SDK_UGCINTERFACE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xBA055E0)
#define MIHOYO_SDK_UGCINTERFACE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xBA05690)
#define MIHOYO_SDK_UGCINTERFACE_ENABLELOGGER_OFFSET UNITYSDK_OFFSET(0xBA056A0)
#define MIHOYO_SDK_UGCINTERFACE_INITUGCINFO_OFFSET UNITYSDK_OFFSET(0xBA056B0)
#define MIHOYO_SDK_UGCINTERFACE_INITUGCINFO_OFFSET_2 UNITYSDK_OFFSET(0xBA05760)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETCARRYTOKEN_OFFSET UNITYSDK_OFFSET(0xBA058B0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARYCARRYTOKEN_OFFSET UNITYSDK_OFFSET(0xBA05BD0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARY_OFFSET UNITYSDK_OFFSET(0xBA05EA0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOSTCARRYTOKEN_OFFSET UNITYSDK_OFFSET(0xBA06130)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARYCARRYTOKEN_OFFSET UNITYSDK_OFFSET(0xBA06460)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETCARRYTOKENIMPL_OFFSET UNITYSDK_OFFSET(0xBA05AB0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOSTCARRYTOKENIMPL_OFFSET UNITYSDK_OFFSET(0xBA06330)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARYCARRYTOKENIMPL_OFFSET UNITYSDK_OFFSET(0xBA05D40)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARYCARRYTOKENIMPL_OFFSET UNITYSDK_OFFSET(0xBA065F0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOST_OFFSET UNITYSDK_OFFSET(0xBA06770)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARY_OFFSET_2 UNITYSDK_OFFSET(0xBA06060)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARY_OFFSET UNITYSDK_OFFSET(0xBA06850)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGET_OFFSET UNITYSDK_OFFSET(0xBA06950)
#define MIHOYO_SDK_UGCINTERFACE_RETRYEXCHANGETOKEN_OFFSET UNITYSDK_OFFSET(0xBA06A20)
#define MIHOYO_SDK_UGCINTERFACE_CHECKAUTHKEYVERIFYFAILED_OFFSET UNITYSDK_OFFSET(0xBA06C10)
#define MIHOYO_SDK_UGCINTERFACE_ADAPTCALLBACK_OFFSET UNITYSDK_OFFSET(0xBA06D00)
#define MIHOYO_SDK_UGCINTERFACE_ADAPTBINARYCALLBACK_OFFSET UNITYSDK_OFFSET(0xBA06D80)
#define MIHOYO_SDK_UGCINTERFACE_ADAPTBINARYCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0xBA06DC0)
#define MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET UNITYSDK_OFFSET(0xBA06E40)
#define MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET_2 UNITYSDK_OFFSET(0xBA07020)
#define MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET_3 UNITYSDK_OFFSET(0xBA06F30)
#define MIHOYO_SDK_UGCINTERFACE_ONHTTPRQUESTRESPONDED_OFFSET UNITYSDK_OFFSET(0xBA07110)
#define MIHOYO_SDK_UGCINTERFACE_ONHTTPRQUESTBINARYRESPONDED_OFFSET UNITYSDK_OFFSET(0xBA07E30)
#define MIHOYO_SDK_UGCINTERFACE_BINARYMODEL2MODEL_OFFSET UNITYSDK_OFFSET(0xBA083B0)
#define MIHOYO_SDK_UGCINTERFACE_ONHTTPREQUESTBINARYFAILED_OFFSET UNITYSDK_OFFSET(0xBA082E0)
#define MIHOYO_SDK_UGCINTERFACE_ONHTTPREQUESTFAILED_OFFSET UNITYSDK_OFFSET(0xBA07A50)
#define MIHOYO_SDK_UGCINTERFACE_POSTHTTPREQUESTTASK_OFFSET UNITYSDK_OFFSET(0xBA083F0)
#define MIHOYO_SDK_UGCINTERFACE_ONEXCHANGETOKENSUCCESS_OFFSET UNITYSDK_OFFSET(0xBA091A0)
#define MIHOYO_SDK_UGCINTERFACE_ONTOKENEXPIRED_OFFSET UNITYSDK_OFFSET(0xBA08C80)
#define MIHOYO_SDK_UGCINTERFACE_EXCHANGETOKEN_OFFSET UNITYSDK_OFFSET(0xBA08E60)
#define MIHOYO_SDK_UGCINTERFACE_RESETTOKENINFO_OFFSET UNITYSDK_OFFSET(0xBA09820)
#define MIHOYO_SDK_UGCINTERFACE_UPDATETOKENINFO_OFFSET UNITYSDK_OFFSET(0xBA09770)
#define MIHOYO_SDK_UGCINTERFACE_AUTORENEWALTOKEN_OFFSET UNITYSDK_OFFSET(0xBA07AC0)
#define MIHOYO_SDK_UGCINTERFACE_LOGGER_OFFSET UNITYSDK_OFFSET(0xBA07990)
#define MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVALID_OFFSET UNITYSDK_OFFSET(0xBA08AB0)
#define MIHOYO_SDK_UGCINTERFACE_CHECKTOKENEXPIRED_OFFSET UNITYSDK_OFFSET(0xBA08AE0)
#define MIHOYO_SDK_UGCINTERFACE_POST_OFFSET UNITYSDK_OFFSET(0xBA09C70)
#define MIHOYO_SDK_UGCINTERFACE_GETBINARY_OFFSET UNITYSDK_OFFSET(0xBA09D20)
#define MIHOYO_SDK_UGCINTERFACE_POSTBINARY_OFFSET UNITYSDK_OFFSET(0xBA09DC0)
#define MIHOYO_SDK_UGCINTERFACE_GET_OFFSET UNITYSDK_OFFSET(0xBA09E80)
#define MIHOYO_SDK_UGCINTERFACE_GENERATEBINARYRESPONSE_OFFSET UNITYSDK_OFFSET(0xBA08110)
#define MIHOYO_SDK_UGCINTERFACE_GENERATEBINARYTIMEOUTRESPONSE_OFFSET UNITYSDK_OFFSET(0xBA09F30)
#define MIHOYO_SDK_UGCINTERFACE_GENERATERESPONSE_OFFSET UNITYSDK_OFFSET(0xBA073A0)
#define MIHOYO_SDK_UGCINTERFACE_GENERATETIMEOUTRESPONSE_OFFSET UNITYSDK_OFFSET(0xBA09170)
#define MIHOYO_SDK_UGCINTERFACE_CLONEHEADERS_OFFSET UNITYSDK_OFFSET(0xBA09F70)
#define MIHOYO_SDK_UGCINTERFACE_GENERATEHEADERS_OFFSET UNITYSDK_OFFSET(0xBA09B90)
#define MIHOYO_SDK_UGCINTERFACE_GENERATEBUSINESSHEADERS_OFFSET UNITYSDK_OFFSET(0xBA0A270)
#define MIHOYO_SDK_UGCINTERFACE_APPENDHEADER_OFFSET UNITYSDK_OFFSET(0xBA0A1D0)
#define MIHOYO_SDK_UGCINTERFACE_GETDEVICEID_OFFSET UNITYSDK_OFFSET(0xBA0A0C0)
#define MIHOYO_SDK_UGCINTERFACE_GETNOWTIMESTAMPSEC_OFFSET UNITYSDK_OFFSET(0xBA095E0)
#define MIHOYO_SDK_UGCINTERFACE_GETNOWTIMESTAMPMILLISEC_OFFSET UNITYSDK_OFFSET(0xBA0A480)
#define MIHOYO_SDK_UGCINTERFACE_INITENV_OFFSET UNITYSDK_OFFSET(0xBA0A650)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48288u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ugcInfo = 0x10u;
    static constexpr ::std::size_t kField_m_strDeviceId = 0x18u;
    static constexpr ::std::size_t kField_m_strAuthKey = 0x20u;
    static constexpr ::std::size_t kField_m_strTokenHeader = 0x28u;
    static constexpr ::std::size_t kField_m_strToken = 0x30u;
    static constexpr ::std::size_t kField_m_n64TokenExpireSecs = 0x38u;
    static constexpr ::std::size_t kField_m_bOpenLogger = 0x40u;
    static constexpr ::std::size_t kField_m_n64TokenRefreshedTimestampSecs = 0x48u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xD6D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0A600u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xBA055E0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xBA05690u;
    static constexpr ::std::uintptr_t kRva_EnableLogger = 0xBA056A0u;
    static constexpr ::std::uintptr_t kRva_InitUgcInfo = 0xBA056B0u;
    static constexpr ::std::uintptr_t kRva_InitUgcInfo_2 = 0xBA05760u;
    static constexpr ::std::uintptr_t kRva_HttpGetCarryToken = 0xBA058B0u;
    static constexpr ::std::uintptr_t kRva_HttpGetBinaryCarryToken = 0xBA05BD0u;
    static constexpr ::std::uintptr_t kRva_HttpGetBinary = 0xBA05EA0u;
    static constexpr ::std::uintptr_t kRva_HttpPostCarryToken = 0xBA06130u;
    static constexpr ::std::uintptr_t kRva_HttpPostBinaryCarryToken = 0xBA06460u;
    static constexpr ::std::uintptr_t kRva_HttpGetCarryTokenImpl = 0xBA05AB0u;
    static constexpr ::std::uintptr_t kRva_HttpPostCarryTokenImpl = 0xBA06330u;
    static constexpr ::std::uintptr_t kRva_HttpGetBinaryCarryTokenImpl = 0xBA05D40u;
    static constexpr ::std::uintptr_t kRva_HttpPostBinaryCarryTokenImpl = 0xBA065F0u;
    static constexpr ::std::uintptr_t kRva_HttpPost = 0xBA06770u;
    static constexpr ::std::uintptr_t kRva_HttpGetBinary_2 = 0xBA06060u;
    static constexpr ::std::uintptr_t kRva_HttpPostBinary = 0xBA06850u;
    static constexpr ::std::uintptr_t kRva_HttpGet = 0xBA06950u;
    static constexpr ::std::uintptr_t kRva_RetryExchangeToken = 0xBA06A20u;
    static constexpr ::std::uintptr_t kRva_CheckAuthKeyVerifyFailed = 0xBA06C10u;
    static constexpr ::std::uintptr_t kRva_AdaptCallback = 0xBA06D00u;
    static constexpr ::std::uintptr_t kRva_AdaptBinaryCallback = 0xBA06D80u;
    static constexpr ::std::uintptr_t kRva_AdaptBinaryCallback_2 = 0xBA06DC0u;
    static constexpr ::std::uintptr_t kRva_CheckTokenVerifyFailed = 0xBA06E40u;
    static constexpr ::std::uintptr_t kRva_CheckTokenVerifyFailed_2 = 0xBA07020u;
    static constexpr ::std::uintptr_t kRva_CheckTokenVerifyFailed_3 = 0xBA06F30u;
    static constexpr ::std::uintptr_t kRva_OnHttpRquestResponded = 0xBA07110u;
    static constexpr ::std::uintptr_t kRva_OnHttpRquestBinaryResponded = 0xBA07E30u;
    static constexpr ::std::uintptr_t kRva_BinaryModel2Model = 0xBA083B0u;
    static constexpr ::std::uintptr_t kRva_OnHttpRequestBinaryFailed = 0xBA082E0u;
    static constexpr ::std::uintptr_t kRva_OnHttpRequestFailed = 0xBA07A50u;
    static constexpr ::std::uintptr_t kRva_PostHttpRequestTask = 0xBA083F0u;
    static constexpr ::std::uintptr_t kRva_OnExchangeTokenSuccess = 0xBA091A0u;
    static constexpr ::std::uintptr_t kRva_OnTokenExpired = 0xBA08C80u;
    static constexpr ::std::uintptr_t kRva_ExchangeToken = 0xBA08E60u;
    static constexpr ::std::uintptr_t kRva_ResetTokenInfo = 0xBA09820u;
    static constexpr ::std::uintptr_t kRva_UpdateTokenInfo = 0xBA09770u;
    static constexpr ::std::uintptr_t kRva_AutoRenewalToken = 0xBA07AC0u;
    static constexpr ::std::uintptr_t kRva_Logger = 0xBA07990u;
    static constexpr ::std::uintptr_t kRva_CheckTokenValid = 0xBA08AB0u;
    static constexpr ::std::uintptr_t kRva_CheckTokenExpired = 0xBA08AE0u;
    static constexpr ::std::uintptr_t kRva_Post = 0xBA09C70u;
    static constexpr ::std::uintptr_t kRva_GetBinary = 0xBA09D20u;
    static constexpr ::std::uintptr_t kRva_PostBinary = 0xBA09DC0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xBA09E80u;
    static constexpr ::std::uintptr_t kRva_GenerateBinaryResponse = 0xBA08110u;
    static constexpr ::std::uintptr_t kRva_GenerateBinaryTimeoutResponse = 0xBA09F30u;
    static constexpr ::std::uintptr_t kRva_GenerateResponse = 0xBA073A0u;
    static constexpr ::std::uintptr_t kRva_GenerateTimeoutResponse = 0xBA09170u;
    static constexpr ::std::uintptr_t kRva_CloneHeaders = 0xBA09F70u;
    static constexpr ::std::uintptr_t kRva_GenerateHeaders = 0xBA09B90u;
    static constexpr ::std::uintptr_t kRva_GenerateBusinessHeaders = 0xBA0A270u;
    static constexpr ::std::uintptr_t kRva_AppendHeader = 0xBA0A1D0u;
    static constexpr ::std::uintptr_t kRva_GetDeviceId = 0xBA0A0C0u;
    static constexpr ::std::uintptr_t kRva_GetNowTimestampSec = 0xBA095E0u;
    static constexpr ::std::uintptr_t kRva_GetNowTimestampMilliSec = 0xBA0A480u;
    static constexpr ::std::uintptr_t kRva_InitEnv = 0xBA0A650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCInterface_TypeDefinitionIndex = 48288u;
#pragma pack(push, 1)
class UGCInterface : public ::Il2CppObject {
public:
    using UGCErrorCode = ::MiHoYo::SDK::UGCInterface__UGCErrorCode;
    using ExchangeTokenResponseData = ::MiHoYo::SDK::UGCInterface__ExchangeTokenResponseData;
    using UgcResponseModel = ::MiHoYo::SDK::UGCInterface__UgcResponseModel;
    using UgcBinaryResponseModel = ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel;
    using UgcInfo = ::MiHoYo::SDK::UGCInterface__UgcInfo;
    using u_u_c_u_DisplayClass11_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass37_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass37_0;
    using u_u_c_u_DisplayClass40_0 = ::MiHoYo::SDK::UGCInterface__u_u_c_u_DisplayClass40_0;
    using m_Get_d_u_50 = ::MiHoYo::SDK::UGCInterface__m_Get_d_u_50;
    using m_GetBinary_d_u_48 = ::MiHoYo::SDK::UGCInterface__m_GetBinary_d_u_48;
    using m_Post_d_u_47 = ::MiHoYo::SDK::UGCInterface__m_Post_d_u_47;
    using m_PostBinary_d_u_49 = ::MiHoYo::SDK::UGCInterface__m_PostBinary_d_u_49;
    ::MiHoYo::SDK::UGCInterface__UgcInfo* m_ugcInfo; // 0x10
    ::System::String* m_strDeviceId; // 0x18
    ::System::String* m_strAuthKey; // 0x20
    ::System::String* m_strTokenHeader; // 0x28
    ::System::String* m_strToken; // 0x30
    ::System::Int64 m_n64TokenExpireSecs; // 0x38
    ::System::Boolean m_bOpenLogger; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::Int64 m_n64TokenRefreshedTimestampSecs; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UGCInterface** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UGCInterface**>(::Il2CppClass::GetStaticFieldFromIndex(UGCInterface_TypeDefinitionIndex, 0xD6D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::UGCInterface* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xBA055E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::UGCInterface* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UGCInterface* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::UGCInterface*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xBA05690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::UGCInterface* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::UGCInterface*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableLogger = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableLogger { static constexpr ::std::uintptr_t rva = 0xBA056A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableLogger"; using Fn = Fn_EnableLogger; };
    ::System::Void EnableLogger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_ENABLELOGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_ENABLELOGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitUgcInfo = ::System::Void (*)(void*, ::MiHoYo::SDK::UGCInterface__UgcInfo*, const ::MethodInfo*);
    struct Hook_InitUgcInfo { static constexpr ::std::uintptr_t rva = 0xBA056B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitUgcInfo"; using Fn = Fn_InitUgcInfo; };
    ::System::Void InitUgcInfo(::MiHoYo::SDK::UGCInterface__UgcInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_INITUGCINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UGCInterface__UgcInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_INITUGCINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitUgcInfo_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int64, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitUgcInfo_2 { static constexpr ::std::uintptr_t rva = 0xBA05760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitUgcInfo"; using Fn = Fn_InitUgcInfo_2; };
    ::System::Void InitUgcInfo_2(::System::String* a1, ::System::String* a2, ::System::Int64 a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_INITUGCINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int64, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_INITUGCINFO_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HttpGetCarryToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpGetCarryToken { static constexpr ::std::uintptr_t rva = 0xBA058B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGetCarryToken"; using Fn = Fn_HttpGetCarryToken; };
    ::System::Void HttpGetCarryToken(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppDictionary<::System::String*, ::System::String*>* a8, ::System::Single a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPGETCARRYTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPGETCARRYTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_HttpGetBinaryCarryToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpGetBinaryCarryToken { static constexpr ::std::uintptr_t rva = 0xBA05BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGetBinaryCarryToken"; using Fn = Fn_HttpGetBinaryCarryToken; };
    ::System::Void HttpGetBinaryCarryToken(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppDictionary<::System::String*, ::System::String*>* a8, ::System::Single a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARYCARRYTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARYCARRYTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_HttpGetBinary = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpGetBinary { static constexpr ::std::uintptr_t rva = 0xBA05EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGetBinary"; using Fn = Fn_HttpGetBinary; };
    ::System::Void HttpGetBinary(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HttpPostCarryToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpPostCarryToken { static constexpr ::std::uintptr_t rva = 0xBA06130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPostCarryToken"; using Fn = Fn_HttpPostCarryToken; };
    ::System::Void HttpPostCarryToken(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, ::System::Single a10, ::System::Int32 a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPPOSTCARRYTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPPOSTCARRYTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_HttpPostBinaryCarryToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpPostBinaryCarryToken { static constexpr ::std::uintptr_t rva = 0xBA06460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPostBinaryCarryToken"; using Fn = Fn_HttpPostBinaryCarryToken; };
    ::System::Void HttpPostBinaryCarryToken(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppArray<::System::Byte>* a6, ::System::String* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::Il2CppDictionary<::System::String*, ::System::String*>* a10, ::System::Single a11, ::System::Int32 a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARYCARRYTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARYCARRYTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_HttpGetCarryTokenImpl = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpGetCarryTokenImpl { static constexpr ::std::uintptr_t rva = 0xBA05AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGetCarryTokenImpl"; using Fn = Fn_HttpGetCarryTokenImpl; };
    ::System::Void HttpGetCarryTokenImpl(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, ::System::Single a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPGETCARRYTOKENIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPGETCARRYTOKENIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_HttpPostCarryTokenImpl = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpPostCarryTokenImpl { static constexpr ::std::uintptr_t rva = 0xBA06330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPostCarryTokenImpl"; using Fn = Fn_HttpPostCarryTokenImpl; };
    ::System::Void HttpPostCarryTokenImpl(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppDictionary<::System::String*, ::System::String*>* a8, ::System::Single a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPPOSTCARRYTOKENIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPPOSTCARRYTOKENIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_HttpGetBinaryCarryTokenImpl = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpGetBinaryCarryTokenImpl { static constexpr ::std::uintptr_t rva = 0xBA05D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGetBinaryCarryTokenImpl"; using Fn = Fn_HttpGetBinaryCarryTokenImpl; };
    ::System::Void HttpGetBinaryCarryTokenImpl(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppDictionary<::System::String*, ::System::String*>* a8, ::System::Single a9, ::System::Int32 a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARYCARRYTOKENIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARYCARRYTOKENIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_HttpPostBinaryCarryTokenImpl = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpPostBinaryCarryTokenImpl { static constexpr ::std::uintptr_t rva = 0xBA065F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPostBinaryCarryTokenImpl"; using Fn = Fn_HttpPostBinaryCarryTokenImpl; };
    ::System::Void HttpPostBinaryCarryTokenImpl(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppArray<::System::Byte>* a6, ::System::String* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::Il2CppDictionary<::System::String*, ::System::String*>* a10, ::System::Single a11, ::System::Int32 a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARYCARRYTOKENIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARYCARRYTOKENIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_HttpPost = ::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpPost { static constexpr ::std::uintptr_t rva = 0xBA06770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPost"; using Fn = Fn_HttpPost; };
    ::System::Void HttpPost(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::System::String* a3, ::Il2CppObject* a4, ::System::Action* a5, ::System::Single a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPPOST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HttpGetBinary_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpGetBinary_2 { static constexpr ::std::uintptr_t rva = 0xBA06060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGetBinary"; using Fn = Fn_HttpGetBinary_2; };
    ::System::Void HttpGetBinary_2(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::Il2CppObject* a3, ::System::Action* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HttpPostBinary = ::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpPostBinary { static constexpr ::std::uintptr_t rva = 0xBA06850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPostBinary"; using Fn = Fn_HttpPostBinary; };
    ::System::Void HttpPostBinary(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::Il2CppArray<::System::Byte>* a3, ::System::String* a4, ::Il2CppObject* a5, ::System::Action* a6, ::System::Single a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_HttpGet = ::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_HttpGet { static constexpr ::std::uintptr_t rva = 0xBA06950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGet"; using Fn = Fn_HttpGet; };
    ::System::Void HttpGet(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::Il2CppObject* a3, ::System::Action* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_HTTPGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_HTTPGET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RetryExchangeToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Int32, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_RetryExchangeToken { static constexpr ::std::uintptr_t rva = 0xBA06A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetryExchangeToken"; using Fn = Fn_RetryExchangeToken; };
    ::System::Void RetryExchangeToken(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Int32 a4, ::MiHoYo::SDK::NetworkResponseModel* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_RETRYEXCHANGETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Int32, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_RETRYEXCHANGETOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CheckAuthKeyVerifyFailed = ::System::Boolean (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_CheckAuthKeyVerifyFailed { static constexpr ::std::uintptr_t rva = 0xBA06C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAuthKeyVerifyFailed"; using Fn = Fn_CheckAuthKeyVerifyFailed; };
    ::System::Boolean CheckAuthKeyVerifyFailed(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_CHECKAUTHKEYVERIFYFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_CHECKAUTHKEYVERIFYFAILED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdaptCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_AdaptCallback { static constexpr ::std::uintptr_t rva = 0xBA06D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdaptCallback"; using Fn = Fn_AdaptCallback; };
    ::System::Void AdaptCallback(::Il2CppObject* a1, ::System::String* a2, ::MiHoYo::SDK::NetworkResponseModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_ADAPTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_ADAPTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AdaptBinaryCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel*, const ::MethodInfo*);
    struct Hook_AdaptBinaryCallback { static constexpr ::std::uintptr_t rva = 0xBA06D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdaptBinaryCallback"; using Fn = Fn_AdaptBinaryCallback; };
    ::System::Void AdaptBinaryCallback(::Il2CppObject* a1, ::System::String* a2, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_ADAPTBINARYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_ADAPTBINARYCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AdaptBinaryCallback_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_AdaptBinaryCallback_2 { static constexpr ::std::uintptr_t rva = 0xBA06DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdaptBinaryCallback"; using Fn = Fn_AdaptBinaryCallback_2; };
    ::System::Void AdaptBinaryCallback_2(::Il2CppObject* a1, ::System::String* a2, ::MiHoYo::SDK::NetworkResponseModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_ADAPTBINARYCALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_ADAPTBINARYCALLBACK_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckTokenVerifyFailed = ::System::Boolean (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_CheckTokenVerifyFailed { static constexpr ::std::uintptr_t rva = 0xBA06E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTokenVerifyFailed"; using Fn = Fn_CheckTokenVerifyFailed; };
    ::System::Boolean CheckTokenVerifyFailed(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTokenVerifyFailed_2 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel*, const ::MethodInfo*);
    struct Hook_CheckTokenVerifyFailed_2 { static constexpr ::std::uintptr_t rva = 0xBA07020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTokenVerifyFailed"; using Fn = Fn_CheckTokenVerifyFailed_2; };
    ::System::Boolean CheckTokenVerifyFailed_2(::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTokenVerifyFailed_3 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckTokenVerifyFailed_3 { static constexpr ::std::uintptr_t rva = 0xBA06F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTokenVerifyFailed"; using Fn = Fn_CheckTokenVerifyFailed_3; };
    ::System::Boolean CheckTokenVerifyFailed_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHttpRquestResponded = ::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnHttpRquestResponded { static constexpr ::std::uintptr_t rva = 0xBA07110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHttpRquestResponded"; using Fn = Fn_OnHttpRquestResponded; };
    ::System::Void OnHttpRquestResponded(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::System::String* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_ONHTTPRQUESTRESPONDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_ONHTTPRQUESTRESPONDED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnHttpRquestBinaryResponded = ::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnHttpRquestBinaryResponded { static constexpr ::std::uintptr_t rva = 0xBA07E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHttpRquestBinaryResponded"; using Fn = Fn_OnHttpRquestBinaryResponded; };
    ::System::Void OnHttpRquestBinaryResponded(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::Il2CppArray<::System::Byte>* a3, ::System::String* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_ONHTTPRQUESTBINARYRESPONDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_ONHTTPRQUESTBINARYRESPONDED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BinaryModel2Model = ::MiHoYo::SDK::NetworkResponseModel* (*)(void*, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel*, const ::MethodInfo*);
    struct Hook_BinaryModel2Model { static constexpr ::std::uintptr_t rva = 0xBA083B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BinaryModel2Model"; using Fn = Fn_BinaryModel2Model; };
    ::MiHoYo::SDK::NetworkResponseModel* BinaryModel2Model(::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_BINARYMODEL2MODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::NetworkResponseModel* (*)(void*, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_BINARYMODEL2MODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHttpRequestBinaryFailed = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel*, const ::MethodInfo*);
    struct Hook_OnHttpRequestBinaryFailed { static constexpr ::std::uintptr_t rva = 0xBA082E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHttpRequestBinaryFailed"; using Fn = Fn_OnHttpRequestBinaryFailed; };
    ::System::Void OnHttpRequestBinaryFailed(::Il2CppObject* a1, ::Il2CppObject* a2, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_ONHTTPREQUESTBINARYFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_ONHTTPREQUESTBINARYFAILED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnHttpRequestFailed = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnHttpRequestFailed { static constexpr ::std::uintptr_t rva = 0xBA07A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHttpRequestFailed"; using Fn = Fn_OnHttpRequestFailed; };
    ::System::Void OnHttpRequestFailed(::Il2CppObject* a1, ::Il2CppObject* a2, ::MiHoYo::SDK::NetworkResponseModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_ONHTTPREQUESTFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_ONHTTPREQUESTFAILED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PostHttpRequestTask = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PostHttpRequestTask { static constexpr ::std::uintptr_t rva = 0xBA083F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostHttpRequestTask"; using Fn = Fn_PostHttpRequestTask; };
    ::System::Void PostHttpRequestTask(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_POSTHTTPREQUESTTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_POSTHTTPREQUESTTASK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnExchangeTokenSuccess = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnExchangeTokenSuccess { static constexpr ::std::uintptr_t rva = 0xBA091A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExchangeTokenSuccess"; using Fn = Fn_OnExchangeTokenSuccess; };
    ::System::Void OnExchangeTokenSuccess(::System::String* a1, ::Il2CppObject* a2, ::MiHoYo::SDK::NetworkResponseModel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_ONEXCHANGETOKENSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_ONEXCHANGETOKENSUCCESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnTokenExpired = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnTokenExpired { static constexpr ::std::uintptr_t rva = 0xBA08C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTokenExpired"; using Fn = Fn_OnTokenExpired; };
    ::System::Void OnTokenExpired(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_ONTOKENEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_ONTOKENEXPIRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExchangeToken = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ExchangeToken { static constexpr ::std::uintptr_t rva = 0xBA08E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExchangeToken"; using Fn = Fn_ExchangeToken; };
    ::System::Void ExchangeToken(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_EXCHANGETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_EXCHANGETOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ResetTokenInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTokenInfo { static constexpr ::std::uintptr_t rva = 0xBA09820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTokenInfo"; using Fn = Fn_ResetTokenInfo; };
    ::System::Void ResetTokenInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_RESETTOKENINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_RESETTOKENINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTokenInfo = ::System::Void (*)(void*, ::System::String*, ::System::Int64, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_UpdateTokenInfo { static constexpr ::std::uintptr_t rva = 0xBA09770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTokenInfo"; using Fn = Fn_UpdateTokenInfo; };
    ::System::Void UpdateTokenInfo(::System::String* a1, ::System::Int64 a2, ::System::String* a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_UPDATETOKENINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int64, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_UPDATETOKENINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AutoRenewalToken = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_AutoRenewalToken { static constexpr ::std::uintptr_t rva = 0xBA07AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoRenewalToken"; using Fn = Fn_AutoRenewalToken; };
    ::System::Void AutoRenewalToken(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_AUTORENEWALTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_AUTORENEWALTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Logger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Logger { static constexpr ::std::uintptr_t rva = 0xBA07990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logger"; using Fn = Fn_Logger; };
    ::System::Void Logger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_LOGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_LOGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTokenValid = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckTokenValid { static constexpr ::std::uintptr_t rva = 0xBA08AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTokenValid"; using Fn = Fn_CheckTokenValid; };
    ::System::Boolean CheckTokenValid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckTokenExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckTokenExpired { static constexpr ::std::uintptr_t rva = 0xBA08AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTokenExpired"; using Fn = Fn_CheckTokenExpired; };
    ::System::Boolean CheckTokenExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_CHECKTOKENEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_CHECKTOKENEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Post = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_Post { static constexpr ::std::uintptr_t rva = 0xBA09C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post; };
    ::System::Collections::IEnumerator* Post(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::System::String* a3, ::Il2CppObject* a4, ::System::Action* a5, ::System::Single a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_POST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_POST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetBinary = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBinary { static constexpr ::std::uintptr_t rva = 0xBA09D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBinary"; using Fn = Fn_GetBinary; };
    ::System::Collections::IEnumerator* GetBinary(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::Il2CppObject* a3, ::System::Action* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GETBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GETBINARY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PostBinary = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PostBinary { static constexpr ::std::uintptr_t rva = 0xBA09DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostBinary"; using Fn = Fn_PostBinary; };
    ::System::Collections::IEnumerator* PostBinary(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::Il2CppArray<::System::Byte>* a3, ::System::String* a4, ::Il2CppObject* a5, ::System::Action* a6, ::System::Single a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_POSTBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_POSTBINARY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Get = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xBA09E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::System::Collections::IEnumerator* Get(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::Il2CppObject* a3, ::System::Action* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GenerateBinaryResponse = ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GenerateBinaryResponse { static constexpr ::std::uintptr_t rva = 0xBA08110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateBinaryResponse"; using Fn = Fn_GenerateBinaryResponse; };
    ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* GenerateBinaryResponse(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GENERATEBINARYRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GENERATEBINARYRESPONSE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GenerateBinaryTimeoutResponse = ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateBinaryTimeoutResponse { static constexpr ::std::uintptr_t rva = 0xBA09F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateBinaryTimeoutResponse"; using Fn = Fn_GenerateBinaryTimeoutResponse; };
    ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* GenerateBinaryTimeoutResponse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GENERATEBINARYTIMEOUTRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GENERATEBINARYTIMEOUTRESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateResponse = ::MiHoYo::SDK::NetworkResponseModel* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GenerateResponse { static constexpr ::std::uintptr_t rva = 0xBA073A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateResponse"; using Fn = Fn_GenerateResponse; };
    ::MiHoYo::SDK::NetworkResponseModel* GenerateResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GENERATERESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::NetworkResponseModel* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GENERATERESPONSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateTimeoutResponse = ::MiHoYo::SDK::NetworkResponseModel* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GenerateTimeoutResponse { static constexpr ::std::uintptr_t rva = 0xBA09170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTimeoutResponse"; using Fn = Fn_GenerateTimeoutResponse; };
    ::MiHoYo::SDK::NetworkResponseModel* GenerateTimeoutResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GENERATETIMEOUTRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::NetworkResponseModel* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GENERATETIMEOUTRESPONSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloneHeaders = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_CloneHeaders { static constexpr ::std::uintptr_t rva = 0xBA09F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneHeaders"; using Fn = Fn_CloneHeaders; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* CloneHeaders(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_CLONEHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_CLONEHEADERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateHeaders = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_GenerateHeaders { static constexpr ::std::uintptr_t rva = 0xBA09B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateHeaders"; using Fn = Fn_GenerateHeaders; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* GenerateHeaders(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GENERATEHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GENERATEHEADERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateBusinessHeaders = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::System::String*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_GenerateBusinessHeaders { static constexpr ::std::uintptr_t rva = 0xBA0A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateBusinessHeaders"; using Fn = Fn_GenerateBusinessHeaders; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* GenerateBusinessHeaders(::System::String* a1, ::System::String* a2, ::Il2CppDictionary<::System::String*, ::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GENERATEBUSINESSHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, ::System::String*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GENERATEBUSINESSHEADERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AppendHeader = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendHeader { static constexpr ::std::uintptr_t rva = 0xBA0A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendHeader"; using Fn = Fn_AppendHeader; };
    ::System::Void AppendHeader(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_APPENDHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_APPENDHEADER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDeviceId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeviceId { static constexpr ::std::uintptr_t rva = 0xBA0A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceId"; using Fn = Fn_GetDeviceId; };
    ::System::String* GetDeviceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GETDEVICEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GETDEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNowTimestampSec = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNowTimestampSec { static constexpr ::std::uintptr_t rva = 0xBA095E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNowTimestampSec"; using Fn = Fn_GetNowTimestampSec; };
    ::System::Int64 GetNowTimestampSec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GETNOWTIMESTAMPSEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GETNOWTIMESTAMPSEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNowTimestampMilliSec = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNowTimestampMilliSec { static constexpr ::std::uintptr_t rva = 0xBA0A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNowTimestampMilliSec"; using Fn = Fn_GetNowTimestampMilliSec; };
    ::System::Int64 GetNowTimestampMilliSec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_GETNOWTIMESTAMPMILLISEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_GETNOWTIMESTAMPMILLISEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitEnv { static constexpr ::std::uintptr_t rva = 0xBA0A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEnv"; using Fn = Fn_InitEnv; };
    ::System::Void InitEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_INITENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_INITENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCInterface) == 0x50, "UGCInterface size mismatch");
static_assert(offsetof(UGCInterface, m_ugcInfo) == 0x10, "UGCInterface.m_ugcInfo offset mismatch");
static_assert(offsetof(UGCInterface, m_strDeviceId) == 0x18, "UGCInterface.m_strDeviceId offset mismatch");
static_assert(offsetof(UGCInterface, m_strAuthKey) == 0x20, "UGCInterface.m_strAuthKey offset mismatch");
static_assert(offsetof(UGCInterface, m_strTokenHeader) == 0x28, "UGCInterface.m_strTokenHeader offset mismatch");
static_assert(offsetof(UGCInterface, m_strToken) == 0x30, "UGCInterface.m_strToken offset mismatch");
static_assert(offsetof(UGCInterface, m_n64TokenExpireSecs) == 0x38, "UGCInterface.m_n64TokenExpireSecs offset mismatch");
static_assert(offsetof(UGCInterface, m_bOpenLogger) == 0x40, "UGCInterface.m_bOpenLogger offset mismatch");
static_assert(offsetof(UGCInterface, m_n64TokenRefreshedTimestampSecs) == 0x48, "UGCInterface.m_n64TokenRefreshedTimestampSecs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
