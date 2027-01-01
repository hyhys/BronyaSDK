#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_GOOGLEPLAYBILLINGPAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEDF300)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct GooglePlayBillingPayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8814u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_paramsInfo = 0x10u;
    static constexpr ::std::size_t kField_purchaseData = 0x18u;
    static constexpr ::std::size_t kField_productData = 0x20u;
    static constexpr ::std::size_t kField_orderNo = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEDF300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GooglePlayBillingPayInfo_TypeDefinitionIndex = 8814u;
#pragma pack(push, 1)
class GooglePlayBillingPayInfo : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONNode* paramsInfo; // 0x10
    ::MiHoYo::SDK::PC::OS::PurchaseData* purchaseData; // 0x18
    ::MiHoYo::SDK::PC::OS::ProductData* productData; // 0x20
    ::System::String* orderNo; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEDF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOOGLEPLAYBILLINGPAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOOGLEPLAYBILLINGPAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GooglePlayBillingPayInfo) == 0x30, "GooglePlayBillingPayInfo size mismatch");
static_assert(offsetof(GooglePlayBillingPayInfo, paramsInfo) == 0x10, "GooglePlayBillingPayInfo.paramsInfo offset mismatch");
static_assert(offsetof(GooglePlayBillingPayInfo, purchaseData) == 0x18, "GooglePlayBillingPayInfo.purchaseData offset mismatch");
static_assert(offsetof(GooglePlayBillingPayInfo, productData) == 0x20, "GooglePlayBillingPayInfo.productData offset mismatch");
static_assert(offsetof(GooglePlayBillingPayInfo, orderNo) == 0x28, "GooglePlayBillingPayInfo.orderNo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
