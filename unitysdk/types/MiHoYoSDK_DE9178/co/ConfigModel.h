#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/en/EnvType.h"

#define MIHOYO_SDK_CONFIGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03F70)
#define MIHOYO_SDK_CONFIGMODEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC044B0)
#define MIHOYO_SDK_CONFIGMODEL_ISMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x1DC04400)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7939u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_color = 0x10u;
    static constexpr ::std::size_t kField_skinColor = 0x18u;
    static constexpr ::std::size_t kField_client = 0x20u;
    static constexpr ::std::size_t kField_system = 0x28u;
    static constexpr ::std::size_t kField_local = 0x30u;
    static constexpr ::std::size_t kField_ps = 0x38u;
    static constexpr ::std::size_t kField_mdk = 0x40u;
    static constexpr ::std::size_t kField_combo = 0x48u;
    static constexpr ::std::size_t kField_box = 0x50u;
    static constexpr ::std::size_t kField_env = 0x58u;
    static constexpr ::std::size_t kField_webView = 0x60u;
    static constexpr ::std::size_t kField_camera = 0x68u;
    static constexpr ::std::size_t kField_payplatABTest = 0x70u;
    static constexpr ::std::size_t kField_passportConfig = 0x78u;
    static constexpr ::std::size_t kField_language = 0x80u;
    static constexpr ::std::size_t kField_fullLanguageKey = 0x88u;
    static constexpr ::std::size_t kField_localGuest = 0x90u;
    static constexpr ::std::size_t kField_showLoginCloseButton = 0x91u;
    static constexpr ::std::size_t kField_heartbeat = 0x92u;
    static constexpr ::std::size_t kField_use_new_compliance_flow = 0x93u;
    static constexpr ::std::uint32_t kStatic_loginLifecycleId = 0x1210u;
    static constexpr ::std::uint32_t kStatic_launcherId = 0x1218u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03F70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC044B0u;
    static constexpr ::std::uintptr_t kRva_IsMainThread = 0x1DC04400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigModel_TypeDefinitionIndex = 7939u;
#pragma pack(push, 1)
class ConfigModel : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::ColorModel* color; // 0x10
    ::MiHoYo::SDK::SkinColorModel* skinColor; // 0x18
    ::MiHoYo::SDK::ClientConfig* client; // 0x20
    ::MiHoYo::SDK::SystemModel* system; // 0x28
    ::MiHoYo::SDK::LocalConfig* local; // 0x30
    ::MiHoYo::SDK::PSConfig* ps; // 0x38
    ::MiHoYo::SDK::MDKConfig* mdk; // 0x40
    ::MiHoYo::SDK::ComboConfig* combo; // 0x48
    ::MiHoYo::SDK::BoxModel* box; // 0x50
    ::MiHoYo::SDK::EnvType env; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::MiHoYo::SDK::WebViewModel* webView; // 0x60
    ::MiHoYo::SDK::UICameraConfig* camera; // 0x68
    ::MiHoYo::SDK::ABTestModel* payplatABTest; // 0x70
    ::MiHoYo::SDK::PassportConfig* passportConfig; // 0x78
    ::System::String* language; // 0x80
    ::System::String* fullLanguageKey; // 0x88
    ::System::Boolean localGuest; // 0x90
    ::System::Boolean showLoginCloseButton; // 0x91
    ::System::Boolean heartbeat; // 0x92
    ::System::Boolean use_new_compliance_flow; // 0x93
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_loginLifecycleId() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigModel_TypeDefinitionIndex, 0x1210u));
    }
    [[nodiscard]] static ::System::String** StaticGet_launcherId() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigModel_TypeDefinitionIndex, 0x1218u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConfigModel** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConfigModel**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigModel_TypeDefinitionIndex, 0x1220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC044B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMODEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMODEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsMainThread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMainThread { static constexpr ::std::uintptr_t rva = 0x1DC04400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainThread"; using Fn = Fn_IsMainThread; };
    ::System::Boolean IsMainThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMODEL_ISMAINTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMODEL_ISMAINTHREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigModel) == 0x98, "ConfigModel size mismatch");
static_assert(offsetof(ConfigModel, color) == 0x10, "ConfigModel.color offset mismatch");
static_assert(offsetof(ConfigModel, skinColor) == 0x18, "ConfigModel.skinColor offset mismatch");
static_assert(offsetof(ConfigModel, client) == 0x20, "ConfigModel.client offset mismatch");
static_assert(offsetof(ConfigModel, system) == 0x28, "ConfigModel.system offset mismatch");
static_assert(offsetof(ConfigModel, local) == 0x30, "ConfigModel.local offset mismatch");
static_assert(offsetof(ConfigModel, ps) == 0x38, "ConfigModel.ps offset mismatch");
static_assert(offsetof(ConfigModel, mdk) == 0x40, "ConfigModel.mdk offset mismatch");
static_assert(offsetof(ConfigModel, combo) == 0x48, "ConfigModel.combo offset mismatch");
static_assert(offsetof(ConfigModel, box) == 0x50, "ConfigModel.box offset mismatch");
static_assert(offsetof(ConfigModel, env) == 0x58, "ConfigModel.env offset mismatch");
static_assert(offsetof(ConfigModel, webView) == 0x60, "ConfigModel.webView offset mismatch");
static_assert(offsetof(ConfigModel, camera) == 0x68, "ConfigModel.camera offset mismatch");
static_assert(offsetof(ConfigModel, payplatABTest) == 0x70, "ConfigModel.payplatABTest offset mismatch");
static_assert(offsetof(ConfigModel, passportConfig) == 0x78, "ConfigModel.passportConfig offset mismatch");
static_assert(offsetof(ConfigModel, language) == 0x80, "ConfigModel.language offset mismatch");
static_assert(offsetof(ConfigModel, fullLanguageKey) == 0x88, "ConfigModel.fullLanguageKey offset mismatch");
static_assert(offsetof(ConfigModel, localGuest) == 0x90, "ConfigModel.localGuest offset mismatch");
static_assert(offsetof(ConfigModel, showLoginCloseButton) == 0x91, "ConfigModel.showLoginCloseButton offset mismatch");
static_assert(offsetof(ConfigModel, heartbeat) == 0x92, "ConfigModel.heartbeat offset mismatch");
static_assert(offsetof(ConfigModel, use_new_compliance_flow) == 0x93, "ConfigModel.use_new_compliance_flow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
