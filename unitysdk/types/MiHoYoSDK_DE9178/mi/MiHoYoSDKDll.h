#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBEC2F0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBEC300)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ADDACTION_OFFSET UNITYSDK_OFFSET(0x1DBE7260)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DBE8070)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_START_OFFSET UNITYSDK_OFFSET(0x1DBE83E0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DBE83F0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DBE8400)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_WHITEFUNCCHECK_OFFSET UNITYSDK_OFFSET(0x1DBE86B0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_MIDDLEFUNCCHECK_OFFSET UNITYSDK_OFFSET(0x1DBE8DC0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_SDKINVOKE_OFFSET UNITYSDK_OFFSET(0x1DBE6650)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_SDKINVOKEFUNCTION_OFFSET UNITYSDK_OFFSET(0x1DBE91E0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0x1DBE9600)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ONINITRESPONSE_OFFSET UNITYSDK_OFFSET(0x1DBE7C50)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ONGETINVOKERESPONSE_OFFSET UNITYSDK_OFFSET(0x1DBE79B0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ADDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DBE8D00)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ADDINVORERETURNCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DBE9A40)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKFUNCTIONINDEX_OFFSET UNITYSDK_OFFSET(0x1DBE9570)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKFUNCTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DBE9B20)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_GETCMDLINEMAP_OFFSET UNITYSDK_OFFSET(0x1DBE80F0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_INIT_OFFSET UNITYSDK_OFFSET(0x1DBEA9C0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET UNITYSDK_OFFSET(0x1DBEAF70)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET UNITYSDK_OFFSET(0x1DBEB580)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET UNITYSDK_OFFSET(0x1DBEB900)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET UNITYSDK_OFFSET(0x1DBEB9A0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SET_LAUNCH_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DBEBA40)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_GET_DATA_OFFSET UNITYSDK_OFFSET(0x1DBEBA50)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SET_DATA_OFFSET UNITYSDK_OFFSET(0x1DBEBB10)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SAVE_IMAGE_OFFSET UNITYSDK_OFFSET(0x1DBEBBD0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_TRANSMIT_DATA_OFFSET UNITYSDK_OFFSET(0x1DBEBC60)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_LAUNCH_GET_DISK_FREE_SPACE_OFFSET UNITYSDK_OFFSET(0x1DBEBCC0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_GET_CLIPBOARD_DATA_OFFSET UNITYSDK_OFFSET(0x1DBEBCF0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SET_GAME_CONTROL_IMU_ENABLE_OFFSET UNITYSDK_OFFSET(0x1DBEBD80)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKWATERMARKPLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0x1DBEBD90)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_WATERMARK_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0x1DBEC030)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_WATERMARK_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1DBEC0E0)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_SHARE_SHARE_OFFSET UNITYSDK_OFFSET(0x1DBEC190)
#define MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKPLATFORM_OFFSET UNITYSDK_OFFSET(0x1DBEC220)

