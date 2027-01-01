#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ch/ChannelType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/sc/SceneType.h"

#define MIHOYO_SDK_MDKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE58A30)

namespace MiHoYo::SDK {
namespace offsets {
struct MDKConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7961u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_game_key = 0x18u;
    static constexpr ::std::size_t kField_app_key = 0x20u;
    static constexpr ::std::size_t kField_app_id = 0x28u;
    static constexpr ::std::size_t kField_channel_id = 0x30u;
    static constexpr ::std::size_t kField_client = 0x38u;
    static constexpr ::std::size_t kField_guest = 0x40u;
    static constexpr ::std::size_t kField_ignoreVersions = 0x48u;
    static constexpr ::std::size_t kField_ignore_versions = 0x50u;
    static constexpr ::std::size_t kField_scene = 0x58u;
    static constexpr ::std::size_t kField_combo_app_id = 0x60u;
    static constexpr ::std::size_t kField_combo_app_key = 0x68u;
    static constexpr ::std::size_t kField_disable_regist = 0x70u;
    static constexpr ::std::size_t kField_ap = 0x71u;
    static constexpr ::std::size_t kField_gl = 0x72u;
    static constexpr ::std::size_t kField_fb = 0x73u;
    static constexpr ::std::size_t kField_tw = 0x74u;
    static constexpr ::std::size_t kField_tp = 0x75u;
    static constexpr ::std::size_t kField_dc = 0x76u;
    static constexpr ::std::size_t kField_name = 0x78u;
    static constexpr ::std::size_t kField_disable_mmt = 0x80u;
    static constexpr ::std::size_t kField_enable_ps_bind_account = 0x81u;
    static constexpr ::std::size_t kField_enable_cx_bind_account = 0x82u;
    static constexpr ::std::size_t kField_enable_ns_bind_account = 0x83u;
    static constexpr ::std::size_t kField_hoyoplay_auth_login = 0x84u;
    static constexpr ::std::size_t kField_thirdparty_login_configs = 0x88u;
    static constexpr ::std::size_t kField_enable_age_gate = 0x90u;
    static constexpr ::std::size_t kField_enable_br_age_gate = 0x91u;
    static constexpr ::std::size_t kField_enable_eu_age_gate = 0x92u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE58A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDKConfig_TypeDefinitionIndex = 7961u;
#pragma pack(push, 1)
class MDKConfig : public ::Il2CppObject {
public:
    ::System::Int32 id; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* game_key; // 0x18
    ::System::String* app_key; // 0x20
    ::System::String* app_id; // 0x28
    ::MiHoYo::SDK::ChannelType channel_id; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* client; // 0x38
    ::System::Boolean guest; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::String* ignoreVersions; // 0x48
    ::System::String* ignore_versions; // 0x50
    ::MiHoYo::SDK::SceneType scene; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::String* combo_app_id; // 0x60
    ::System::String* combo_app_key; // 0x68
    ::System::Boolean disable_regist; // 0x70
    ::System::Boolean ap; // 0x71
    ::System::Boolean gl; // 0x72
    ::System::Boolean fb; // 0x73
    ::System::Boolean tw; // 0x74
    ::System::Boolean tp; // 0x75
    ::System::Boolean dc; // 0x76
    ::std::uint8_t _pad_0x77[0x1];
    ::System::String* name; // 0x78
    ::System::Boolean disable_mmt; // 0x80
    ::System::Boolean enable_ps_bind_account; // 0x81
    ::System::Boolean enable_cx_bind_account; // 0x82
    ::System::Boolean enable_ns_bind_account; // 0x83
    ::System::Boolean hoyoplay_auth_login; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::MiHoYo::SDK::ThirdLoginConfigs* thirdparty_login_configs; // 0x88
    ::System::Boolean enable_age_gate; // 0x90
    ::System::Boolean enable_br_age_gate; // 0x91
    ::System::Boolean enable_eu_age_gate; // 0x92
    ::std::uint8_t _tail_pad_0x93[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE58A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MDKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MDKCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDKConfig) == 0x98, "MDKConfig size mismatch");
static_assert(offsetof(MDKConfig, id) == 0x10, "MDKConfig.id offset mismatch");
static_assert(offsetof(MDKConfig, game_key) == 0x18, "MDKConfig.game_key offset mismatch");
static_assert(offsetof(MDKConfig, app_key) == 0x20, "MDKConfig.app_key offset mismatch");
static_assert(offsetof(MDKConfig, app_id) == 0x28, "MDKConfig.app_id offset mismatch");
static_assert(offsetof(MDKConfig, channel_id) == 0x30, "MDKConfig.channel_id offset mismatch");
static_assert(offsetof(MDKConfig, client) == 0x38, "MDKConfig.client offset mismatch");
static_assert(offsetof(MDKConfig, guest) == 0x40, "MDKConfig.guest offset mismatch");
static_assert(offsetof(MDKConfig, ignoreVersions) == 0x48, "MDKConfig.ignoreVersions offset mismatch");
static_assert(offsetof(MDKConfig, ignore_versions) == 0x50, "MDKConfig.ignore_versions offset mismatch");
static_assert(offsetof(MDKConfig, scene) == 0x58, "MDKConfig.scene offset mismatch");
static_assert(offsetof(MDKConfig, combo_app_id) == 0x60, "MDKConfig.combo_app_id offset mismatch");
static_assert(offsetof(MDKConfig, combo_app_key) == 0x68, "MDKConfig.combo_app_key offset mismatch");
static_assert(offsetof(MDKConfig, disable_regist) == 0x70, "MDKConfig.disable_regist offset mismatch");
static_assert(offsetof(MDKConfig, ap) == 0x71, "MDKConfig.ap offset mismatch");
static_assert(offsetof(MDKConfig, gl) == 0x72, "MDKConfig.gl offset mismatch");
static_assert(offsetof(MDKConfig, fb) == 0x73, "MDKConfig.fb offset mismatch");
static_assert(offsetof(MDKConfig, tw) == 0x74, "MDKConfig.tw offset mismatch");
static_assert(offsetof(MDKConfig, tp) == 0x75, "MDKConfig.tp offset mismatch");
static_assert(offsetof(MDKConfig, dc) == 0x76, "MDKConfig.dc offset mismatch");
static_assert(offsetof(MDKConfig, name) == 0x78, "MDKConfig.name offset mismatch");
static_assert(offsetof(MDKConfig, disable_mmt) == 0x80, "MDKConfig.disable_mmt offset mismatch");
static_assert(offsetof(MDKConfig, enable_ps_bind_account) == 0x81, "MDKConfig.enable_ps_bind_account offset mismatch");
static_assert(offsetof(MDKConfig, enable_cx_bind_account) == 0x82, "MDKConfig.enable_cx_bind_account offset mismatch");
static_assert(offsetof(MDKConfig, enable_ns_bind_account) == 0x83, "MDKConfig.enable_ns_bind_account offset mismatch");
static_assert(offsetof(MDKConfig, hoyoplay_auth_login) == 0x84, "MDKConfig.hoyoplay_auth_login offset mismatch");
static_assert(offsetof(MDKConfig, thirdparty_login_configs) == 0x88, "MDKConfig.thirdparty_login_configs offset mismatch");
static_assert(offsetof(MDKConfig, enable_age_gate) == 0x90, "MDKConfig.enable_age_gate offset mismatch");
static_assert(offsetof(MDKConfig, enable_br_age_gate) == 0x91, "MDKConfig.enable_br_age_gate offset mismatch");
static_assert(offsetof(MDKConfig, enable_eu_age_gate) == 0x92, "MDKConfig.enable_eu_age_gate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
