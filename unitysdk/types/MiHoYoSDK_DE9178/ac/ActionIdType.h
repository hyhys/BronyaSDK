#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ActionIdType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7618u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionIdType : ::System::Int32 {
    sdkInvoke = 99,
    main_ = 100,
    register_ = 101,
    login = 102,
    active = 103,
    logout = 107,
    listAccount = 108,
    psn_bind_phone = 111,
    bind_ = 1001,
    psbind = 1002,
    verify_ = 1003,
    realname = 1004,
    oauth = 1005,
    device = 1007,
    pay = 1008,
    payment = 1009,
    realuser = 1010,
    agreements = 1016,
    restriction = 1020,
    protectiveBan = 1023,
    accountCenter = 1032,
    goodsplatform = 1030,
    consolePayment = 1040,
    start_user_policy = 1042,
    ps4bindEmail = 1044,
    ageGate = 1017,
    ageAppeal = 1018,
    parentConsent = 1019,
    banNotice = 1022,
    ageGateBan = 1024,
    paymentRestriction = 1025,
    googlePCNativeSDK = 1036,
    discordBind = 1050,
};
static_assert(sizeof(ActionIdType) == 0x4, "ActionIdType enum size mismatch");
} // namespace MiHoYo::SDK
