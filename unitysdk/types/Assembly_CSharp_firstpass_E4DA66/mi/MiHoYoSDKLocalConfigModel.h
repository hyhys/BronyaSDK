#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKLOCALCONFIGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB970380)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKLocalConfigModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48210u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_area = 0x10u;
    static constexpr ::std::size_t kField_env = 0x18u;
    static constexpr ::std::size_t kField_app_id = 0x20u;
    static constexpr ::std::size_t kField_app_key = 0x28u;
    static constexpr ::std::size_t kField_channel_id = 0x30u;
    static constexpr ::std::size_t kField_cp_app_id = 0x38u;
    static constexpr ::std::size_t kField_cp_app_key = 0x40u;
    static constexpr ::std::size_t kField_taptap_client_id = 0x48u;
    static constexpr ::std::size_t kField_google_client_id = 0x50u;
    static constexpr ::std::size_t kField_domain_prefix = 0x58u;
    static constexpr ::std::size_t kField_enable_crash_sdk = 0x60u;
    static constexpr ::std::size_t kField_api_sdk_domain = 0x68u;
    static constexpr ::std::size_t kField_game_api_domain = 0x70u;
    static constexpr ::std::size_t kField_user_mihoyo_domain = 0x78u;
    static constexpr ::std::size_t kField_multi_language_domain = 0x80u;
    static constexpr ::std::size_t kField_data_report_domain = 0x88u;
    static constexpr ::std::size_t kField_activity_domain = 0x90u;
    static constexpr ::std::size_t kField_kibana_domain = 0x98u;
    static constexpr ::std::size_t kField_protocol_domain = 0xA0u;
    static constexpr ::std::size_t kField_cdn_domain = 0xA8u;
    static constexpr ::std::size_t kField_config_domain = 0xB0u;
    static constexpr ::std::size_t kField_check_domain = 0xB8u;
    static constexpr ::std::size_t kField_eos_parameters = 0xC0u;
    static constexpr ::std::size_t kField_url = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB970380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKLocalConfigModel_TypeDefinitionIndex = 48210u;
#pragma pack(push, 1)
class MiHoYoSDKLocalConfigModel : public ::Il2CppObject {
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
    ::System::String* google_client_id; // 0x50
    ::System::String* domain_prefix; // 0x58
    ::System::Boolean enable_crash_sdk; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::System::String* api_sdk_domain; // 0x68
    ::System::String* game_api_domain; // 0x70
    ::System::String* user_mihoyo_domain; // 0x78
    ::System::String* multi_language_domain; // 0x80
    ::System::String* data_report_domain; // 0x88
    ::System::String* activity_domain; // 0x90
    ::System::String* kibana_domain; // 0x98
    ::System::String* protocol_domain; // 0xA0
    ::System::String* cdn_domain; // 0xA8
    ::System::String* config_domain; // 0xB0
    ::System::String* check_domain; // 0xB8
    ::MiHoYo::SDK::MiHoYoSDKEOSParametersModel* eos_parameters; // 0xC0
    ::MiHoYo::SDK::MiHoYoSDKConfigUrlModel* url; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB970380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLOCALCONFIGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLOCALCONFIGMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKLocalConfigModel) == 0xD0, "MiHoYoSDKLocalConfigModel size mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, area) == 0x10, "MiHoYoSDKLocalConfigModel.area offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, env) == 0x18, "MiHoYoSDKLocalConfigModel.env offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, app_id) == 0x20, "MiHoYoSDKLocalConfigModel.app_id offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, app_key) == 0x28, "MiHoYoSDKLocalConfigModel.app_key offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, channel_id) == 0x30, "MiHoYoSDKLocalConfigModel.channel_id offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, cp_app_id) == 0x38, "MiHoYoSDKLocalConfigModel.cp_app_id offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, cp_app_key) == 0x40, "MiHoYoSDKLocalConfigModel.cp_app_key offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, taptap_client_id) == 0x48, "MiHoYoSDKLocalConfigModel.taptap_client_id offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, google_client_id) == 0x50, "MiHoYoSDKLocalConfigModel.google_client_id offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, domain_prefix) == 0x58, "MiHoYoSDKLocalConfigModel.domain_prefix offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, enable_crash_sdk) == 0x60, "MiHoYoSDKLocalConfigModel.enable_crash_sdk offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, api_sdk_domain) == 0x68, "MiHoYoSDKLocalConfigModel.api_sdk_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, game_api_domain) == 0x70, "MiHoYoSDKLocalConfigModel.game_api_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, user_mihoyo_domain) == 0x78, "MiHoYoSDKLocalConfigModel.user_mihoyo_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, multi_language_domain) == 0x80, "MiHoYoSDKLocalConfigModel.multi_language_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, data_report_domain) == 0x88, "MiHoYoSDKLocalConfigModel.data_report_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, activity_domain) == 0x90, "MiHoYoSDKLocalConfigModel.activity_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, kibana_domain) == 0x98, "MiHoYoSDKLocalConfigModel.kibana_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, protocol_domain) == 0xA0, "MiHoYoSDKLocalConfigModel.protocol_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, cdn_domain) == 0xA8, "MiHoYoSDKLocalConfigModel.cdn_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, config_domain) == 0xB0, "MiHoYoSDKLocalConfigModel.config_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, check_domain) == 0xB8, "MiHoYoSDKLocalConfigModel.check_domain offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, eos_parameters) == 0xC0, "MiHoYoSDKLocalConfigModel.eos_parameters offset mismatch");
static_assert(offsetof(MiHoYoSDKLocalConfigModel, url) == 0xC8, "MiHoYoSDKLocalConfigModel.url offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
