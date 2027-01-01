#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKSERVER_LOGINRESULTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB974890)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKServer__LoginResultModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48177u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_appId = 0x10u;
    static constexpr ::std::size_t kField_channelId = 0x14u;
    static constexpr ::std::size_t kField_accountType = 0x18u;
    static constexpr ::std::size_t kField_comboId = 0x1Cu;
    static constexpr ::std::size_t kField_openId = 0x20u;
    static constexpr ::std::size_t kField_comboToken = 0x28u;
    static constexpr ::std::size_t kField_deviceId = 0x30u;
    static constexpr ::std::size_t kField_guest = 0x38u;
    static constexpr ::std::size_t kField_loginType = 0x3Cu;
    static constexpr ::std::size_t kField_isNewRegister = 0x40u;
    static constexpr ::std::size_t kField_onlineId = 0x48u;
    static constexpr ::std::size_t kField_psAccountId = 0x50u;
    static constexpr ::std::size_t kField_ext = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB974890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKServer__LoginResultModel_TypeDefinitionIndex = 48177u;
#pragma pack(push, 1)
class MiHoYoSDKServer__LoginResultModel : public ::Il2CppObject {
public:
    ::System::Int32 appId; // 0x10
    ::System::Int32 channelId; // 0x14
    ::System::Int32 accountType; // 0x18
    ::System::Int32 comboId; // 0x1C
    ::System::String* openId; // 0x20
    ::System::String* comboToken; // 0x28
    ::System::String* deviceId; // 0x30
    ::System::Boolean guest; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 loginType; // 0x3C
    ::System::Boolean isNewRegister; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::String* onlineId; // 0x48
    ::System::String* psAccountId; // 0x50
    ::System::String* ext; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB974890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_LOGINRESULTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_LOGINRESULTMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKServer__LoginResultModel) == 0x60, "MiHoYoSDKServer__LoginResultModel size mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, appId) == 0x10, "MiHoYoSDKServer__LoginResultModel.appId offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, channelId) == 0x14, "MiHoYoSDKServer__LoginResultModel.channelId offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, accountType) == 0x18, "MiHoYoSDKServer__LoginResultModel.accountType offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, comboId) == 0x1C, "MiHoYoSDKServer__LoginResultModel.comboId offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, openId) == 0x20, "MiHoYoSDKServer__LoginResultModel.openId offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, comboToken) == 0x28, "MiHoYoSDKServer__LoginResultModel.comboToken offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, deviceId) == 0x30, "MiHoYoSDKServer__LoginResultModel.deviceId offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, guest) == 0x38, "MiHoYoSDKServer__LoginResultModel.guest offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, loginType) == 0x3C, "MiHoYoSDKServer__LoginResultModel.loginType offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, isNewRegister) == 0x40, "MiHoYoSDKServer__LoginResultModel.isNewRegister offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, onlineId) == 0x48, "MiHoYoSDKServer__LoginResultModel.onlineId offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, psAccountId) == 0x50, "MiHoYoSDKServer__LoginResultModel.psAccountId offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__LoginResultModel, ext) == 0x58, "MiHoYoSDKServer__LoginResultModel.ext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
