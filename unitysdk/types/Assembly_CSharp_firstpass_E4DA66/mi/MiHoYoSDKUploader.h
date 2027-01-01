#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_MIHOYOSDKUPLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xB981D60)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xB97ED70)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_ENV_OFFSET UNITYSDK_OFFSET(0xB97EDD0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB97EE10)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_UPLOADFILE_OFFSET UNITYSDK_OFFSET(0xB97EFF0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_UPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0xB97F0F0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_SETUPUPLOADER_OFFSET UNITYSDK_OFFSET(0xB97F1F0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GETSTSBYCOMBOTOKENURL_OFFSET UNITYSDK_OFFSET(0xB97F710)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GETSIGNAPPKEY_OFFSET UNITYSDK_OFFSET(0xB97FBA0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_SETCONFIG_OFFSET UNITYSDK_OFFSET(0xB97FEB0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0xB980060)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_POSTREQUEST_OFFSET UNITYSDK_OFFSET(0xB97F8F0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_SHAREDHEADERS_OFFSET UNITYSDK_OFFSET(0xB980130)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_POST_OFFSET UNITYSDK_OFFSET(0xB980090)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_COMBOSIGN_OFFSET UNITYSDK_OFFSET(0xB980A00)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_ONGETCALLBACK_OFFSET UNITYSDK_OFFSET(0xB9817B0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_ONGETTIMEOUT_OFFSET UNITYSDK_OFFSET(0xB981D20)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_SETUPUPLOADER_B_13_0_OFFSET UNITYSDK_OFFSET(0xB981D70)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKUploader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48324u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uploader = 0x18u;
    static constexpr ::std::size_t kField_useAliyun = 0x20u;
    static constexpr ::std::size_t kField_m_gameConfig = 0x28u;
    static constexpr ::std::uint32_t kStatic__instance = 0x22A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB981D60u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xB97ED70u;
    static constexpr ::std::uintptr_t kRva_get_env = 0xB97EDD0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xB97EE10u;
    static constexpr ::std::uintptr_t kRva_UploadFile = 0xB97EFF0u;
    static constexpr ::std::uintptr_t kRva_UploadBuffer = 0xB97F0F0u;
    static constexpr ::std::uintptr_t kRva_SetupUploader = 0xB97F1F0u;
    static constexpr ::std::uintptr_t kRva_GetSTSByComboTokenURL = 0xB97F710u;
    static constexpr ::std::uintptr_t kRva_GetSignAppKey = 0xB97FBA0u;
    static constexpr ::std::uintptr_t kRva_SetConfig = 0xB97FEB0u;
    static constexpr ::std::uintptr_t kRva_OnCallback = 0xB980060u;
    static constexpr ::std::uintptr_t kRva_PostRequest = 0xB97F8F0u;
    static constexpr ::std::uintptr_t kRva_SharedHeaders = 0xB980130u;
    static constexpr ::std::uintptr_t kRva_Post = 0xB980090u;
    static constexpr ::std::uintptr_t kRva_ComboSign = 0xB980A00u;
    static constexpr ::std::uintptr_t kRva_OnGetCallback = 0xB9817B0u;
    static constexpr ::std::uintptr_t kRva_OnGetTimeOut = 0xB981D20u;
    static constexpr ::std::uintptr_t kRva_m_SetupUploader_b_u_13_0 = 0xB981D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUploader_TypeDefinitionIndex = 48324u;
