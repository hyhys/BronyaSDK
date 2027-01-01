#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEDF2F0)
#define MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_CREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DEDC5B0)
#define MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_VERIFYRECEIPT_OFFSET UNITYSDK_OFFSET(0x1DEDDAE0)
#define MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_FIRSTPAYMENT_OFFSET UNITYSDK_OFFSET(0x1DEDE6E0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct GooglePaymentNetworkRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEDF2F0u;
    static constexpr ::std::uintptr_t kRva_CreateOrder = 0x1DEDC5B0u;
    static constexpr ::std::uintptr_t kRva_VerifyReceipt = 0x1DEDDAE0u;
    static constexpr ::std::uintptr_t kRva_FirstPayment = 0x1DEDE6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GooglePaymentNetworkRequest_TypeDefinitionIndex = 8815u;
#pragma pack(push, 1)
class GooglePaymentNetworkRequest : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEDF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateOrder = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateOrder { static constexpr ::std::uintptr_t rva = 0x1DEDC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOrder"; using Fn = Fn_CreateOrder; };
    static ::System::Void CreateOrder(::MiHoYo::SDK::AccountModel* a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_CREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_CREATEORDER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_VerifyReceipt = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VerifyReceipt { static constexpr ::std::uintptr_t rva = 0x1DEDDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyReceipt"; using Fn = Fn_VerifyReceipt; };
    static ::System::Void VerifyReceipt(::MiHoYo::SDK::AccountModel* a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_VERIFYRECEIPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_VERIFYRECEIPT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FirstPayment = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FirstPayment { static constexpr ::std::uintptr_t rva = 0x1DEDE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FirstPayment"; using Fn = Fn_FirstPayment; };
    static ::System::Void FirstPayment(::MiHoYo::SDK::AccountModel* a1, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_FIRSTPAYMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOOGLEPAYMENTNETWORKREQUEST_FIRSTPAYMENT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GooglePaymentNetworkRequest) == 0x10, "GooglePaymentNetworkRequest size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
