#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_PAYPLATINFOMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD80F90)
#define MIHOYO_SDK_WIN_PAYPLATINFOMODEL_GETPAYPLATTYPE_OFFSET UNITYSDK_OFFSET(0x1DD80DD0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct PayPlatInfoModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9389u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_is_recommend = 0x10u;
    static constexpr ::std::size_t kField_market_word = 0x18u;
    static constexpr ::std::size_t kField_merchant_info = 0x20u;
    static constexpr ::std::size_t kField_pay_plat = 0x28u;
    static constexpr ::std::size_t kField_pay_type = 0x30u;
    static constexpr ::std::size_t kField_pay_type_name = 0x38u;
    static constexpr ::std::size_t kField_market_id = 0x40u;
    static constexpr ::std::size_t kField_use_market = 0x48u;
    static constexpr ::std::size_t kField_use_official_qrcode = 0x49u;
    static constexpr ::std::size_t kField_real_cashier_id = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD80F90u;
    static constexpr ::std::uintptr_t kRva_GetPayPlatType = 0x1DD80DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayPlatInfoModel_TypeDefinitionIndex = 9389u;
#pragma pack(push, 1)
class PayPlatInfoModel : public ::Il2CppObject {
public:
    ::System::Boolean is_recommend; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* market_word; // 0x18
    ::MiHoYo::SDK::Win::MerchantInfoModel* merchant_info; // 0x20
    ::System::String* pay_plat; // 0x28
    ::System::String* pay_type; // 0x30
    ::System::String* pay_type_name; // 0x38
    ::System::String* market_id; // 0x40
    ::System::Boolean use_market; // 0x48
    ::System::Boolean use_official_qrcode; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::System::String* real_cashier_id; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD80F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYPLATINFOMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYPLATINFOMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPayPlatType = ::MiHoYo::SDK::CNPayPlatType (*)(void*, const ::MethodInfo*);
    struct Hook_GetPayPlatType { static constexpr ::std::uintptr_t rva = 0x1DD80DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPayPlatType"; using Fn = Fn_GetPayPlatType; };
    ::MiHoYo::SDK::CNPayPlatType GetPayPlatType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYPLATINFOMODEL_GETPAYPLATTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::CNPayPlatType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYPLATINFOMODEL_GETPAYPLATTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayPlatInfoModel) == 0x58, "PayPlatInfoModel size mismatch");
static_assert(offsetof(PayPlatInfoModel, is_recommend) == 0x10, "PayPlatInfoModel.is_recommend offset mismatch");
static_assert(offsetof(PayPlatInfoModel, market_word) == 0x18, "PayPlatInfoModel.market_word offset mismatch");
static_assert(offsetof(PayPlatInfoModel, merchant_info) == 0x20, "PayPlatInfoModel.merchant_info offset mismatch");
static_assert(offsetof(PayPlatInfoModel, pay_plat) == 0x28, "PayPlatInfoModel.pay_plat offset mismatch");
static_assert(offsetof(PayPlatInfoModel, pay_type) == 0x30, "PayPlatInfoModel.pay_type offset mismatch");
static_assert(offsetof(PayPlatInfoModel, pay_type_name) == 0x38, "PayPlatInfoModel.pay_type_name offset mismatch");
static_assert(offsetof(PayPlatInfoModel, market_id) == 0x40, "PayPlatInfoModel.market_id offset mismatch");
static_assert(offsetof(PayPlatInfoModel, use_market) == 0x48, "PayPlatInfoModel.use_market offset mismatch");
static_assert(offsetof(PayPlatInfoModel, use_official_qrcode) == 0x49, "PayPlatInfoModel.use_official_qrcode offset mismatch");
static_assert(offsetof(PayPlatInfoModel, real_cashier_id) == 0x50, "PayPlatInfoModel.real_cashier_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
