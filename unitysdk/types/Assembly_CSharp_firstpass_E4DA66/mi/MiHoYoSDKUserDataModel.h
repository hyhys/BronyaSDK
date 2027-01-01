#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LOGIN_TYPE.h"

#define MIHOYO_SDK_MIHOYOSDKUSERDATAMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB982770)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKUserDataModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48230u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uid = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_email = 0x20u;
    static constexpr ::std::size_t kField_mobile = 0x28u;
    static constexpr ::std::size_t kField_is_email_verify = 0x30u;
    static constexpr ::std::size_t kField_realname = 0x38u;
    static constexpr ::std::size_t kField_identity_card = 0x40u;
    static constexpr ::std::size_t kField_token = 0x48u;
    static constexpr ::std::size_t kField_is_guest = 0x50u;
    static constexpr ::std::size_t kField_guest_id = 0x58u;
    static constexpr ::std::size_t kField_safe_mobile = 0x60u;
    static constexpr ::std::size_t kField_account = 0x68u;
    static constexpr ::std::size_t kField_is_login = 0x70u;
    static constexpr ::std::size_t kField_login_type = 0x74u;
    static constexpr ::std::size_t kField_payload = 0x78u;
    static constexpr ::std::size_t kField_channel_id = 0x80u;
    static constexpr ::std::size_t kField_asterisk_name = 0x88u;
    static constexpr ::std::size_t kField_accessToken = 0x90u;
    static constexpr ::std::size_t kField_deviceId = 0x98u;
    static constexpr ::std::size_t kField_country = 0xA0u;
    static constexpr ::std::size_t kField_area_code = 0xA8u;
    static constexpr ::std::size_t kField_thirdLoginTimestamp = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB982770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUserDataModel_TypeDefinitionIndex = 48230u;
#pragma pack(push, 1)
class MiHoYoSDKUserDataModel : public ::Il2CppObject {
public:
    ::System::String* uid; // 0x10
    ::System::String* name; // 0x18
    ::System::String* email; // 0x20
    ::System::String* mobile; // 0x28
    ::System::Boolean is_email_verify; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* realname; // 0x38
    ::System::String* identity_card; // 0x40
    ::System::String* token; // 0x48
    ::System::Boolean is_guest; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::System::String* guest_id; // 0x58
    ::System::String* safe_mobile; // 0x60
    ::System::String* account; // 0x68
    ::System::Boolean is_login; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::MiHoYo::SDK::LOGIN_TYPE login_type; // 0x74
    ::System::String* payload; // 0x78
    ::System::Int32 channel_id; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::String* asterisk_name; // 0x88
    ::System::String* accessToken; // 0x90
    ::System::String* deviceId; // 0x98
    ::System::String* country; // 0xA0
    ::System::String* area_code; // 0xA8
    ::System::Int64 thirdLoginTimestamp; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB982770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUSERDATAMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUSERDATAMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUserDataModel) == 0xB8, "MiHoYoSDKUserDataModel size mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, uid) == 0x10, "MiHoYoSDKUserDataModel.uid offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, name) == 0x18, "MiHoYoSDKUserDataModel.name offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, email) == 0x20, "MiHoYoSDKUserDataModel.email offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, mobile) == 0x28, "MiHoYoSDKUserDataModel.mobile offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, is_email_verify) == 0x30, "MiHoYoSDKUserDataModel.is_email_verify offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, realname) == 0x38, "MiHoYoSDKUserDataModel.realname offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, identity_card) == 0x40, "MiHoYoSDKUserDataModel.identity_card offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, token) == 0x48, "MiHoYoSDKUserDataModel.token offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, is_guest) == 0x50, "MiHoYoSDKUserDataModel.is_guest offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, guest_id) == 0x58, "MiHoYoSDKUserDataModel.guest_id offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, safe_mobile) == 0x60, "MiHoYoSDKUserDataModel.safe_mobile offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, account) == 0x68, "MiHoYoSDKUserDataModel.account offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, is_login) == 0x70, "MiHoYoSDKUserDataModel.is_login offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, login_type) == 0x74, "MiHoYoSDKUserDataModel.login_type offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, payload) == 0x78, "MiHoYoSDKUserDataModel.payload offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, channel_id) == 0x80, "MiHoYoSDKUserDataModel.channel_id offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, asterisk_name) == 0x88, "MiHoYoSDKUserDataModel.asterisk_name offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, accessToken) == 0x90, "MiHoYoSDKUserDataModel.accessToken offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, deviceId) == 0x98, "MiHoYoSDKUserDataModel.deviceId offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, country) == 0xA0, "MiHoYoSDKUserDataModel.country offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, area_code) == 0xA8, "MiHoYoSDKUserDataModel.area_code offset mismatch");
static_assert(offsetof(MiHoYoSDKUserDataModel, thirdLoginTimestamp) == 0xB0, "MiHoYoSDKUserDataModel.thirdLoginTimestamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
