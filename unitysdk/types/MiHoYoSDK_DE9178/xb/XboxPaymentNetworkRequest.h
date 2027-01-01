#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXPAYMENTNETWORKREQUEST_RETRIEVETOKEN_OFFSET UNITYSDK_OFFSET(0x1DF114C0)
#define MIHOYO_SDK_PC_OS_XBOXPAYMENTNETWORKREQUEST_DETECTPAY_OFFSET UNITYSDK_OFFSET(0x1DF119A0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxPaymentNetworkRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8783u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RetrieveToken = 0x1DF114C0u;
    static constexpr ::std::uintptr_t kRva_DetectPay = 0x1DF119A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxPaymentNetworkRequest_TypeDefinitionIndex = 8783u;
#pragma pack(push, 1)
class XboxPaymentNetworkRequest : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RetrieveToken = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RetrieveToken { static constexpr ::std::uintptr_t rva = 0x1DF114C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetrieveToken"; using Fn = Fn_RetrieveToken; };
    static ::System::Void RetrieveToken(::MiHoYo::SDK::AccountModel* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXPAYMENTNETWORKREQUEST_RETRIEVETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXPAYMENTNETWORKREQUEST_RETRIEVETOKEN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DetectPay = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DetectPay { static constexpr ::std::uintptr_t rva = 0x1DF119A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectPay"; using Fn = Fn_DetectPay; };
    static ::System::Void DetectPay(::MiHoYo::SDK::AccountModel* a1, ::MiHoYo::SDK::PC::OS::XboxPayInfo* a2, ::System::String* a3, ::System::String* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXPAYMENTNETWORKREQUEST_DETECTPAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::XboxPayInfo*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXPAYMENTNETWORKREQUEST_DETECTPAY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxPaymentNetworkRequest) == 0x10, "XboxPaymentNetworkRequest size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
