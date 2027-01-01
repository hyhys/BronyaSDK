#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPEUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0xEE48A00)
#define RPG_CLIENT_OPEUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE48A10)
#define RPG_CLIENT_OPEUTIL_PARSEURL_OFFSET UNITYSDK_OFFSET(0xEE42E70)
#define RPG_CLIENT_OPEUTIL_PARSEURL_OFFSET_2 UNITYSDK_OFFSET(0xEE435D0)
#define RPG_CLIENT_OPEUTIL_GENERALURLPARAMSTRING_OFFSET UNITYSDK_OFFSET(0xEE43770)
#define RPG_CLIENT_OPEUTIL_GENERALURL_OFFSET UNITYSDK_OFFSET(0xEE439F0)
#define RPG_CLIENT_OPEUTIL_GENERALURL_OFFSET_2 UNITYSDK_OFFSET(0xEE43A80)
#define RPG_CLIENT_OPEUTIL_TESTOPENURL_OFFSET UNITYSDK_OFFSET(0xEE43B00)
#define RPG_CLIENT_OPEUTIL_OPENBANAPPEALURL_OFFSET UNITYSDK_OFFSET(0xEE43C90)
#define RPG_CLIENT_OPEUTIL_OPENURLINEXTERNALBROWSER_OFFSET UNITYSDK_OFFSET(0xEE43C00)
#define RPG_CLIENT_OPEUTIL_OPENURLINEMBEDDEDBROWSER_OFFSET UNITYSDK_OFFSET(0xEE44BE0)
#define RPG_CLIENT_OPEUTIL_OPENURLDIRECT_OFFSET UNITYSDK_OFFSET(0xEE44C70)
#define RPG_CLIENT_OPEUTIL_OPENURLWITHLOGINSTATE_OFFSET UNITYSDK_OFFSET(0xEE44D00)
#define RPG_CLIENT_OPEUTIL_CONVERTEVENTURL_OFFSET UNITYSDK_OFFSET(0xEE43D00)
#define RPG_CLIENT_OPEUTIL_INCLUDEAUTHKEY_OFFSET UNITYSDK_OFFSET(0xEE45070)
#define RPG_CLIENT_OPEUTIL_ADDAUTHKEYPARAM_OFFSET UNITYSDK_OFFSET(0xEE45320)
#define RPG_CLIENT_OPEUTIL_ADDCLIIDPARAM_OFFSET UNITYSDK_OFFSET(0xEE45B20)
#define RPG_CLIENT_OPEUTIL_INTERNALOPENURL_OFFSET UNITYSDK_OFFSET(0xEE45710)
#define RPG_CLIENT_OPEUTIL_GETCLIID_OFFSET UNITYSDK_OFFSET(0xEE46A40)
#define RPG_CLIENT_OPEUTIL_SENDDEVICEINFO_OFFSET UNITYSDK_OFFSET(0xEE46AC0)
#define RPG_CLIENT_OPEUTIL_REPEATSENDDEVICEINFO_OFFSET UNITYSDK_OFFSET(0xEE46C80)
#define RPG_CLIENT_OPEUTIL_CLEARSETDEVICECOROUTINE_OFFSET UNITYSDK_OFFSET(0xEE46BC0)
#define RPG_CLIENT_OPEUTIL_DEVICEINFOURL_OFFSET UNITYSDK_OFFSET(0xEE46D20)
#define RPG_CLIENT_OPEUTIL_SETUPURLPLATFORMTYPEPARAM_OFFSET UNITYSDK_OFFSET(0xEE44D80)
#define RPG_CLIENT_OPEUTIL_SETUPRESERVEDPARAM_OFFSET UNITYSDK_OFFSET(0xEE45EF0)
#define RPG_CLIENT_OPEUTIL_CONVERTENCRYPTURL_OFFSET UNITYSDK_OFFSET(0xEE46E90)
#define RPG_CLIENT_OPEUTIL_SWAPSTR_OFFSET UNITYSDK_OFFSET(0xEE468D0)
#define RPG_CLIENT_OPEUTIL_ISGPSINFONEEDED_OFFSET UNITYSDK_OFFSET(0xEE47130)
#define RPG_CLIENT_OPEUTIL_OPENGACHADETAILURL_OFFSET UNITYSDK_OFFSET(0xEE47290)
#define RPG_CLIENT_OPEUTIL_OPENGACHAHISTORYURL_OFFSET UNITYSDK_OFFSET(0xEE47760)
#define RPG_CLIENT_OPEUTIL_OPENDISPATCHURL_OFFSET UNITYSDK_OFFSET(0xEE47BC0)
#define RPG_CLIENT_OPEUTIL_SETUPHTTPRISKCONTROLPARAMS_OFFSET UNITYSDK_OFFSET(0xEE47E50)
#define RPG_CLIENT_OPEUTIL_SETUPHTTPGAMEPARAMS_OFFSET UNITYSDK_OFFSET(0xEE486A0)

