#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/au/AuthTicketThirdParty.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LOGIN_TYPE.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LoginPattern.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/lo/LoginTokenType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/REGION.h"

#define MIHOYO_SDK_ACCOUNTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBCD340)
#define MIHOYO_SDK_ACCOUNTMODEL_GETTOKEN_OFFSET UNITYSDK_OFFSET(0x1DBCE0E0)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7916u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uid = 0x10u;
    static constexpr ::std::size_t kField_mid = 0x18u;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::size_t kField_email = 0x28u;
    static constexpr ::std::size_t kField_mobile = 0x30u;
    static constexpr ::std::size_t kField_is_email_verify = 0x38u;
    static constexpr ::std::size_t kField_realname = 0x40u;
    static constexpr ::std::size_t kField_identity_card = 0x48u;
    static constexpr ::std::size_t kField_token_type = 0x50u;
    static constexpr ::std::size_t kField_token = 0x58u;
    static constexpr ::std::size_t kField_stoken = 0x60u;
    static constexpr ::std::size_t kField_is_guest = 0x68u;
    static constexpr ::std::size_t kField_guest_id = 0x70u;
    static constexpr ::std::size_t kField_safe_mobile = 0x78u;
    static constexpr ::std::size_t kField_account = 0x80u;
    static constexpr ::std::size_t kField_is_login = 0x88u;
    static constexpr ::std::size_t kField_login_type = 0x8Cu;
    static constexpr ::std::size_t kField_payload = 0x90u;
    static constexpr ::std::size_t kField_channel_id = 0x98u;
    static constexpr ::std::size_t kField_asterisk_name = 0xA0u;
    static constexpr ::std::size_t kField_accessToken = 0xA8u;
    static constexpr ::std::size_t kField_deviceId = 0xB0u;
    static constexpr ::std::size_t kField_country = 0xB8u;
    static constexpr ::std::size_t kField_area_code = 0xC0u;
    static constexpr ::std::size_t kField_reactivate_ticket = 0xC8u;
    static constexpr ::std::size_t kField_device_grant_ticket = 0xD0u;
    static constexpr ::std::size_t kField_thirdLoginTimestamp = 0xD8u;
    static constexpr ::std::size_t kField_account_display_type = 0xE0u;
    static constexpr ::std::size_t kField_imageName = 0xE8u;
    static constexpr ::std::size_t kField_loginPattern = 0xF0u;
    static constexpr ::std::size_t kField_loginTime = 0xF8u;
    static constexpr ::std::size_t kField_agreeSaveAccount = 0x100u;
    static constexpr ::std::size_t kField_emailLastLogin = 0x101u;
    static constexpr ::std::size_t kField_authTicketThirdParty = 0x104u;
    static constexpr ::std::size_t kField_links = 0x108u;
    static constexpr ::std::size_t kField_agree_persistent_login_data = 0x110u;
    static constexpr ::std::size_t kField_eRegion = 0x114u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBCD340u;
    static constexpr ::std::uintptr_t kRva_GetToken = 0x1DBCE0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountModel_TypeDefinitionIndex = 7916u;
#pragma pack(push, 1)
class AccountModel : public ::Il2CppObject {
public:
    ::System::String* uid; // 0x10
    ::System::String* mid; // 0x18
    ::System::String* name; // 0x20
    ::System::String* email; // 0x28
    ::System::String* mobile; // 0x30
    ::System::Boolean is_email_verify; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* realname; // 0x40
    ::System::String* identity_card; // 0x48
    ::MiHoYo::SDK::LoginTokenType token_type; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* token; // 0x58
    ::System::String* stoken; // 0x60
    ::System::Boolean is_guest; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::System::String* guest_id; // 0x70
    ::System::String* safe_mobile; // 0x78
    ::System::String* account; // 0x80
    ::System::Boolean is_login; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::MiHoYo::SDK::LOGIN_TYPE login_type; // 0x8C
    ::System::String* payload; // 0x90
    ::System::Int32 channel_id; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::System::String* asterisk_name; // 0xA0
    ::System::String* accessToken; // 0xA8
    ::System::String* deviceId; // 0xB0
    ::System::String* country; // 0xB8
    ::System::String* area_code; // 0xC0
    ::System::String* reactivate_ticket; // 0xC8
    ::System::String* device_grant_ticket; // 0xD0
    ::System::Int64 thirdLoginTimestamp; // 0xD8
    ::System::String* account_display_type; // 0xE0
    ::System::String* imageName; // 0xE8
    ::MiHoYo::SDK::LoginPattern loginPattern; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::System::Int64 loginTime; // 0xF8
    ::System::Boolean agreeSaveAccount; // 0x100
    ::System::Boolean emailLastLogin; // 0x101
    ::std::uint8_t _pad_0x102[0x2];
    ::MiHoYo::SDK::AuthTicketThirdParty authTicketThirdParty; // 0x104
    ::Il2CppList<::MiHoYo::SDK::ThirdPartyInfoModel*>* links; // 0x108
    ::System::Boolean agree_persistent_login_data; // 0x110
    ::std::uint8_t _pad_0x111[0x3];
    ::MiHoYo::SDK::REGION eRegion; // 0x114
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBCD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetToken = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetToken { static constexpr ::std::uintptr_t rva = 0x1DBCE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToken"; using Fn = Fn_GetToken; };
    ::System::String* GetToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMODEL_GETTOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMODEL_GETTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountModel) == 0x118, "AccountModel size mismatch");
