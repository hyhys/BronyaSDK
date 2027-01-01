#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_MIHOYOBASESDK_CTOR_OFFSET UNITYSDK_OFFSET(0xB960B10)
#define MIHOYO_SDK_MIHOYOBASESDK_CCTOR_OFFSET UNITYSDK_OFFSET(0xB960B20)
#define MIHOYO_SDK_MIHOYOBASESDK_BASEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB95EF40)
#define MIHOYO_SDK_MIHOYOBASESDK_ISEXISTS_OFFSET UNITYSDK_OFFSET(0xB95F6A0)
#define MIHOYO_SDK_MIHOYOBASESDK_SETCLOUDPLAT_OFFSET UNITYSDK_OFFSET(0xB95F700)
#define MIHOYO_SDK_MIHOYOBASESDK_SETMIHOYOCLOUDPLAT_OFFSET UNITYSDK_OFFSET(0xB95F730)
#define MIHOYO_SDK_MIHOYOBASESDK_ONNOTIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xB95F760)
#define MIHOYO_SDK_MIHOYOBASESDK_ONDOWNLOADNOTIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xB95F780)
#define MIHOYO_SDK_MIHOYOBASESDK_ONADDINPUTFIELD_OFFSET UNITYSDK_OFFSET(0xB95F7A0)
#define MIHOYO_SDK_MIHOYOBASESDK_GET_RUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0xB95F7C0)
#define MIHOYO_SDK_MIHOYOBASESDK_SET_RUNTIMEFONT_OFFSET UNITYSDK_OFFSET(0xB95F7D0)
#define MIHOYO_SDK_MIHOYOBASESDK_GET_UITRACKING_OFFSET UNITYSDK_OFFSET(0xB95F7E0)
#define MIHOYO_SDK_MIHOYOBASESDK_SET_UITRACKING_OFFSET UNITYSDK_OFFSET(0xB95F7F0)
#define MIHOYO_SDK_MIHOYOBASESDK_INIT_OFFSET UNITYSDK_OFFSET(0xB95F870)
#define MIHOYO_SDK_MIHOYOBASESDK_DESTORY_OFFSET UNITYSDK_OFFSET(0xB95F8F0)
#define MIHOYO_SDK_MIHOYOBASESDK_DESTROYALLUI_OFFSET UNITYSDK_OFFSET(0xB95F970)
#define MIHOYO_SDK_MIHOYOBASESDK_INVOKERETURN_OFFSET UNITYSDK_OFFSET(0xB95F9F0)
#define MIHOYO_SDK_MIHOYOBASESDK_INVOKE_OFFSET UNITYSDK_OFFSET(0xB95FA70)
#define MIHOYO_SDK_MIHOYOBASESDK_ONINVOKE_OFFSET UNITYSDK_OFFSET(0xB95FAF0)
#define MIHOYO_SDK_MIHOYOBASESDK_CHECKPLATFORM_OFFSET UNITYSDK_OFFSET(0xB95FBD0)
#define MIHOYO_SDK_MIHOYOBASESDK_REPORTACTION_OFFSET UNITYSDK_OFFSET(0xB95FD30)
#define MIHOYO_SDK_MIHOYOBASESDK_REQUESTWATERMARK_OFFSET UNITYSDK_OFFSET(0xB95FDB0)
#define MIHOYO_SDK_MIHOYOBASESDK_REQUESTWATERMARKDATA_OFFSET UNITYSDK_OFFSET(0xB95FE30)
#define MIHOYO_SDK_MIHOYOBASESDK_FETCHDIRECTWATERMARKIMAGE_OFFSET UNITYSDK_OFFSET(0xB95FEB0)
#define MIHOYO_SDK_MIHOYOBASESDK_FETCHDIRECTWATERMARKIMAGEBYTES_OFFSET UNITYSDK_OFFSET(0xB95FF30)
#define MIHOYO_SDK_MIHOYOBASESDK_ONGETRESOURCEPATH_OFFSET UNITYSDK_OFFSET(0xB95FFB0)
#define MIHOYO_SDK_MIHOYOBASESDK_ISEDITOR_OFFSET UNITYSDK_OFFSET(0xB95FFE0)
#define MIHOYO_SDK_MIHOYOBASESDK_GAMECONTROLSEND_OFFSET UNITYSDK_OFFSET(0xB95FFF0)
#define MIHOYO_SDK_MIHOYOBASESDK_ENABLEAUTOTEST_OFFSET UNITYSDK_OFFSET(0xB960070)
#define MIHOYO_SDK_MIHOYOBASESDK_ISCURFUNCAUTOTEST_OFFSET UNITYSDK_OFFSET(0xB960720)
#define MIHOYO_SDK_MIHOYOBASESDK_ISENABLEDCUSTOMAUTOTEST_OFFSET UNITYSDK_OFFSET(0xB9606E0)
#define MIHOYO_SDK_MIHOYOBASESDK_FINDINMOCKFUNCLIST_OFFSET UNITYSDK_OFFSET(0xB960810)
#define MIHOYO_SDK_MIHOYOBASESDK_FINDINIGNOREMODULELIST_OFFSET UNITYSDK_OFFSET(0xB960910)
#define MIHOYO_SDK_MIHOYOBASESDK_TOCUSTOMAUTOTESTUNIQUEINFO_OFFSET UNITYSDK_OFFSET(0xB9601F0)
#define MIHOYO_SDK_MIHOYOBASESDK_REGISTERINPUTSYSTEM_OFFSET UNITYSDK_OFFSET(0xB95F3E0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoBaseSDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48120u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiHoYoSDKNotification = 0x18u;
    static constexpr ::std::size_t kField_MiHoYoSDKDownloadNotification = 0x20u;
    static constexpr ::std::size_t kField_MiHoYoSDKAddInputField = 0x28u;
    static constexpr ::std::size_t kField_m_bEnableRuntimeFont = 0x30u;
    static constexpr ::std::size_t kField_m_bEnableUITracking = 0x31u;
    static constexpr ::std::size_t kField_m_customeAutoTestInfo = 0x38u;
    static constexpr ::std::uint32_t kStatic_OnInvokeReturnStart = 0x2250u;
    static constexpr ::std::uint32_t kStatic_OnGameControlReceive = 0x2258u;
    static constexpr ::std::uint32_t kStatic_OnGyroEvent = 0x2260u;
    static constexpr ::std::uint32_t kStatic_asbPath = 0x2268u;
    static constexpr ::std::uint32_t kStatic_OnInvokeReturnEnd = 0x2270u;
    static constexpr ::std::uint32_t kStatic_LoadResource = 0x2278u;
    static constexpr ::std::uint32_t kStatic_resourcePath = 0x2280u;
    static constexpr ::std::uint32_t kStatic_LoadAsb = 0x2288u;
    static constexpr ::std::uint32_t kStatic_OnGyroscope = 0x2290u;
    static constexpr ::std::uint32_t kStatic__baseInstance = 0x2298u;
    static constexpr ::std::uint32_t kStatic_isMiHoYoCloudPlat = 0xDB0u;
    static constexpr ::std::uint32_t kStatic_isCloudPlat = 0xDB1u;
    static constexpr ::std::uint32_t kStatic_isAllAutoTest = 0xDB2u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB960B10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB960B20u;
    static constexpr ::std::uintptr_t kRva_BaseInstance = 0xB95EF40u;
    static constexpr ::std::uintptr_t kRva_IsExists = 0xB95F6A0u;
    static constexpr ::std::uintptr_t kRva_SetCloudPlat = 0xB95F700u;
    static constexpr ::std::uintptr_t kRva_SetMiHoYoCloudPlat = 0xB95F730u;
    static constexpr ::std::uintptr_t kRva_OnNotificationCallback = 0xB95F760u;
    static constexpr ::std::uintptr_t kRva_OnDownloadNotificationCallback = 0xB95F780u;
    static constexpr ::std::uintptr_t kRva_OnAddInputField = 0xB95F7A0u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeFont = 0xB95F7C0u;
    static constexpr ::std::uintptr_t kRva_set_RuntimeFont = 0xB95F7D0u;
    static constexpr ::std::uintptr_t kRva_get_UITracking = 0xB95F7E0u;
    static constexpr ::std::uintptr_t kRva_set_UITracking = 0xB95F7F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB95F870u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Destory = 0xB95F8F0u;
    static constexpr int kSlot_Destory = 5;
    static constexpr ::std::uintptr_t kRva_DestroyAllUI = 0xB95F970u;
    static constexpr int kSlot_DestroyAllUI = 6;
    static constexpr ::std::uintptr_t kRva_InvokeReturn = 0xB95F9F0u;
    static constexpr int kSlot_InvokeReturn = 7;
    static constexpr ::std::uintptr_t kRva_Invoke = 0xB95FA70u;
    static constexpr int kSlot_Invoke = 8;
    static constexpr ::std::uintptr_t kRva_OnInvoke = 0xB95FAF0u;
    static constexpr ::std::uintptr_t kRva_CheckPlatform = 0xB95FBD0u;
    static constexpr int kSlot_CheckPlatform = 9;
    static constexpr ::std::uintptr_t kRva_ReportAction = 0xB95FD30u;
    static constexpr int kSlot_ReportAction = 10;
    static constexpr ::std::uintptr_t kRva_RequestWatermark = 0xB95FDB0u;
    static constexpr int kSlot_RequestWatermark = 11;
    static constexpr ::std::uintptr_t kRva_RequestWatermarkData = 0xB95FE30u;
    static constexpr int kSlot_RequestWatermarkData = 12;
    static constexpr ::std::uintptr_t kRva_FetchDirectWatermarkImage = 0xB95FEB0u;
    static constexpr int kSlot_FetchDirectWatermarkImage = 13;
    static constexpr ::std::uintptr_t kRva_FetchDirectWatermarkImageBytes = 0xB95FF30u;
    static constexpr int kSlot_FetchDirectWatermarkImageBytes = 14;
    static constexpr ::std::uintptr_t kRva_OnGetResourcePath = 0xB95FFB0u;
    static constexpr ::std::uintptr_t kRva_IsEditor = 0xB95FFE0u;
    static constexpr ::std::uintptr_t kRva_GameControlSend = 0xB95FFF0u;
    static constexpr int kSlot_GameControlSend = 15;
    static constexpr ::std::uintptr_t kRva_EnableAutoTest = 0xB960070u;
    static constexpr ::std::uintptr_t kRva_IsCurFuncAutoTest = 0xB960720u;
    static constexpr ::std::uintptr_t kRva_IsEnabledCustomAutoTest = 0xB9606E0u;
    static constexpr ::std::uintptr_t kRva_FindInMockFuncList = 0xB960810u;
    static constexpr ::std::uintptr_t kRva_FindInIgnoreModuleList = 0xB960910u;
    static constexpr ::std::uintptr_t kRva_ToCustomAutoTestUniqueInfo = 0xB9601F0u;
    static constexpr ::std::uintptr_t kRva_RegisterInputSystem = 0xB95F3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoBaseSDK_TypeDefinitionIndex = 48120u;