namespace MiHoYo::SDK::Cloud {
namespace offsets {
struct MiHoYoSDKDll_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9005u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_invokeReturnCallbacks = 0x3ED0u;
    static constexpr ::std::uint32_t kStatic_initCallback = 0x3ED8u;
    static constexpr ::std::uint32_t kStatic_invokeCallbacks = 0x3EE0u;
    static constexpr ::std::uint32_t kStatic_whiteFuncList = 0x3EE8u;
    static constexpr ::std::uint32_t kStatic_parameters2 = 0x3EF0u;
    static constexpr ::std::uint32_t kStatic_actionList = 0x3EF8u;
    static constexpr ::std::uint32_t kStatic_parameters1 = 0x3F00u;
    static constexpr ::std::uint32_t kStatic_cmdLineMap = 0x3F08u;
    static constexpr ::std::uint32_t kStatic_miHoYoDll = 0x3F10u;
    static constexpr ::std::uint32_t kStatic_parameters0 = 0x3F18u;
    static constexpr ::std::uint32_t kStatic_middleFuncList = 0x3F20u;
    static constexpr ::std::uint32_t kStatic_shareCallbackIndex = 0x2F50u;
    static constexpr ::std::uint32_t kStatic_index = 0x2F54u;
    static constexpr ::std::uint32_t kStatic_loginCallbackIndex = 0x2F58u;
    static constexpr ::std::uint32_t kStatic_TimeoutCount = 0x2F5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBEC2F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBEC300u;
    static constexpr ::std::uintptr_t kRva_AddAction = 0x1DBE7260u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DBE8070u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DBE83E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DBE83F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DBE8400u;
    static constexpr ::std::uintptr_t kRva_WhiteFuncCheck = 0x1DBE86B0u;
    static constexpr ::std::uintptr_t kRva_MiddleFuncCheck = 0x1DBE8DC0u;
    static constexpr ::std::uintptr_t kRva_SDKInvoke = 0x1DBE6650u;
    static constexpr ::std::uintptr_t kRva_SDKInvokeFunction = 0x1DBE91E0u;
    static constexpr ::std::uintptr_t kRva_InvokeReturn = 0x1DBE9600u;
    static constexpr ::std::uintptr_t kRva_OnInitResponse = 0x1DBE7C50u;
    static constexpr ::std::uintptr_t kRva_OnGetInvokeResponse = 0x1DBE79B0u;
    static constexpr ::std::uintptr_t kRva_AddCallback = 0x1DBE8D00u;
    static constexpr ::std::uintptr_t kRva_AddInvoreReturnCallback = 0x1DBE9A40u;
    static constexpr ::std::uintptr_t kRva_CheckFunctionIndex = 0x1DBE9570u;
    static constexpr ::std::uintptr_t kRva_CheckFunctionCallback = 0x1DBE9B20u;
    static constexpr ::std::uintptr_t kRva_GetCmdLineMap = 0x1DBE80F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DBEA9C0u;
    static constexpr ::std::uintptr_t kRva_all_set_env = 0x1DBEAF70u;
    static constexpr ::std::uintptr_t kRva_all_set_env_and_gamebiz = 0x1DBEB580u;
    static constexpr ::std::uintptr_t kRva_login_enter_game = 0x1DBEB900u;
    static constexpr ::std::uintptr_t kRva_login_will_enter_game = 0x1DBEB9A0u;
    static constexpr ::std::uintptr_t kRva_cloud_set_launch_parameters = 0x1DBEBA40u;
    static constexpr ::std::uintptr_t kRva_cloud_get_data = 0x1DBEBA50u;
    static constexpr ::std::uintptr_t kRva_cloud_set_data = 0x1DBEBB10u;
    static constexpr ::std::uintptr_t kRva_cloud_save_image = 0x1DBEBBD0u;
    static constexpr ::std::uintptr_t kRva_cloud_transmit_data = 0x1DBEBC60u;
    static constexpr ::std::uintptr_t kRva_launch_get_disk_free_space = 0x1DBEBCC0u;
    static constexpr ::std::uintptr_t kRva_cloud_get_clipboard_data = 0x1DBEBCF0u;
    static constexpr ::std::uintptr_t kRva_cloud_set_game_control_imu_enable = 0x1DBEBD80u;
    static constexpr ::std::uintptr_t kRva_CheckWatermarkPlatformType = 0x1DBEBD90u;
    static constexpr ::std::uintptr_t kRva_watermark_set_enable = 0x1DBEC030u;
    static constexpr ::std::uintptr_t kRva_watermark_set_config = 0x1DBEC0E0u;
    static constexpr ::std::uintptr_t kRva_share_share = 0x1DBEC190u;
    static constexpr ::std::uintptr_t kRva_CheckPlatform = 0x1DBEC220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDll_TypeDefinitionIndex = 9005u;
#pragma pack(push, 1)
class MiHoYoSDKDll : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Cloud::MiHoYoSDKDll__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::Cloud::MiHoYoSDKDll__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass26_0 = ::MiHoYo::SDK::Cloud::MiHoYoSDKDll__u_u_c_u_DisplayClass26_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>** StaticGet_invokeReturnCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3ED0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_initCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3ED8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>** StaticGet_invokeCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3EE0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_whiteFuncList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3EE8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters2() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3EF0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet_actionList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3EF8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters1() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3F00u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_cmdLineMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3F08u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_miHoYoDll() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3F10u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters0() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3F18u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_middleFuncList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3F20u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_shareCallbackIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x2F50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_index() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x2F54u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_loginCallbackIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x2F58u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_TimeoutCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x2F5Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBEC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBEC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddAction = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_AddAction { static constexpr ::std::uintptr_t rva = 0x1DBE7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAction"; using Fn = Fn_AddAction; };
    static ::System::Void AddAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ADDACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ADDACTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DBE8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DBE83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DBE83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DBE8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WhiteFuncCheck = ::System::Boolean (*)(::System::String*, ::System::String**, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WhiteFuncCheck { static constexpr ::std::uintptr_t rva = 0x1DBE86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WhiteFuncCheck"; using Fn = Fn_WhiteFuncCheck; };
    static ::System::Boolean WhiteFuncCheck(::System::String* a1, ::System::String** a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_WHITEFUNCCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String**, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_WHITEFUNCCHECK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MiddleFuncCheck = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_MiddleFuncCheck { static constexpr ::std::uintptr_t rva = 0x1DBE8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiddleFuncCheck"; using Fn = Fn_MiddleFuncCheck; };
    static ::System::Void MiddleFuncCheck(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_MIDDLEFUNCCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_MIDDLEFUNCCHECK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SDKInvoke = ::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SDKInvoke { static constexpr ::std::uintptr_t rva = 0x1DBE6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKInvoke"; using Fn = Fn_SDKInvoke; };
    static ::System::String* SDKInvoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_SDKINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_SDKINVOKE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SDKInvokeFunction = ::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SDKInvokeFunction { static constexpr ::std::uintptr_t rva = 0x1DBE91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKInvokeFunction"; using Fn = Fn_SDKInvokeFunction; };
    static ::System::String* SDKInvokeFunction(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_SDKINVOKEFUNCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_SDKINVOKEFUNCTION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InvokeReturn = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InvokeReturn { static constexpr ::std::uintptr_t rva = 0x1DBE9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeReturn"; using Fn = Fn_InvokeReturn; };
    static ::System::String* InvokeReturn(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_INVOKERETURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_INVOKERETURN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnInitResponse = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OnInitResponse { static constexpr ::std::uintptr_t rva = 0x1DBE7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInitResponse"; using Fn = Fn_OnInitResponse; };
    static ::System::Void OnInitResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ONINITRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ONINITRESPONSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnGetInvokeResponse = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OnGetInvokeResponse { static constexpr ::std::uintptr_t rva = 0x1DBE79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetInvokeResponse"; using Fn = Fn_OnGetInvokeResponse; };
    static ::System::Void OnGetInvokeResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ONGETINVOKERESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ONGETINVOKERESPONSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddCallback { static constexpr ::std::uintptr_t rva = 0x1DBE8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCallback"; using Fn = Fn_AddCallback; };
    static ::System::Void AddCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ADDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ADDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddInvoreReturnCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddInvoreReturnCallback { static constexpr ::std::uintptr_t rva = 0x1DBE9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInvoreReturnCallback"; using Fn = Fn_AddInvoreReturnCallback; };
    static ::System::Void AddInvoreReturnCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ADDINVORERETURNCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ADDINVORERETURNCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckFunctionIndex = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckFunctionIndex { static constexpr ::std::uintptr_t rva = 0x1DBE9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFunctionIndex"; using Fn = Fn_CheckFunctionIndex; };
    static ::System::Void CheckFunctionIndex(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKFUNCTIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKFUNCTIONINDEX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckFunctionCallback = ::System::Boolean (*)(::MiHoYo::SDK::InvokeResponseModel*, const ::MethodInfo*);
    struct Hook_CheckFunctionCallback { static constexpr ::std::uintptr_t rva = 0x1DBE9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFunctionCallback"; using Fn = Fn_CheckFunctionCallback; };
    static ::System::Boolean CheckFunctionCallback(::MiHoYo::SDK::InvokeResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKFUNCTIONCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::InvokeResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKFUNCTIONCALLBACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCmdLineMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetCmdLineMap { static constexpr ::std::uintptr_t rva = 0x1DBE80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCmdLineMap"; using Fn = Fn_GetCmdLineMap; };
    ::System::Void GetCmdLineMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_GETCMDLINEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_GETCMDLINEMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DBEA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_INIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_all_set_env = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_env { static constexpr ::std::uintptr_t rva = 0x1DBEAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_env"; using Fn = Fn_all_set_env; };
    static ::System::String* all_set_env(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_all_set_env_and_gamebiz = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_env_and_gamebiz { static constexpr ::std::uintptr_t rva = 0x1DBEB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_env_and_gamebiz"; using Fn = Fn_all_set_env_and_gamebiz; };
    static ::System::String* all_set_env_and_gamebiz(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_enter_game = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_enter_game { static constexpr ::std::uintptr_t rva = 0x1DBEB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_enter_game"; using Fn = Fn_login_enter_game; };
    static ::System::String* login_enter_game(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_will_enter_game = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_will_enter_game { static constexpr ::std::uintptr_t rva = 0x1DBEB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_will_enter_game"; using Fn = Fn_login_will_enter_game; };
    static ::System::String* login_will_enter_game(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_cloud_set_launch_parameters = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_cloud_set_launch_parameters { static constexpr ::std::uintptr_t rva = 0x1DBEBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "cloud_set_launch_parameters"; using Fn = Fn_cloud_set_launch_parameters; };
    static ::System::String* cloud_set_launch_parameters(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SET_LAUNCH_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SET_LAUNCH_PARAMETERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_cloud_get_data = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_cloud_get_data { static constexpr ::std::uintptr_t rva = 0x1DBEBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "cloud_get_data"; using Fn = Fn_cloud_get_data; };
    static ::System::String* cloud_get_data(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_GET_DATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_cloud_set_data = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_cloud_set_data { static constexpr ::std::uintptr_t rva = 0x1DBEBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "cloud_set_data"; using Fn = Fn_cloud_set_data; };
    static ::System::String* cloud_set_data(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SET_DATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_cloud_save_image = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_cloud_save_image { static constexpr ::std::uintptr_t rva = 0x1DBEBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "cloud_save_image"; using Fn = Fn_cloud_save_image; };
    static ::System::String* cloud_save_image(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SAVE_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SAVE_IMAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_cloud_transmit_data = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_cloud_transmit_data { static constexpr ::std::uintptr_t rva = 0x1DBEBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "cloud_transmit_data"; using Fn = Fn_cloud_transmit_data; };
    static ::System::String* cloud_transmit_data(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_TRANSMIT_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_TRANSMIT_DATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_launch_get_disk_free_space = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_launch_get_disk_free_space { static constexpr ::std::uintptr_t rva = 0x1DBEBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_get_disk_free_space"; using Fn = Fn_launch_get_disk_free_space; };
    static ::System::String* launch_get_disk_free_space(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_LAUNCH_GET_DISK_FREE_SPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_LAUNCH_GET_DISK_FREE_SPACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_cloud_get_clipboard_data = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_cloud_get_clipboard_data { static constexpr ::std::uintptr_t rva = 0x1DBEBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "cloud_get_clipboard_data"; using Fn = Fn_cloud_get_clipboard_data; };
    static ::System::String* cloud_get_clipboard_data(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_GET_CLIPBOARD_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_GET_CLIPBOARD_DATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_cloud_set_game_control_imu_enable = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_cloud_set_game_control_imu_enable { static constexpr ::std::uintptr_t rva = 0x1DBEBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "cloud_set_game_control_imu_enable"; using Fn = Fn_cloud_set_game_control_imu_enable; };
    static ::System::String* cloud_set_game_control_imu_enable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SET_GAME_CONTROL_IMU_ENABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CLOUD_SET_GAME_CONTROL_IMU_ENABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckWatermarkPlatformType = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckWatermarkPlatformType { static constexpr ::std::uintptr_t rva = 0x1DBEBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckWatermarkPlatformType"; using Fn = Fn_CheckWatermarkPlatformType; };
    static ::System::Boolean CheckWatermarkPlatformType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKWATERMARKPLATFORMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKWATERMARKPLATFORMTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_watermark_set_enable = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_watermark_set_enable { static constexpr ::std::uintptr_t rva = 0x1DBEC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "watermark_set_enable"; using Fn = Fn_watermark_set_enable; };
    static ::System::String* watermark_set_enable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_WATERMARK_SET_ENABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_WATERMARK_SET_ENABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_watermark_set_config = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_watermark_set_config { static constexpr ::std::uintptr_t rva = 0x1DBEC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "watermark_set_config"; using Fn = Fn_watermark_set_config; };
    static ::System::String* watermark_set_config(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_WATERMARK_SET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_WATERMARK_SET_CONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_share_share = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_share_share { static constexpr ::std::uintptr_t rva = 0x1DBEC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "share_share"; using Fn = Fn_share_share; };
    static ::System::String* share_share(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_SHARE_SHARE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_SHARE_SHARE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckPlatform = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckPlatform { static constexpr ::std::uintptr_t rva = 0x1DBEC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPlatform"; using Fn = Fn_CheckPlatform; };
    static ::System::Void CheckPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKPLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_MIHOYOSDKDLL_CHECKPLATFORM_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDll) == 0x18, "MiHoYoSDKDll size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Cloud