static_assert(offsetof(AccountModel, uid) == 0x10, "AccountModel.uid offset mismatch");
static_assert(offsetof(AccountModel, mid) == 0x18, "AccountModel.mid offset mismatch");
static_assert(offsetof(AccountModel, name) == 0x20, "AccountModel.name offset mismatch");
static_assert(offsetof(AccountModel, email) == 0x28, "AccountModel.email offset mismatch");
static_assert(offsetof(AccountModel, mobile) == 0x30, "AccountModel.mobile offset mismatch");
static_assert(offsetof(AccountModel, is_email_verify) == 0x38, "AccountModel.is_email_verify offset mismatch");
static_assert(offsetof(AccountModel, realname) == 0x40, "AccountModel.realname offset mismatch");
static_assert(offsetof(AccountModel, identity_card) == 0x48, "AccountModel.identity_card offset mismatch");
static_assert(offsetof(AccountModel, token_type) == 0x50, "AccountModel.token_type offset mismatch");
static_assert(offsetof(AccountModel, token) == 0x58, "AccountModel.token offset mismatch");
static_assert(offsetof(AccountModel, stoken) == 0x60, "AccountModel.stoken offset mismatch");
static_assert(offsetof(AccountModel, is_guest) == 0x68, "AccountModel.is_guest offset mismatch");
static_assert(offsetof(AccountModel, guest_id) == 0x70, "AccountModel.guest_id offset mismatch");
static_assert(offsetof(AccountModel, safe_mobile) == 0x78, "AccountModel.safe_mobile offset mismatch");
static_assert(offsetof(AccountModel, account) == 0x80, "AccountModel.account offset mismatch");
static_assert(offsetof(AccountModel, is_login) == 0x88, "AccountModel.is_login offset mismatch");
static_assert(offsetof(AccountModel, login_type) == 0x8C, "AccountModel.login_type offset mismatch");
static_assert(offsetof(AccountModel, payload) == 0x90, "AccountModel.payload offset mismatch");
static_assert(offsetof(AccountModel, channel_id) == 0x98, "AccountModel.channel_id offset mismatch");
static_assert(offsetof(AccountModel, asterisk_name) == 0xA0, "AccountModel.asterisk_name offset mismatch");
static_assert(offsetof(AccountModel, accessToken) == 0xA8, "AccountModel.accessToken offset mismatch");
static_assert(offsetof(AccountModel, deviceId) == 0xB0, "AccountModel.deviceId offset mismatch");
static_assert(offsetof(AccountModel, country) == 0xB8, "AccountModel.country offset mismatch");
static_assert(offsetof(AccountModel, area_code) == 0xC0, "AccountModel.area_code offset mismatch");
static_assert(offsetof(AccountModel, reactivate_ticket) == 0xC8, "AccountModel.reactivate_ticket offset mismatch");
static_assert(offsetof(AccountModel, device_grant_ticket) == 0xD0, "AccountModel.device_grant_ticket offset mismatch");
static_assert(offsetof(AccountModel, thirdLoginTimestamp) == 0xD8, "AccountModel.thirdLoginTimestamp offset mismatch");
static_assert(offsetof(AccountModel, account_display_type) == 0xE0, "AccountModel.account_display_type offset mismatch");
static_assert(offsetof(AccountModel, imageName) == 0xE8, "AccountModel.imageName offset mismatch");
static_assert(offsetof(AccountModel, loginPattern) == 0xF0, "AccountModel.loginPattern offset mismatch");
static_assert(offsetof(AccountModel, loginTime) == 0xF8, "AccountModel.loginTime offset mismatch");
static_assert(offsetof(AccountModel, agreeSaveAccount) == 0x100, "AccountModel.agreeSaveAccount offset mismatch");
static_assert(offsetof(AccountModel, emailLastLogin) == 0x101, "AccountModel.emailLastLogin offset mismatch");
static_assert(offsetof(AccountModel, authTicketThirdParty) == 0x104, "AccountModel.authTicketThirdParty offset mismatch");
static_assert(offsetof(AccountModel, links) == 0x108, "AccountModel.links offset mismatch");
static_assert(offsetof(AccountModel, agree_persistent_login_data) == 0x110, "AccountModel.agree_persistent_login_data offset mismatch");
static_assert(offsetof(AccountModel, eRegion) == 0x114, "AccountModel.eRegion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
