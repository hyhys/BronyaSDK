#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_EPICPAYMENTNETWORKREQUEST_DETECTPAY_OFFSET UNITYSDK_OFFSET(0x1DED79D0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct EpicPaymentNetworkRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8621u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DetectPay = 0x1DED79D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EpicPaymentNetworkRequest_TypeDefinitionIndex = 8621u;
#pragma pack(push, 1)
class EpicPaymentNetworkRequest : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DetectPay = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::EpicPayInfo*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DetectPay { static constexpr ::std::uintptr_t rva = 0x1DED79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectPay"; using Fn = Fn_DetectPay; };
    static ::System::Void DetectPay(::MiHoYo::SDK::AccountModel* a1, ::MiHoYo::SDK::PC::OS::EpicPayInfo* a2, ::System::String* a3, ::System::String* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_EPICPAYMENTNETWORKREQUEST_DETECTPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::EpicPayInfo*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_EPICPAYMENTNETWORKREQUEST_DETECTPAY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EpicPaymentNetworkRequest) == 0x10, "EpicPaymentNetworkRequest size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
