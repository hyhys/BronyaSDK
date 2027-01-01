#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_LOCALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE58520)

namespace MiHoYo::SDK {
namespace offsets {
struct LocalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7957u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_area = 0x10u;
    static constexpr ::std::size_t kField_env = 0x18u;
    static constexpr ::std::size_t kField_app_id = 0x20u;
    static constexpr ::std::size_t kField_app_key = 0x28u;
    static constexpr ::std::size_t kField_channel_id = 0x30u;
    static constexpr ::std::size_t kField_cp_app_id = 0x38u;
    static constexpr ::std::size_t kField_cp_app_key = 0x40u;
    static constexpr ::std::size_t kField_taptap_client_id = 0x48u;
    static constexpr ::std::size_t kField_apple_client_id = 0x50u;
    static constexpr ::std::size_t kField_google_client_id = 0x58u;
    static constexpr ::std::size_t kField_facebook_client_id = 0x60u;
    static constexpr ::std::size_t kField_twitter_client_id = 0x68u;
    static constexpr ::std::size_t kField_discord_parent_client_id = 0x70u;
    static constexpr ::std::size_t kField_enable_rich_presence = 0x78u;
    static constexpr ::std::size_t kField_domain_prefix = 0x80u;
    static constexpr ::std::size_t kField_enable_apm_sdk = 0x88u;
    static constexpr ::std::size_t kField_enable_red_point_text = 0x89u;
    static constexpr ::std::size_t kField_hoyopass_default_config = 0x8Au;
    static constexpr ::std::size_t kField_use_hoyopass_default_config = 0x8Bu;
    static constexpr ::std::size_t kField_console_passport_config = 0x8Cu;
    static constexpr ::std::size_t kField_theme = 0x90u;
    static constexpr ::std::size_t kField_passport_env = 0x98u;
    static constexpr ::std::size_t kField_passport_app_id = 0xA0u;
    static constexpr ::std::size_t kField_eos_parameters = 0xA8u;
    static constexpr ::std::size_t kField_url = 0xB0u;
    static constexpr ::std::size_t kField_bilibili_sdk = 0xB8u;
    static constexpr ::std::size_t kField_watermark = 0xC0u;
    static constexpr ::std::size_t kField_abtestOS = 0xC8u;
    static constexpr ::std::size_t kField_compliance_abtest = 0xD0u;
    static constexpr ::std::size_t kField_abtestCN = 0xD8u;
    static constexpr ::std::size_t kField_webview = 0xE0u;
    static constexpr ::std::size_t kField_account_platform = 0xE8u;
    static constexpr ::std::size_t kField_ps4_bind_email_can_skip = 0xF0u;
    static constexpr ::std::size_t kField_console_detect_pay_xsts_enable = 0xF1u;
    static constexpr ::std::size_t kField_enable_color_text_fix = 0xF2u;
    static constexpr ::std::size_t kField_steam_parameters = 0xF8u;
    static constexpr ::std::size_t kField_enable_device_limit = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE58520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalConfig_TypeDefinitionIndex = 7957u;
#pragma pack(push, 1)
class LocalConfig : public ::Il2CppObject {
public:
    ::System::String* area; // 0x10
    ::System::Int32 env; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* app_id; // 0x20
    ::System::String* app_key; // 0x28
    ::System::String* channel_id; // 0x30
    ::System::String* cp_app_id; // 0x38
    ::System::String* cp_app_key; // 0x40
    ::System::String* taptap_client_id; // 0x48
    ::System::String* apple_client_id; // 0x50
    ::System::String* google_client_id; // 0x58
    ::System::String* facebook_client_id; // 0x60
    ::System::String* twitter_client_id; // 0x68
    ::System::String* discord_parent_client_id; // 0x70
    ::System::Boolean enable_rich_presence; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::System::String* domain_prefix; // 0x80
    ::System::Boolean enable_apm_sdk; // 0x88
    ::System::Boolean enable_red_point_text; // 0x89
    ::System::Boolean hoyopass_default_config; // 0x8A
    ::System::Boolean use_hoyopass_default_config; // 0x8B
    ::System::Boolean console_passport_config; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::String* theme; // 0x90
    ::System::Int32 passport_env; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::System::String* passport_app_id; // 0xA0
    ::MiHoYo::SDK::EOSParametersModel* eos_parameters; // 0xA8
    ::MiHoYo::SDK::ConfigUrlModel* url; // 0xB0
    ::MiHoYo::SDK::BilibiliConfigModel* bilibili_sdk; // 0xB8
    ::MiHoYo::SDK::WatermarkInfo* watermark; // 0xC0
    ::MiHoYo::SDK::AbTestConfig* abtestOS; // 0xC8
    ::MiHoYo::SDK::AbTestConfig* compliance_abtest; // 0xD0
    ::MiHoYo::SDK::ABTestInfo* abtestCN; // 0xD8
    ::MiHoYo::SDK::ConfigManager__WebViewABTestModel* webview; // 0xE0
    ::MiHoYo::SDK::AccountPlatConfig* account_platform; // 0xE8
    ::System::Boolean ps4_bind_email_can_skip; // 0xF0
    ::System::Boolean console_detect_pay_xsts_enable; // 0xF1
    ::System::Boolean enable_color_text_fix; // 0xF2
    ::std::uint8_t _pad_0xF3[0x5];
    ::MiHoYo::SDK::SteamParametersModel* steam_parameters; // 0xF8
    ::System::Boolean enable_device_limit; // 0x100
    ::std::uint8_t _tail_pad_0x101[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE58520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOCALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOCALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalConfig) == 0x108, "LocalConfig size mismatch");
static_assert(offsetof(LocalConfig, area) == 0x10, "LocalConfig.area offset mismatch");
static_assert(offsetof(LocalConfig, env) == 0x18, "LocalConfig.env offset mismatch");
static_assert(offsetof(LocalConfig, app_id) == 0x20, "LocalConfig.app_id offset mismatch");
static_assert(offsetof(LocalConfig, app_key) == 0x28, "LocalConfig.app_key offset mismatch");
static_assert(offsetof(LocalConfig, channel_id) == 0x30, "LocalConfig.channel_id offset mismatch");
static_assert(offsetof(LocalConfig, cp_app_id) == 0x38, "LocalConfig.cp_app_id offset mismatch");
static_assert(offsetof(LocalConfig, cp_app_key) == 0x40, "LocalConfig.cp_app_key offset mismatch");
static_assert(offsetof(LocalConfig, taptap_client_id) == 0x48, "LocalConfig.taptap_client_id offset mismatch");
static_assert(offsetof(LocalConfig, apple_client_id) == 0x50, "LocalConfig.apple_client_id offset mismatch");
static_assert(offsetof(LocalConfig, google_client_id) == 0x58, "LocalConfig.google_client_id offset mismatch");
static_assert(offsetof(LocalConfig, facebook_client_id) == 0x60, "LocalConfig.facebook_client_id offset mismatch");
static_assert(offsetof(LocalConfig, twitter_client_id) == 0x68, "LocalConfig.twitter_client_id offset mismatch");
static_assert(offsetof(LocalConfig, discord_parent_client_id) == 0x70, "LocalConfig.discord_parent_client_id offset mismatch");
static_assert(offsetof(LocalConfig, enable_rich_presence) == 0x78, "LocalConfig.enable_rich_presence offset mismatch");
static_assert(offsetof(LocalConfig, domain_prefix) == 0x80, "LocalConfig.domain_prefix offset mismatch");
static_assert(offsetof(LocalConfig, enable_apm_sdk) == 0x88, "LocalConfig.enable_apm_sdk offset mismatch");
static_assert(offsetof(LocalConfig, enable_red_point_text) == 0x89, "LocalConfig.enable_red_point_text offset mismatch");
static_assert(offsetof(LocalConfig, hoyopass_default_config) == 0x8A, "LocalConfig.hoyopass_default_config offset mismatch");
static_assert(offsetof(LocalConfig, use_hoyopass_default_config) == 0x8B, "LocalConfig.use_hoyopass_default_config offset mismatch");
static_assert(offsetof(LocalConfig, console_passport_config) == 0x8C, "LocalConfig.console_passport_config offset mismatch");
static_assert(offsetof(LocalConfig, theme) == 0x90, "LocalConfig.theme offset mismatch");
static_assert(offsetof(LocalConfig, passport_env) == 0x98, "LocalConfig.passport_env offset mismatch");
static_assert(offsetof(LocalConfig, passport_app_id) == 0xA0, "LocalConfig.passport_app_id offset mismatch");
static_assert(offsetof(LocalConfig, eos_parameters) == 0xA8, "LocalConfig.eos_parameters offset mismatch");
static_assert(offsetof(LocalConfig, url) == 0xB0, "LocalConfig.url offset mismatch");
static_assert(offsetof(LocalConfig, bilibili_sdk) == 0xB8, "LocalConfig.bilibili_sdk offset mismatch");
static_assert(offsetof(LocalConfig, watermark) == 0xC0, "LocalConfig.watermark offset mismatch");
static_assert(offsetof(LocalConfig, abtestOS) == 0xC8, "LocalConfig.abtestOS offset mismatch");
static_assert(offsetof(LocalConfig, compliance_abtest) == 0xD0, "LocalConfig.compliance_abtest offset mismatch");
static_assert(offsetof(LocalConfig, abtestCN) == 0xD8, "LocalConfig.abtestCN offset mismatch");
static_assert(offsetof(LocalConfig, webview) == 0xE0, "LocalConfig.webview offset mismatch");
static_assert(offsetof(LocalConfig, account_platform) == 0xE8, "LocalConfig.account_platform offset mismatch");
static_assert(offsetof(LocalConfig, ps4_bind_email_can_skip) == 0xF0, "LocalConfig.ps4_bind_email_can_skip offset mismatch");
static_assert(offsetof(LocalConfig, console_detect_pay_xsts_enable) == 0xF1, "LocalConfig.console_detect_pay_xsts_enable offset mismatch");
static_assert(offsetof(LocalConfig, enable_color_text_fix) == 0xF2, "LocalConfig.enable_color_text_fix offset mismatch");
static_assert(offsetof(LocalConfig, steam_parameters) == 0xF8, "LocalConfig.steam_parameters offset mismatch");
static_assert(offsetof(LocalConfig, enable_device_limit) == 0x100, "LocalConfig.enable_device_limit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
