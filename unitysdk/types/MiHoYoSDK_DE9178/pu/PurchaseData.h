#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_PURCHASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0F710)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct PurchaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8681u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_productIdentifier = 0x10u;
    static constexpr ::std::size_t kField_transactionId = 0x18u;
    static constexpr ::std::size_t kField_google = 0x20u;
    static constexpr ::std::size_t kField_steam = 0x28u;
    static constexpr ::std::size_t kField_xbox = 0x30u;
    static constexpr ::std::size_t kField_epic = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF0F710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PurchaseData_TypeDefinitionIndex = 8681u;
#pragma pack(push, 1)
class PurchaseData : public ::Il2CppObject {
public:
    ::System::String* productIdentifier; // 0x10
    ::System::String* transactionId; // 0x18
    ::MiHoYo::SDK::PC::OS::GooglePurchaseExtension* google; // 0x20
    ::MiHoYo::SDK::PC::OS::SteamPurchaseExtension* steam; // 0x28
    ::MiHoYo::SDK::PC::OS::XboxPurchaseExtension* xbox; // 0x30
    ::MiHoYo::SDK::PC::OS::EpicPurchaseExtension* epic; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF0F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PURCHASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PURCHASEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PurchaseData) == 0x40, "PurchaseData size mismatch");
static_assert(offsetof(PurchaseData, productIdentifier) == 0x10, "PurchaseData.productIdentifier offset mismatch");
static_assert(offsetof(PurchaseData, transactionId) == 0x18, "PurchaseData.transactionId offset mismatch");
static_assert(offsetof(PurchaseData, google) == 0x20, "PurchaseData.google offset mismatch");
static_assert(offsetof(PurchaseData, steam) == 0x28, "PurchaseData.steam offset mismatch");
static_assert(offsetof(PurchaseData, xbox) == 0x30, "PurchaseData.xbox offset mismatch");
static_assert(offsetof(PurchaseData, epic) == 0x38, "PurchaseData.epic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
