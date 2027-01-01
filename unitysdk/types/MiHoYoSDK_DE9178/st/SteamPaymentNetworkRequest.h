#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_GETPRICETIER_OFFSET UNITYSDK_OFFSET(0x1DF0F750)
#define MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_CREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DF0FA10)
#define MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_DEDUCT_OFFSET UNITYSDK_OFFSET(0x1DF11170)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct SteamPaymentNetworkRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetPriceTier = 0x1DF0F750u;
    static constexpr ::std::uintptr_t kRva_CreateOrder = 0x1DF0FA10u;
    static constexpr ::std::uintptr_t kRva_Deduct = 0x1DF11170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SteamPaymentNetworkRequest_TypeDefinitionIndex = 8795u;
#pragma pack(push, 1)
class SteamPaymentNetworkRequest : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetPriceTier = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPriceTier { static constexpr ::std::uintptr_t rva = 0x1DF0F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPriceTier"; using Fn = Fn_GetPriceTier; };
    static ::System::Void GetPriceTier(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_GETPRICETIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_GETPRICETIER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateOrder = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::SteamPayInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateOrder { static constexpr ::std::uintptr_t rva = 0x1DF0FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOrder"; using Fn = Fn_CreateOrder; };
    static ::System::Void CreateOrder(::MiHoYo::SDK::AccountModel* a1, ::MiHoYo::SDK::PC::OS::SteamPayInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_CREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, ::MiHoYo::SDK::PC::OS::SteamPayInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_CREATEORDER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Deduct = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Deduct { static constexpr ::std::uintptr_t rva = 0x1DF11170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deduct"; using Fn = Fn_Deduct; };
    static ::System::Void Deduct(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_DEDUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_STEAMPAYMENTNETWORKREQUEST_DEDUCT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SteamPaymentNetworkRequest) == 0x10, "SteamPaymentNetworkRequest size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
