#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BILIBILIPAYINFOMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC978D0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BiliBiliPayInfoModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9453u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_orderSign = 0x10u;
    static constexpr ::std::size_t kField_outTradeNo = 0x18u;
    static constexpr ::std::size_t kField_gameMoney = 0x20u;
    static constexpr ::std::size_t kField_productName = 0x28u;
    static constexpr ::std::size_t kField_amount = 0x30u;
    static constexpr ::std::size_t kField_productDesc = 0x38u;
    static constexpr ::std::size_t kField_roleName = 0x40u;
    static constexpr ::std::size_t kField_roleId = 0x48u;
    static constexpr ::std::size_t kField_extensionInfo = 0x50u;
    static constexpr ::std::size_t kField_notifyUrl = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC978D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BiliBiliPayInfoModel_TypeDefinitionIndex = 9453u;
#pragma pack(push, 1)
class BiliBiliPayInfoModel : public ::Il2CppObject {
public:
    ::System::String* orderSign; // 0x10
    ::System::String* outTradeNo; // 0x18
    ::System::String* gameMoney; // 0x20
    ::System::String* productName; // 0x28
    ::System::String* amount; // 0x30
    ::System::String* productDesc; // 0x38
    ::System::String* roleName; // 0x40
    ::System::String* roleId; // 0x48
    ::System::String* extensionInfo; // 0x50
    ::System::String* notifyUrl; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC978D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIPAYINFOMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIPAYINFOMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BiliBiliPayInfoModel) == 0x60, "BiliBiliPayInfoModel size mismatch");
static_assert(offsetof(BiliBiliPayInfoModel, orderSign) == 0x10, "BiliBiliPayInfoModel.orderSign offset mismatch");
static_assert(offsetof(BiliBiliPayInfoModel, outTradeNo) == 0x18, "BiliBiliPayInfoModel.outTradeNo offset mismatch");
static_assert(offsetof(BiliBiliPayInfoModel, gameMoney) == 0x20, "BiliBiliPayInfoModel.gameMoney offset mismatch");
static_assert(offsetof(BiliBiliPayInfoModel, productName) == 0x28, "BiliBiliPayInfoModel.productName offset mismatch");
static_assert(offsetof(BiliBiliPayInfoModel, amount) == 0x30, "BiliBiliPayInfoModel.amount offset mismatch");
static_assert(offsetof(BiliBiliPayInfoModel, productDesc) == 0x38, "BiliBiliPayInfoModel.productDesc offset mismatch");
static_assert(offsetof(BiliBiliPayInfoModel, roleName) == 0x40, "BiliBiliPayInfoModel.roleName offset mismatch");
static_assert(offsetof(BiliBiliPayInfoModel, roleId) == 0x48, "BiliBiliPayInfoModel.roleId offset mismatch");
static_assert(offsetof(BiliBiliPayInfoModel, extensionInfo) == 0x50, "BiliBiliPayInfoModel.extensionInfo offset mismatch");
static_assert(offsetof(BiliBiliPayInfoModel, notifyUrl) == 0x58, "BiliBiliPayInfoModel.notifyUrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