#pragma pack(push, 1)
class MiHoYoBaseSDK : public ::UnityEngine::MonoBehaviour {
public:
    using LoadAsbDelegate = ::MiHoYo::SDK::MiHoYoBaseSDK__LoadAsbDelegate;
    using MockFunctionInfo = ::MiHoYo::SDK::MiHoYoBaseSDK__MockFunctionInfo;
    using CustomAutoTestInfo = ::MiHoYo::SDK::MiHoYoBaseSDK__CustomAutoTestInfo;
    using CustomAutoTestUniqueInfo = ::MiHoYo::SDK::MiHoYoBaseSDK__CustomAutoTestUniqueInfo;
    using AutoTestResult = ::MiHoYo::SDK::MiHoYoBaseSDK__AutoTestResult;
    ::Il2CppObject* MiHoYoSDKNotification; // 0x18
    ::Il2CppObject* MiHoYoSDKDownloadNotification; // 0x20
    ::Il2CppObject* MiHoYoSDKAddInputField; // 0x28
    ::System::Boolean m_bEnableRuntimeFont; // 0x30
    ::System::Boolean m_bEnableUITracking; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::MiHoYo::SDK::MiHoYoBaseSDK__CustomAutoTestUniqueInfo* m_customeAutoTestInfo; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnInvokeReturnStart() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0x2250u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnGameControlReceive() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0x2258u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnGyroEvent() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0x2260u));
    }
    [[nodiscard]] static ::System::String** StaticGet_asbPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0x2268u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnInvokeReturnEnd() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0x2270u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__LoadAssetDelegate** StaticGet_LoadResource() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__LoadAssetDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0x2278u));
    }
    [[nodiscard]] static ::System::String** StaticGet_resourcePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0x2280u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoBaseSDK__LoadAsbDelegate** StaticGet_LoadAsb() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoBaseSDK__LoadAsbDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0x2288u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnGyroscope() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0x2290u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDK** StaticGet__baseInstance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDK**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0x2298u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isMiHoYoCloudPlat() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0xDB0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isCloudPlat() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0xDB1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isAllAutoTest() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoBaseSDK_TypeDefinitionIndex, 0xDB2u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB960B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB960B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BaseInstance = ::MiHoYo::SDK::MiHoYoSDK* (*)(const ::MethodInfo*);
    struct Hook_BaseInstance { static constexpr ::std::uintptr_t rva = 0xB95EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseInstance"; using Fn = Fn_BaseInstance; };
    static ::MiHoYo::SDK::MiHoYoSDK* BaseInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_BASEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_BASEINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsExists = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsExists { static constexpr ::std::uintptr_t rva = 0xB95F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExists"; using Fn = Fn_IsExists; };
    static ::System::Boolean IsExists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_ISEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_ISEXISTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetCloudPlat = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCloudPlat { static constexpr ::std::uintptr_t rva = 0xB95F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCloudPlat"; using Fn = Fn_SetCloudPlat; };
    static ::System::Void SetCloudPlat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_SETCLOUDPLAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_SETCLOUDPLAT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMiHoYoCloudPlat = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMiHoYoCloudPlat { static constexpr ::std::uintptr_t rva = 0xB95F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMiHoYoCloudPlat"; using Fn = Fn_SetMiHoYoCloudPlat; };
    static ::System::Void SetMiHoYoCloudPlat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_SETMIHOYOCLOUDPLAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_SETMIHOYOCLOUDPLAT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnNotificationCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnNotificationCallback { static constexpr ::std::uintptr_t rva = 0xB95F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotificationCallback"; using Fn = Fn_OnNotificationCallback; };
    ::System::Void OnNotificationCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_ONNOTIFICATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_ONNOTIFICATIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDownloadNotificationCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnDownloadNotificationCallback { static constexpr ::std::uintptr_t rva = 0xB95F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDownloadNotificationCallback"; using Fn = Fn_OnDownloadNotificationCallback; };
    ::System::Void OnDownloadNotificationCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_ONDOWNLOADNOTIFICATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_ONDOWNLOADNOTIFICATIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAddInputField = ::System::Void (*)(void*, ::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_OnAddInputField { static constexpr ::std::uintptr_t rva = 0xB95F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAddInputField"; using Fn = Fn_OnAddInputField; };
    ::System::Void OnAddInputField(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_ONADDINPUTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_ONADDINPUTFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuntimeFont = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeFont { static constexpr ::std::uintptr_t rva = 0xB95F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeFont"; using Fn = Fn_get_RuntimeFont; };
    ::System::Boolean get_RuntimeFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_GET_RUNTIMEFONT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_GET_RUNTIMEFONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RuntimeFont = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RuntimeFont { static constexpr ::std::uintptr_t rva = 0xB95F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuntimeFont"; using Fn = Fn_set_RuntimeFont; };
    ::System::Void set_RuntimeFont(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_SET_RUNTIMEFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_SET_RUNTIMEFONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UITracking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UITracking { static constexpr ::std::uintptr_t rva = 0xB95F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UITracking"; using Fn = Fn_get_UITracking; };
    ::System::Boolean get_UITracking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_GET_UITRACKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_GET_UITRACKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UITracking = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UITracking { static constexpr ::std::uintptr_t rva = 0xB95F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UITracking"; using Fn = Fn_set_UITracking; };
    ::System::Void set_UITracking(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_SET_UITRACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_SET_UITRACKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB95F870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Destory = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Destory { static constexpr ::std::uintptr_t rva = 0xB95F8F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Destory"; using Fn = Fn_Destory; };
    ::System::Void Destory(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_DESTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_DESTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Destory(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DestroyAllUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyAllUI { static constexpr ::std::uintptr_t rva = 0xB95F970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DestroyAllUI"; using Fn = Fn_DestroyAllUI; };
    ::System::Void DestroyAllUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_DESTROYALLUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_DESTROYALLUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyAllUI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_InvokeReturn = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InvokeReturn { static constexpr ::std::uintptr_t rva = 0xB95F9F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "InvokeReturn"; using Fn = Fn_InvokeReturn; };
    ::System::String* InvokeReturn(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_INVOKERETURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_INVOKERETURN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_InvokeReturn(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0xB95FA70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_OnInvoke = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInvoke { static constexpr ::std::uintptr_t rva = 0xB95FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInvoke"; using Fn = Fn_OnInvoke; };
    ::System::Void OnInvoke(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_ONINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_ONINVOKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckPlatform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckPlatform { static constexpr ::std::uintptr_t rva = 0xB95FBD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CheckPlatform"; using Fn = Fn_CheckPlatform; };
    ::System::Void CheckPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_CHECKPLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_CHECKPLATFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckPlatform() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ReportAction = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportAction { static constexpr ::std::uintptr_t rva = 0xB95FD30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ReportAction"; using Fn = Fn_ReportAction; };
    ::System::Void ReportAction(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_REPORTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_REPORTACTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportAction(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4);
    }
    using Fn_RequestWatermark = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestWatermark { static constexpr ::std::uintptr_t rva = 0xB95FDB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RequestWatermark"; using Fn = Fn_RequestWatermark; };
    ::System::Void RequestWatermark(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_REQUESTWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_REQUESTWATERMARK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestWatermark(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4);
    }
    using Fn_RequestWatermarkData = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestWatermarkData { static constexpr ::std::uintptr_t rva = 0xB95FE30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RequestWatermarkData"; using Fn = Fn_RequestWatermarkData; };
    ::System::Void RequestWatermarkData(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_REQUESTWATERMARKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_REQUESTWATERMARKDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestWatermarkData(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4);
    }
    using Fn_FetchDirectWatermarkImage = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FetchDirectWatermarkImage { static constexpr ::std::uintptr_t rva = 0xB95FEB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FetchDirectWatermarkImage"; using Fn = Fn_FetchDirectWatermarkImage; };
    ::System::Void FetchDirectWatermarkImage(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_FETCHDIRECTWATERMARKIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_FETCHDIRECTWATERMARKIMAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_FetchDirectWatermarkImage(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4);
    }
    using Fn_FetchDirectWatermarkImageBytes = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FetchDirectWatermarkImageBytes { static constexpr ::std::uintptr_t rva = 0xB95FF30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FetchDirectWatermarkImageBytes"; using Fn = Fn_FetchDirectWatermarkImageBytes; };
    ::System::Void FetchDirectWatermarkImageBytes(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_FETCHDIRECTWATERMARKIMAGEBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_FETCHDIRECTWATERMARKIMAGEBYTES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_FetchDirectWatermarkImageBytes(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4);
    }
    using Fn_OnGetResourcePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_OnGetResourcePath { static constexpr ::std::uintptr_t rva = 0xB95FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetResourcePath"; using Fn = Fn_OnGetResourcePath; };
    static ::System::String* OnGetResourcePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_ONGETRESOURCEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_ONGETRESOURCEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsEditor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEditor { static constexpr ::std::uintptr_t rva = 0xB95FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEditor"; using Fn = Fn_IsEditor; };
    static ::System::Boolean IsEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_ISEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_ISEDITOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GameControlSend = ::System::Int64 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GameControlSend { static constexpr ::std::uintptr_t rva = 0xB95FFF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GameControlSend"; using Fn = Fn_GameControlSend; };
    ::System::Int64 GameControlSend(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_GAMECONTROLSEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_GAMECONTROLSEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GameControlSend(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_EnableAutoTest = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableAutoTest { static constexpr ::std::uintptr_t rva = 0xB960070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAutoTest"; using Fn = Fn_EnableAutoTest; };
    ::System::Void EnableAutoTest(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_ENABLEAUTOTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_ENABLEAUTOTEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurFuncAutoTest = ::MiHoYo::SDK::MiHoYoBaseSDK__AutoTestResult* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsCurFuncAutoTest { static constexpr ::std::uintptr_t rva = 0xB960720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurFuncAutoTest"; using Fn = Fn_IsCurFuncAutoTest; };
    ::MiHoYo::SDK::MiHoYoBaseSDK__AutoTestResult* IsCurFuncAutoTest(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_ISCURFUNCAUTOTEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoBaseSDK__AutoTestResult* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_ISCURFUNCAUTOTEST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsEnabledCustomAutoTest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnabledCustomAutoTest { static constexpr ::std::uintptr_t rva = 0xB9606E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnabledCustomAutoTest"; using Fn = Fn_IsEnabledCustomAutoTest; };
    ::System::Boolean IsEnabledCustomAutoTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_ISENABLEDCUSTOMAUTOTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_ISENABLEDCUSTOMAUTOTEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindInMockFuncList = ::MiHoYo::SDK::MiHoYoBaseSDK__AutoTestResult* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindInMockFuncList { static constexpr ::std::uintptr_t rva = 0xB960810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindInMockFuncList"; using Fn = Fn_FindInMockFuncList; };
    ::MiHoYo::SDK::MiHoYoBaseSDK__AutoTestResult* FindInMockFuncList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_FINDINMOCKFUNCLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoBaseSDK__AutoTestResult* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_FINDINMOCKFUNCLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindInIgnoreModuleList = ::MiHoYo::SDK::MiHoYoBaseSDK__AutoTestResult* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindInIgnoreModuleList { static constexpr ::std::uintptr_t rva = 0xB960910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindInIgnoreModuleList"; using Fn = Fn_FindInIgnoreModuleList; };
    ::MiHoYo::SDK::MiHoYoBaseSDK__AutoTestResult* FindInIgnoreModuleList(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_FINDINIGNOREMODULELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoBaseSDK__AutoTestResult* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_FINDINIGNOREMODULELIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToCustomAutoTestUniqueInfo = ::MiHoYo::SDK::MiHoYoBaseSDK__CustomAutoTestUniqueInfo* (*)(void*, ::MiHoYo::SDK::MiHoYoBaseSDK__CustomAutoTestInfo*, const ::MethodInfo*);
    struct Hook_ToCustomAutoTestUniqueInfo { static constexpr ::std::uintptr_t rva = 0xB9601F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCustomAutoTestUniqueInfo"; using Fn = Fn_ToCustomAutoTestUniqueInfo; };
    ::MiHoYo::SDK::MiHoYoBaseSDK__CustomAutoTestUniqueInfo* ToCustomAutoTestUniqueInfo(::MiHoYo::SDK::MiHoYoBaseSDK__CustomAutoTestInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_TOCUSTOMAUTOTESTUNIQUEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoBaseSDK__CustomAutoTestUniqueInfo* (*)(void*, ::MiHoYo::SDK::MiHoYoBaseSDK__CustomAutoTestInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_TOCUSTOMAUTOTESTUNIQUEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterInputSystem = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterInputSystem { static constexpr ::std::uintptr_t rva = 0xB95F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInputSystem"; using Fn = Fn_RegisterInputSystem; };
    static ::System::Void RegisterInputSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_REGISTERINPUTSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_REGISTERINPUTSYSTEM_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoBaseSDK) == 0x40, "MiHoYoBaseSDK size mismatch");
static_assert(offsetof(MiHoYoBaseSDK, MiHoYoSDKNotification) == 0x18, "MiHoYoBaseSDK.MiHoYoSDKNotification offset mismatch");
static_assert(offsetof(MiHoYoBaseSDK, MiHoYoSDKDownloadNotification) == 0x20, "MiHoYoBaseSDK.MiHoYoSDKDownloadNotification offset mismatch");
static_assert(offsetof(MiHoYoBaseSDK, MiHoYoSDKAddInputField) == 0x28, "MiHoYoBaseSDK.MiHoYoSDKAddInputField offset mismatch");
static_assert(offsetof(MiHoYoBaseSDK, m_bEnableRuntimeFont) == 0x30, "MiHoYoBaseSDK.m_bEnableRuntimeFont offset mismatch");
static_assert(offsetof(MiHoYoBaseSDK, m_bEnableUITracking) == 0x31, "MiHoYoBaseSDK.m_bEnableUITracking offset mismatch");
static_assert(offsetof(MiHoYoBaseSDK, m_customeAutoTestInfo) == 0x38, "MiHoYoBaseSDK.m_customeAutoTestInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
