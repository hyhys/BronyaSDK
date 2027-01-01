#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COMBOUSERMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBED560)

namespace MiHoYo::SDK {
namespace offsets {
struct ComboUserModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7923u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_app_id = 0x10u;
    static constexpr ::std::size_t kField_channel_id = 0x14u;
    static constexpr ::std::size_t kField_account_type = 0x18u;
    static constexpr ::std::size_t kField_combo_id = 0x20u;
    static constexpr ::std::size_t kField_open_id = 0x28u;
    static constexpr ::std::size_t kField_combo_token = 0x30u;
    static constexpr ::std::size_t kField_channel_token = 0x38u;
    static constexpr ::std::size_t kField_device_id = 0x40u;
    static constexpr ::std::size_t kField_guest = 0x48u;
    static constexpr ::std::size_t kField_login_type = 0x4Cu;
    static constexpr ::std::size_t kField_is_new_register = 0x50u;
    static constexpr ::std::size_t kField_online_id = 0x58u;
    static constexpr ::std::size_t kField_ps_account_id = 0x60u;
    static constexpr ::std::size_t kField_ext = 0x68u;
    static constexpr ::std::size_t kField_heartbeat = 0x70u;
    static constexpr ::std::size_t kField_open_token = 0x78u;
    static constexpr ::std::size_t kField_asterisk_name = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBED560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboUserModel_TypeDefinitionIndex = 7923u;
#pragma pack(push, 1)
class ComboUserModel : public ::Il2CppObject {
public:
    ::System::Int32 app_id; // 0x10
    ::System::Int32 channel_id; // 0x14
    ::System::Int32 account_type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 combo_id; // 0x20
    ::System::String* open_id; // 0x28
    ::System::String* combo_token; // 0x30
    ::System::String* channel_token; // 0x38
    ::System::String* device_id; // 0x40
    ::System::Boolean guest; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 login_type; // 0x4C
    ::System::Boolean is_new_register; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::System::String* online_id; // 0x58
    ::System::String* ps_account_id; // 0x60
    ::System::String* ext; // 0x68
    ::System::Boolean heartbeat; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::System::String* open_token; // 0x78
    ::System::String* asterisk_name; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBED560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMBOUSERMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMBOUSERMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboUserModel) == 0x88, "ComboUserModel size mismatch");
static_assert(offsetof(ComboUserModel, app_id) == 0x10, "ComboUserModel.app_id offset mismatch");
static_assert(offsetof(ComboUserModel, channel_id) == 0x14, "ComboUserModel.channel_id offset mismatch");
static_assert(offsetof(ComboUserModel, account_type) == 0x18, "ComboUserModel.account_type offset mismatch");
static_assert(offsetof(ComboUserModel, combo_id) == 0x20, "ComboUserModel.combo_id offset mismatch");
static_assert(offsetof(ComboUserModel, open_id) == 0x28, "ComboUserModel.open_id offset mismatch");
static_assert(offsetof(ComboUserModel, combo_token) == 0x30, "ComboUserModel.combo_token offset mismatch");
static_assert(offsetof(ComboUserModel, channel_token) == 0x38, "ComboUserModel.channel_token offset mismatch");
static_assert(offsetof(ComboUserModel, device_id) == 0x40, "ComboUserModel.device_id offset mismatch");
static_assert(offsetof(ComboUserModel, guest) == 0x48, "ComboUserModel.guest offset mismatch");
static_assert(offsetof(ComboUserModel, login_type) == 0x4C, "ComboUserModel.login_type offset mismatch");
static_assert(offsetof(ComboUserModel, is_new_register) == 0x50, "ComboUserModel.is_new_register offset mismatch");
static_assert(offsetof(ComboUserModel, online_id) == 0x58, "ComboUserModel.online_id offset mismatch");
static_assert(offsetof(ComboUserModel, ps_account_id) == 0x60, "ComboUserModel.ps_account_id offset mismatch");
static_assert(offsetof(ComboUserModel, ext) == 0x68, "ComboUserModel.ext offset mismatch");
static_assert(offsetof(ComboUserModel, heartbeat) == 0x70, "ComboUserModel.heartbeat offset mismatch");
static_assert(offsetof(ComboUserModel, open_token) == 0x78, "ComboUserModel.open_token offset mismatch");
static_assert(offsetof(ComboUserModel, asterisk_name) == 0x80, "ComboUserModel.asterisk_name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
