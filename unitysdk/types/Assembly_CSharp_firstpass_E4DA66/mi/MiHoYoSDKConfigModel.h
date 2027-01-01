#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKCONFIGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9677C0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKConfigModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48198u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_game_key = 0x18u;
    static constexpr ::std::size_t kField_app_key = 0x20u;
    static constexpr ::std::size_t kField_app_id = 0x28u;
    static constexpr ::std::size_t kField_channel_id = 0x30u;
    static constexpr ::std::size_t kField_client = 0x38u;
    static constexpr ::std::size_t kField_identity = 0x40u;
    static constexpr ::std::size_t kField_guest = 0x48u;
    static constexpr ::std::size_t kField_ignoreVersions = 0x50u;
    static constexpr ::std::size_t kField_ignore_versions = 0x58u;
    static constexpr ::std::size_t kField_scene = 0x60u;
    static constexpr ::std::size_t kField_combo_app_id = 0x68u;
    static constexpr ::std::size_t kField_combo_app_key = 0x70u;
    static constexpr ::std::size_t kField_disable_regist = 0x78u;
    static constexpr ::std::size_t kField_fb = 0x79u;
    static constexpr ::std::size_t kField_tw = 0x7Au;
    static constexpr ::std::size_t kField_tp = 0x7Bu;
    static constexpr ::std::size_t kField_taptap_client_id = 0x80u;
    static constexpr ::std::size_t kField_google_client_id = 0x88u;
    static constexpr ::std::size_t kField_thirdparty = 0x90u;
    static constexpr ::std::size_t kField_sub_channel_id = 0x98u;
    static constexpr ::std::size_t kField_enable_ps_bind_account = 0xA0u;
    static constexpr ::std::size_t kField_enable_crash_sdk = 0xA1u;
    static constexpr ::std::size_t kField_area = 0xA8u;
    static constexpr ::std::size_t kField_thirdparty_login_configs = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9677C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKConfigModel_TypeDefinitionIndex = 48198u;
#pragma pack(push, 1)
class MiHoYoSDKConfigModel : public ::Il2CppObject {
public:
    ::System::Int32 id; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* game_key; // 0x18
    ::System::String* app_key; // 0x20
    ::System::String* app_id; // 0x28
    ::System::String* channel_id; // 0x30
    ::System::String* client; // 0x38
    ::System::String* identity; // 0x40
    ::System::Boolean guest; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::System::String* ignoreVersions; // 0x50
    ::System::String* ignore_versions; // 0x58
    ::System::String* scene; // 0x60
    ::System::String* combo_app_id; // 0x68
    ::System::String* combo_app_key; // 0x70
    ::System::Boolean disable_regist; // 0x78
    ::System::Boolean fb; // 0x79
    ::System::Boolean tw; // 0x7A
    ::System::Boolean tp; // 0x7B
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::String* taptap_client_id; // 0x80
    ::System::String* google_client_id; // 0x88
    ::Il2CppArray<::System::String*>* thirdparty; // 0x90
    ::System::String* sub_channel_id; // 0x98
    ::System::Boolean enable_ps_bind_account; // 0xA0
    ::System::Boolean enable_crash_sdk; // 0xA1
    ::std::uint8_t _pad_0xA2[0x6];
    ::System::String* area; // 0xA8
    ::MiHoYo::SDK::MiHoYoSDKThirdLoginConfigs* thirdparty_login_configs; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9677C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKCONFIGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKCONFIGMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKConfigModel) == 0xB8, "MiHoYoSDKConfigModel size mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, id) == 0x10, "MiHoYoSDKConfigModel.id offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, game_key) == 0x18, "MiHoYoSDKConfigModel.game_key offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, app_key) == 0x20, "MiHoYoSDKConfigModel.app_key offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, app_id) == 0x28, "MiHoYoSDKConfigModel.app_id offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, channel_id) == 0x30, "MiHoYoSDKConfigModel.channel_id offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, client) == 0x38, "MiHoYoSDKConfigModel.client offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, identity) == 0x40, "MiHoYoSDKConfigModel.identity offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, guest) == 0x48, "MiHoYoSDKConfigModel.guest offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, ignoreVersions) == 0x50, "MiHoYoSDKConfigModel.ignoreVersions offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, ignore_versions) == 0x58, "MiHoYoSDKConfigModel.ignore_versions offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, scene) == 0x60, "MiHoYoSDKConfigModel.scene offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, combo_app_id) == 0x68, "MiHoYoSDKConfigModel.combo_app_id offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, combo_app_key) == 0x70, "MiHoYoSDKConfigModel.combo_app_key offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, disable_regist) == 0x78, "MiHoYoSDKConfigModel.disable_regist offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, fb) == 0x79, "MiHoYoSDKConfigModel.fb offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, tw) == 0x7A, "MiHoYoSDKConfigModel.tw offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, tp) == 0x7B, "MiHoYoSDKConfigModel.tp offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, taptap_client_id) == 0x80, "MiHoYoSDKConfigModel.taptap_client_id offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, google_client_id) == 0x88, "MiHoYoSDKConfigModel.google_client_id offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, thirdparty) == 0x90, "MiHoYoSDKConfigModel.thirdparty offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, sub_channel_id) == 0x98, "MiHoYoSDKConfigModel.sub_channel_id offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, enable_ps_bind_account) == 0xA0, "MiHoYoSDKConfigModel.enable_ps_bind_account offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, enable_crash_sdk) == 0xA1, "MiHoYoSDKConfigModel.enable_crash_sdk offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, area) == 0xA8, "MiHoYoSDKConfigModel.area offset mismatch");
static_assert(offsetof(MiHoYoSDKConfigModel, thirdparty_login_configs) == 0xB0, "MiHoYoSDKConfigModel.thirdparty_login_configs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
