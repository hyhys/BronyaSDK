#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ki/KibanaLogLevel.h"

#define MIHOYO_SDK_KIBANABASEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE4A0C0)

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaBaseModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7935u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sdk_version = 0x10u;
    static constexpr ::std::size_t kField_sdk_env = 0x18u;
    static constexpr ::std::size_t kField_game_biz = 0x20u;
    static constexpr ::std::size_t kField_channel_id = 0x28u;
    static constexpr ::std::size_t kField_sub_channel_id = 0x30u;
    static constexpr ::std::size_t kField_launch_trace_id = 0x38u;
    static constexpr ::std::size_t kField_age_gate_country = 0x40u;
    static constexpr ::std::size_t kField_server_id = 0x48u;
    static constexpr ::std::size_t kField_role_id = 0x50u;
    static constexpr ::std::size_t kField_aid = 0x58u;
    static constexpr ::std::size_t kField_client_type = 0x60u;
    static constexpr ::std::size_t kField_sys_version = 0x68u;
    static constexpr ::std::size_t kField_device_name = 0x70u;
    static constexpr ::std::size_t kField_device_model = 0x78u;
    static constexpr ::std::size_t kField_device_id = 0x80u;
    static constexpr ::std::size_t kField_device_fp = 0x88u;
    static constexpr ::std::size_t kField_mac_address = 0x90u;
    static constexpr ::std::size_t kField_mac_description = 0x98u;
    static constexpr ::std::size_t kField_module_ = 0xA0u;
    static constexpr ::std::size_t kField_tk_code = 0xA8u;
    static constexpr ::std::size_t kField_tk_time = 0xB0u;
    static constexpr ::std::size_t kField_tk_timestamp = 0xB8u;
    static constexpr ::std::size_t kField_tk_request_id = 0xC0u;
    static constexpr ::std::size_t kField_tk_message = 0xC8u;
    static constexpr ::std::size_t kField_log_level = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE4A0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KibanaBaseModel_TypeDefinitionIndex = 7935u;
#pragma pack(push, 1)
class KibanaBaseModel : public ::Il2CppObject {
public:
    ::System::String* sdk_version; // 0x10
    ::System::Int32 sdk_env; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* game_biz; // 0x20
    ::System::String* channel_id; // 0x28
    ::System::String* sub_channel_id; // 0x30
    ::System::String* launch_trace_id; // 0x38
    ::System::String* age_gate_country; // 0x40
    ::System::String* server_id; // 0x48
    ::System::String* role_id; // 0x50
    ::System::String* aid; // 0x58
    ::System::Int32 client_type; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* sys_version; // 0x68
    ::System::String* device_name; // 0x70
    ::System::String* device_model; // 0x78
    ::System::String* device_id; // 0x80
    ::System::String* device_fp; // 0x88
    ::System::String* mac_address; // 0x90
    ::System::String* mac_description; // 0x98
    ::System::String* module_; // 0xA0
    ::System::Int32 tk_code; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::System::String* tk_time; // 0xB0
    ::System::Int64 tk_timestamp; // 0xB8
    ::System::String* tk_request_id; // 0xC0
    ::System::String* tk_message; // 0xC8
    ::MiHoYo::SDK::KibanaLogLevel log_level; // 0xD0
    ::std::uint8_t _tail_pad_0xD4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE4A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANABASEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANABASEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KibanaBaseModel) == 0xD8, "KibanaBaseModel size mismatch");
static_assert(offsetof(KibanaBaseModel, sdk_version) == 0x10, "KibanaBaseModel.sdk_version offset mismatch");
static_assert(offsetof(KibanaBaseModel, sdk_env) == 0x18, "KibanaBaseModel.sdk_env offset mismatch");
static_assert(offsetof(KibanaBaseModel, game_biz) == 0x20, "KibanaBaseModel.game_biz offset mismatch");
static_assert(offsetof(KibanaBaseModel, channel_id) == 0x28, "KibanaBaseModel.channel_id offset mismatch");
static_assert(offsetof(KibanaBaseModel, sub_channel_id) == 0x30, "KibanaBaseModel.sub_channel_id offset mismatch");
static_assert(offsetof(KibanaBaseModel, launch_trace_id) == 0x38, "KibanaBaseModel.launch_trace_id offset mismatch");
static_assert(offsetof(KibanaBaseModel, age_gate_country) == 0x40, "KibanaBaseModel.age_gate_country offset mismatch");
static_assert(offsetof(KibanaBaseModel, server_id) == 0x48, "KibanaBaseModel.server_id offset mismatch");
static_assert(offsetof(KibanaBaseModel, role_id) == 0x50, "KibanaBaseModel.role_id offset mismatch");
static_assert(offsetof(KibanaBaseModel, aid) == 0x58, "KibanaBaseModel.aid offset mismatch");
static_assert(offsetof(KibanaBaseModel, client_type) == 0x60, "KibanaBaseModel.client_type offset mismatch");
static_assert(offsetof(KibanaBaseModel, sys_version) == 0x68, "KibanaBaseModel.sys_version offset mismatch");
static_assert(offsetof(KibanaBaseModel, device_name) == 0x70, "KibanaBaseModel.device_name offset mismatch");
static_assert(offsetof(KibanaBaseModel, device_model) == 0x78, "KibanaBaseModel.device_model offset mismatch");
static_assert(offsetof(KibanaBaseModel, device_id) == 0x80, "KibanaBaseModel.device_id offset mismatch");
static_assert(offsetof(KibanaBaseModel, device_fp) == 0x88, "KibanaBaseModel.device_fp offset mismatch");
static_assert(offsetof(KibanaBaseModel, mac_address) == 0x90, "KibanaBaseModel.mac_address offset mismatch");
static_assert(offsetof(KibanaBaseModel, mac_description) == 0x98, "KibanaBaseModel.mac_description offset mismatch");
static_assert(offsetof(KibanaBaseModel, module_) == 0xA0, "KibanaBaseModel.module_ offset mismatch");
static_assert(offsetof(KibanaBaseModel, tk_code) == 0xA8, "KibanaBaseModel.tk_code offset mismatch");
static_assert(offsetof(KibanaBaseModel, tk_time) == 0xB0, "KibanaBaseModel.tk_time offset mismatch");
static_assert(offsetof(KibanaBaseModel, tk_timestamp) == 0xB8, "KibanaBaseModel.tk_timestamp offset mismatch");
static_assert(offsetof(KibanaBaseModel, tk_request_id) == 0xC0, "KibanaBaseModel.tk_request_id offset mismatch");
static_assert(offsetof(KibanaBaseModel, tk_message) == 0xC8, "KibanaBaseModel.tk_message offset mismatch");
static_assert(offsetof(KibanaBaseModel, log_level) == 0xD0, "KibanaBaseModel.log_level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