#pragma pack(push, 1)
class MiHoYoSDKUploader : public ::UnityEngine::MonoBehaviour {
public:
    using GameConfig = ::MiHoYo::SDK::MiHoYoSDKUploader__GameConfig;
    using u_u_c = ::MiHoYo::SDK::MiHoYoSDKUploader__u_u_c;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::MiHoYoSDKUploader__u_u_c_u_DisplayClass20_0;
    using m_Post_d_u_22 = ::MiHoYo::SDK::MiHoYoSDKUploader__m_Post_d_u_22;
    ::MiHoYo::SDK::Uploader::Uploader* uploader; // 0x18
    ::System::Boolean useAliyun; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::MiHoYo::SDK::MiHoYoSDKUploader__GameConfig* m_gameConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKUploader** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKUploader**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUploader_TypeDefinitionIndex, 0x22A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB981D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xB97ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    static ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_env = ::MiHoYo::SDK::EnvType (*)(void*, const ::MethodInfo*);
    struct Hook_get_env { static constexpr ::std::uintptr_t rva = 0xB97EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_env"; using Fn = Fn_get_env; };
    ::MiHoYo::SDK::EnvType get_env(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_ENV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::EnvType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_ENV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::MiHoYoSDKUploader* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xB97EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::MiHoYoSDKUploader* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKUploader* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UploadFile = ::System::Int32 (*)(void*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_UploadFile { static constexpr ::std::uintptr_t rva = 0xB97EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadFile"; using Fn = Fn_UploadFile; };
    ::System::Int32 UploadFile(::System::String* a1, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_UPLOADFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_UPLOADFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UploadBuffer = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_UploadBuffer { static constexpr ::std::uintptr_t rva = 0xB97F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadBuffer"; using Fn = Fn_UploadBuffer; };
    ::System::Int32 UploadBuffer(::Il2CppArray<::System::Byte>* a1, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_UPLOADBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_UPLOADBUFFER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupUploader = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupUploader { static constexpr ::std::uintptr_t rva = 0xB97F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupUploader"; using Fn = Fn_SetupUploader; };
    ::System::Void SetupUploader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_SETUPUPLOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_SETUPUPLOADER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSTSByComboTokenURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSTSByComboTokenURL { static constexpr ::std::uintptr_t rva = 0xB97F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSTSByComboTokenURL"; using Fn = Fn_GetSTSByComboTokenURL; };
    ::System::String* GetSTSByComboTokenURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_GETSTSBYCOMBOTOKENURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_GETSTSBYCOMBOTOKENURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSignAppKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSignAppKey { static constexpr ::std::uintptr_t rva = 0xB97FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSignAppKey"; using Fn = Fn_GetSignAppKey; };
    ::System::String* GetSignAppKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_GETSIGNAPPKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_GETSIGNAPPKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetConfig = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKUploader__GameConfig*, const ::MethodInfo*);
    struct Hook_SetConfig { static constexpr ::std::uintptr_t rva = 0xB97FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfig"; using Fn = Fn_SetConfig; };
    ::System::Void SetConfig(::MiHoYo::SDK::MiHoYoSDKUploader__GameConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_SETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKUploader__GameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_SETCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCallback { static constexpr ::std::uintptr_t rva = 0xB980060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCallback"; using Fn = Fn_OnCallback; };
    ::System::Void OnCallback(::Il2CppObject* a1, ::MiHoYo::SDK::NetworkResponseModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_ONCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PostRequest = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PostRequest { static constexpr ::std::uintptr_t rva = 0xB97F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostRequest"; using Fn = Fn_PostRequest; };
    ::System::Void PostRequest(::System::String* a1, ::MiHoYo::SDK::JSONObject* a2, ::Il2CppObject* a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_POSTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_POSTREQUEST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SharedHeaders = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_SharedHeaders { static constexpr ::std::uintptr_t rva = 0xB980130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SharedHeaders"; using Fn = Fn_SharedHeaders; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* SharedHeaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_SHAREDHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_SHAREDHEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Post = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_Post { static constexpr ::std::uintptr_t rva = 0xB980090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post; };
    ::System::Collections::IEnumerator* Post(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Action* a4, ::System::Single a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_POST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_POST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ComboSign = ::System::String* (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_ComboSign { static constexpr ::std::uintptr_t rva = 0xB980A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComboSign"; using Fn = Fn_ComboSign; };
    ::System::String* ComboSign(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_COMBOSIGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_COMBOSIGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetCallback = ::MiHoYo::SDK::NetworkResponseModel* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetCallback { static constexpr ::std::uintptr_t rva = 0xB9817B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetCallback"; using Fn = Fn_OnGetCallback; };
    ::MiHoYo::SDK::NetworkResponseModel* OnGetCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_ONGETCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::NetworkResponseModel* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_ONGETCALLBACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetTimeOut = ::MiHoYo::SDK::NetworkResponseModel* (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetTimeOut { static constexpr ::std::uintptr_t rva = 0xB981D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetTimeOut"; using Fn = Fn_OnGetTimeOut; };
    ::MiHoYo::SDK::NetworkResponseModel* OnGetTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_ONGETTIMEOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::NetworkResponseModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_ONGETTIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupUploader_b_u_13_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_SetupUploader_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xB981D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupUploader>b__13_0"; using Fn = Fn_m_SetupUploader_b_u_13_0; };
    ::System::Void m_SetupUploader_b_u_13_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUPLOADER_SETUPUPLOADER_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUPLOADER_SETUPUPLOADER_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUploader) == 0x30, "MiHoYoSDKUploader size mismatch");
static_assert(offsetof(MiHoYoSDKUploader, uploader) == 0x18, "MiHoYoSDKUploader.uploader offset mismatch");
static_assert(offsetof(MiHoYoSDKUploader, useAliyun) == 0x20, "MiHoYoSDKUploader.useAliyun offset mismatch");
static_assert(offsetof(MiHoYoSDKUploader, m_gameConfig) == 0x28, "MiHoYoSDKUploader.m_gameConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