namespace RPG::Client {
namespace offsets {
struct OpeUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61721u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CDKEY_URL_TO_USE = 0x27F40u;
    static constexpr ::std::uint32_t kStatic_DeviceFP = 0x27F48u;
    static constexpr ::std::uint32_t kStatic_CLI_ID = 0x27F50u;
    static constexpr ::std::uint32_t kStatic_ExtraDeviceInfo = 0x27F58u;
    static constexpr ::std::uint32_t kStatic_AppVersion = 0x27F60u;
    static constexpr ::std::uint32_t kStatic_NEW_SIGN_TYPE_VALUE = 0x27F68u;
    static constexpr ::std::uint32_t kStatic_Platform = 0x27F70u;
    static constexpr ::std::uint32_t kStatic_AUTH_APP_ID_NAME = 0x27F78u;
    static constexpr ::std::uint32_t kStatic_CLOUD_GAME = 0x27F80u;
    static constexpr ::std::uint32_t kStatic_OperatingSystem = 0x27F88u;
    static constexpr ::std::uint32_t kStatic_DeviceModel = 0x27F90u;
    static constexpr ::std::uint32_t kStatic_DeviceID = 0x27F98u;
    static constexpr ::std::uint32_t kStatic_DeviceName = 0x27FA0u;
    static constexpr ::std::uint32_t kStatic_SIGN_TYPE_NAME = 0x27FA8u;
    static constexpr ::std::uint32_t kStatic_RESERVED_WORDS = 0x27FB0u;
    static constexpr ::std::uint32_t kStatic_AUTH_KEY = 0x27FB8u;
    static constexpr ::std::uint32_t kStatic_deviceParamDict = 0x27FC0u;
    static constexpr ::std::uint32_t kStatic_AUTH_KEY_VERSION_NAME = 0x27FC8u;
    static constexpr ::std::uint32_t kStatic_setInfoCoroutine = 0x27FD0u;
    static constexpr ::std::uint32_t kStatic_PLAT_TYPE_NAME = 0x27FD8u;
    static constexpr ::std::uint32_t kStatic_CDKEY_URL_KEY = 0x27FE0u;
    static constexpr ::std::uint32_t kStatic_CDKEY_REQUEST_URL = 0x27FE8u;
    static constexpr ::std::uint32_t kStatic_GAME_BIZ = 0x27FF0u;
    static constexpr ::std::uint32_t kStatic_CHANNEL_ID = 0x27FF8u;
    static constexpr ::std::uint32_t kStatic_TryCount = 0x86A0u;
    static constexpr ::std::uint32_t kStatic_TrySpan = 0x86A4u;
    static constexpr ::std::uint32_t kStatic_MaxTryCount = 0x86A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE48A00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE48A10u;
    static constexpr ::std::uintptr_t kRva_ParseUrl = 0xEE42E70u;
    static constexpr ::std::uintptr_t kRva_ParseUrl_2 = 0xEE435D0u;
    static constexpr ::std::uintptr_t kRva_GeneralUrlParamString = 0xEE43770u;
    static constexpr ::std::uintptr_t kRva_GeneralUrl = 0xEE439F0u;
    static constexpr ::std::uintptr_t kRva_GeneralUrl_2 = 0xEE43A80u;
    static constexpr ::std::uintptr_t kRva_TestOpenURL = 0xEE43B00u;
    static constexpr ::std::uintptr_t kRva_OpenBanAppealUrl = 0xEE43C90u;
    static constexpr ::std::uintptr_t kRva_OpenURLInExternalBrowser = 0xEE43C00u;
    static constexpr ::std::uintptr_t kRva_OpenURLInEmbeddedBrowser = 0xEE44BE0u;
    static constexpr ::std::uintptr_t kRva_OpenURLDirect = 0xEE44C70u;
    static constexpr ::std::uintptr_t kRva_OpenURLWithLoginState = 0xEE44D00u;
    static constexpr ::std::uintptr_t kRva_ConvertEventUrl = 0xEE43D00u;
    static constexpr ::std::uintptr_t kRva_m_IncludeAuthkey = 0xEE45070u;
    static constexpr ::std::uintptr_t kRva_m_AddAuthkeyParam = 0xEE45320u;
    static constexpr ::std::uintptr_t kRva_m_AddCliIDParam = 0xEE45B20u;
    static constexpr ::std::uintptr_t kRva_m_InternalOpenUrl = 0xEE45710u;
    static constexpr ::std::uintptr_t kRva_m_GetCliID = 0xEE46A40u;
    static constexpr ::std::uintptr_t kRva_SendDeviceInfo = 0xEE46AC0u;
    static constexpr ::std::uintptr_t kRva_RepeatSendDeviceInfo = 0xEE46C80u;
    static constexpr ::std::uintptr_t kRva_ClearSetDeviceCoroutine = 0xEE46BC0u;
    static constexpr ::std::uintptr_t kRva_DeviceInfoUrl = 0xEE46D20u;
    static constexpr ::std::uintptr_t kRva_m_SetupUrlPlatformTypeParam = 0xEE44D80u;
    static constexpr ::std::uintptr_t kRva_SetupReservedParam = 0xEE45EF0u;
    static constexpr ::std::uintptr_t kRva_ConvertEncryptUrl = 0xEE46E90u;
    static constexpr ::std::uintptr_t kRva_SwapStr = 0xEE468D0u;
    static constexpr ::std::uintptr_t kRva_IsGPSInfoNeeded = 0xEE47130u;
    static constexpr ::std::uintptr_t kRva_OpenGachaDetailURL = 0xEE47290u;
    static constexpr ::std::uintptr_t kRva_OpenGachaHistoryURL = 0xEE47760u;
    static constexpr ::std::uintptr_t kRva_OpenDispatchUrl = 0xEE47BC0u;
    static constexpr ::std::uintptr_t kRva_SetupHttpRiskControlParams = 0xEE47E50u;
    static constexpr ::std::uintptr_t kRva_SetupHttpGameParams = 0xEE486A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpeUtil_TypeDefinitionIndex = 61721u;
#pragma pack(push, 1)
class OpeUtil : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::OpeUtil__u_u_c;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::OpeUtil__u_u_c_u_DisplayClass32_0;
    using m_RepeatSendDeviceInfo_d_u_44 = ::RPG::Client::OpeUtil__m_RepeatSendDeviceInfo_d_u_44;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_CDKEY_URL_TO_USE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F40u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DeviceFP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F48u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CLI_ID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F50u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ExtraDeviceInfo() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F58u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AppVersion() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F60u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NEW_SIGN_TYPE_VALUE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F68u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Platform() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AUTH_APP_ID_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F78u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CLOUD_GAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OperatingSystem() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DeviceModel() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F90u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DeviceID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27F98u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DeviceName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FA0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SIGN_TYPE_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FA8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_RESERVED_WORDS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FB0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AUTH_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FB8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_deviceParamDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FC0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AUTH_KEY_VERSION_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FC8u));
    }
    [[nodiscard]] static ::UnityEngine::Coroutine** StaticGet_setInfoCoroutine() noexcept {
        return reinterpret_cast<::UnityEngine::Coroutine**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FD0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PLAT_TYPE_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FD8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CDKEY_URL_KEY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FE0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CDKEY_REQUEST_URL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FE8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GAME_BIZ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FF0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CHANNEL_ID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x27FF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_TryCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x86A0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_TrySpan() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x86A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MaxTryCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OpeUtil_TypeDefinitionIndex, 0x86A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE48A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE48A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ParseUrl = ::System::Void (*)(::System::String*, ::System::String**, ::Il2CppDictionary<::System::String*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_ParseUrl { static constexpr ::std::uintptr_t rva = 0xEE42E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseUrl"; using Fn = Fn_ParseUrl; };
    static ::System::Void ParseUrl(::System::String* a1, ::System::String** a2, ::Il2CppDictionary<::System::String*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_PARSEURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::Il2CppDictionary<::System::String*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_PARSEURL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseUrl_2 = ::System::Void (*)(::System::String*, ::System::String**, ::Il2CppDictionary<::System::String*, ::System::String*>**, ::System::String**, const ::MethodInfo*);
    struct Hook_ParseUrl_2 { static constexpr ::std::uintptr_t rva = 0xEE435D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseUrl"; using Fn = Fn_ParseUrl_2; };
    static ::System::Void ParseUrl_2(::System::String* a1, ::System::String** a2, ::Il2CppDictionary<::System::String*, ::System::String*>** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_PARSEURL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::Il2CppDictionary<::System::String*, ::System::String*>**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_PARSEURL_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GeneralUrlParamString = ::System::String* (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_GeneralUrlParamString { static constexpr ::std::uintptr_t rva = 0xEE43770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneralUrlParamString"; using Fn = Fn_GeneralUrlParamString; };
    static ::System::String* GeneralUrlParamString(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_GENERALURLPARAMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_GENERALURLPARAMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GeneralUrl = ::System::String* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_GeneralUrl { static constexpr ::std::uintptr_t rva = 0xEE439F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneralUrl"; using Fn = Fn_GeneralUrl; };
    static ::System::String* GeneralUrl(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_GENERALURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_GENERALURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GeneralUrl_2 = ::System::String* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GeneralUrl_2 { static constexpr ::std::uintptr_t rva = 0xEE43A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneralUrl"; using Fn = Fn_GeneralUrl_2; };
    static ::System::String* GeneralUrl_2(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_GENERALURL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_GENERALURL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TestOpenURL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TestOpenURL { static constexpr ::std::uintptr_t rva = 0xEE43B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestOpenURL"; using Fn = Fn_TestOpenURL; };
    static ::System::Void TestOpenURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_TESTOPENURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_TESTOPENURL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OpenBanAppealUrl = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OpenBanAppealUrl { static constexpr ::std::uintptr_t rva = 0xEE43C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenBanAppealUrl"; using Fn = Fn_OpenBanAppealUrl; };
    static ::System::Void OpenBanAppealUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_OPENBANAPPEALURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_OPENBANAPPEALURL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenURLInExternalBrowser = ::System::Void (*)(::System::String*, ::RPG::Client::ParseUrlCallBack*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenURLInExternalBrowser { static constexpr ::std::uintptr_t rva = 0xEE43C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenURLInExternalBrowser"; using Fn = Fn_OpenURLInExternalBrowser; };
    static ::System::Void OpenURLInExternalBrowser(::System::String* a1, ::RPG::Client::ParseUrlCallBack* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_OPENURLINEXTERNALBROWSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::Client::ParseUrlCallBack*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_OPENURLINEXTERNALBROWSER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OpenURLInEmbeddedBrowser = ::System::Void (*)(::System::String*, ::RPG::Client::ParseUrlCallBack*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenURLInEmbeddedBrowser { static constexpr ::std::uintptr_t rva = 0xEE44BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenURLInEmbeddedBrowser"; using Fn = Fn_OpenURLInEmbeddedBrowser; };
    static ::System::Void OpenURLInEmbeddedBrowser(::System::String* a1, ::RPG::Client::ParseUrlCallBack* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_OPENURLINEMBEDDEDBROWSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::Client::ParseUrlCallBack*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_OPENURLINEMBEDDEDBROWSER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OpenURLDirect = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenURLDirect { static constexpr ::std::uintptr_t rva = 0xEE44C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenURLDirect"; using Fn = Fn_OpenURLDirect; };
    static ::System::Void OpenURLDirect(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_OPENURLDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_OPENURLDIRECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OpenURLWithLoginState = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenURLWithLoginState { static constexpr ::std::uintptr_t rva = 0xEE44D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenURLWithLoginState"; using Fn = Fn_OpenURLWithLoginState; };
    static ::System::Void OpenURLWithLoginState(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_OPENURLWITHLOGINSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_OPENURLWITHLOGINSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertEventUrl = ::System::Void (*)(::System::String*, ::RPG::Client::ParseUrlCallBack*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConvertEventUrl { static constexpr ::std::uintptr_t rva = 0xEE43D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertEventUrl"; using Fn = Fn_ConvertEventUrl; };
    static ::System::Void ConvertEventUrl(::System::String* a1, ::RPG::Client::ParseUrlCallBack* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_CONVERTEVENTURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::Client::ParseUrlCallBack*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_CONVERTEVENTURL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_IncludeAuthkey = ::System::Boolean (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_m_IncludeAuthkey { static constexpr ::std::uintptr_t rva = 0xEE45070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IncludeAuthkey"; using Fn = Fn_m_IncludeAuthkey; };
    static ::System::Boolean m_IncludeAuthkey(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_INCLUDEAUTHKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_INCLUDEAUTHKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddAuthkeyParam = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddAuthkeyParam { static constexpr ::std::uintptr_t rva = 0xEE45320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAuthkeyParam"; using Fn = Fn_m_AddAuthkeyParam; };
    static ::System::Void m_AddAuthkeyParam(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_ADDAUTHKEYPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_ADDAUTHKEYPARAM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddCliIDParam = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_m_AddCliIDParam { static constexpr ::std::uintptr_t rva = 0xEE45B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddCliIDParam"; using Fn = Fn_m_AddCliIDParam; };
    static ::System::Void m_AddCliIDParam(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_ADDCLIIDPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_ADDCLIIDPARAM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InternalOpenUrl = ::System::Void (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::System::Boolean, ::RPG::Client::ParseUrlCallBack*, const ::MethodInfo*);
    struct Hook_m_InternalOpenUrl { static constexpr ::std::uintptr_t rva = 0xEE45710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InternalOpenUrl"; using Fn = Fn_m_InternalOpenUrl; };
    static ::System::Void m_InternalOpenUrl(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::System::String* a3, ::System::Boolean a4, ::RPG::Client::ParseUrlCallBack* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_INTERNALOPENURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, ::System::Boolean, ::RPG::Client::ParseUrlCallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_INTERNALOPENURL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GetCliID = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_m_GetCliID { static constexpr ::std::uintptr_t rva = 0xEE46A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCliID"; using Fn = Fn_m_GetCliID; };
    static ::System::String* m_GetCliID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_GETCLIID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_GETCLIID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SendDeviceInfo = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendDeviceInfo { static constexpr ::std::uintptr_t rva = 0xEE46AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendDeviceInfo"; using Fn = Fn_SendDeviceInfo; };
    static ::System::Void SendDeviceInfo(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_SENDDEVICEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_SENDDEVICEINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RepeatSendDeviceInfo = ::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RepeatSendDeviceInfo { static constexpr ::std::uintptr_t rva = 0xEE46C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RepeatSendDeviceInfo"; using Fn = Fn_RepeatSendDeviceInfo; };
    static ::System::Collections::IEnumerator* RepeatSendDeviceInfo(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_REPEATSENDDEVICEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_REPEATSENDDEVICEINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearSetDeviceCoroutine = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearSetDeviceCoroutine { static constexpr ::std::uintptr_t rva = 0xEE46BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSetDeviceCoroutine"; using Fn = Fn_ClearSetDeviceCoroutine; };
    static ::System::Void ClearSetDeviceCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_CLEARSETDEVICECOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_CLEARSETDEVICECOROUTINE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DeviceInfoUrl = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_DeviceInfoUrl { static constexpr ::std::uintptr_t rva = 0xEE46D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeviceInfoUrl"; using Fn = Fn_DeviceInfoUrl; };
    static ::System::String* DeviceInfoUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_DEVICEINFOURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_DEVICEINFOURL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_SetupUrlPlatformTypeParam = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_m_SetupUrlPlatformTypeParam { static constexpr ::std::uintptr_t rva = 0xEE44D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupUrlPlatformTypeParam"; using Fn = Fn_m_SetupUrlPlatformTypeParam; };
    static ::System::Void m_SetupUrlPlatformTypeParam(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_SETUPURLPLATFORMTYPEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_SETUPURLPLATFORMTYPEPARAM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetupReservedParam = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppDictionary<::System::String*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_SetupReservedParam { static constexpr ::std::uintptr_t rva = 0xEE45EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupReservedParam"; using Fn = Fn_SetupReservedParam; };
    static ::System::Void SetupReservedParam(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::Il2CppDictionary<::System::String*, ::System::String*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_SETUPRESERVEDPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppDictionary<::System::String*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_SETUPRESERVEDPARAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertEncryptUrl = ::System::String* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_ConvertEncryptUrl { static constexpr ::std::uintptr_t rva = 0xEE46E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertEncryptUrl"; using Fn = Fn_ConvertEncryptUrl; };
    static ::System::String* ConvertEncryptUrl(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_CONVERTENCRYPTURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_CONVERTENCRYPTURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SwapStr = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SwapStr { static constexpr ::std::uintptr_t rva = 0xEE468D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapStr"; using Fn = Fn_SwapStr; };
    static ::System::String* SwapStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_SWAPSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_SWAPSTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGPSInfoNeeded = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsGPSInfoNeeded { static constexpr ::std::uintptr_t rva = 0xEE47130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGPSInfoNeeded"; using Fn = Fn_IsGPSInfoNeeded; };
    static ::System::Boolean IsGPSInfoNeeded(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_ISGPSINFONEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_ISGPSINFONEEDED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenGachaDetailURL = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OpenGachaDetailURL { static constexpr ::std::uintptr_t rva = 0xEE47290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenGachaDetailURL"; using Fn = Fn_OpenGachaDetailURL; };
    static ::System::Void OpenGachaDetailURL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_OPENGACHADETAILURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_OPENGACHADETAILURL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenGachaHistoryURL = ::System::Void (*)(::System::String*, ::RPG::GameCore::GachaType, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_OpenGachaHistoryURL { static constexpr ::std::uintptr_t rva = 0xEE47760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenGachaHistoryURL"; using Fn = Fn_OpenGachaHistoryURL; };
    static ::System::Void OpenGachaHistoryURL(::System::String* a1, ::RPG::GameCore::GachaType a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_OPENGACHAHISTORYURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::GameCore::GachaType, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_OPENGACHAHISTORYURL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OpenDispatchUrl = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OpenDispatchUrl { static constexpr ::std::uintptr_t rva = 0xEE47BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenDispatchUrl"; using Fn = Fn_OpenDispatchUrl; };
    static ::System::Void OpenDispatchUrl(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_OPENDISPATCHURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_OPENDISPATCHURL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupHttpRiskControlParams = ::GHHJNCOAIJF* (*)(::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook_SetupHttpRiskControlParams { static constexpr ::std::uintptr_t rva = 0xEE47E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupHttpRiskControlParams"; using Fn = Fn_SetupHttpRiskControlParams; };
    static ::GHHJNCOAIJF* SetupHttpRiskControlParams(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_SETUPHTTPRISKCONTROLPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHHJNCOAIJF* (*)(::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_SETUPHTTPRISKCONTROLPARAMS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetupHttpGameParams = ::GHHJNCOAIJF* (*)(::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook_SetupHttpGameParams { static constexpr ::std::uintptr_t rva = 0xEE486A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupHttpGameParams"; using Fn = Fn_SetupHttpGameParams; };
    static ::GHHJNCOAIJF* SetupHttpGameParams(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_SETUPHTTPGAMEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHHJNCOAIJF* (*)(::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_SETUPHTTPGAMEPARAMS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpeUtil) == 0x10, "OpeUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
