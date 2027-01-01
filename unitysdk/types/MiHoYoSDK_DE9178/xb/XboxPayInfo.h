#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXPAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF114B0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxPayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8753u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collectionsId = 0x10u;
    static constexpr ::std::size_t kField_countryCode = 0x18u;
    static constexpr ::std::size_t kField_orderNo = 0x20u;
    static constexpr ::std::size_t kField_skuId = 0x28u;
    static constexpr ::std::size_t kField_xuid = 0x30u;
    static constexpr ::std::size_t kField_paramsInfo = 0x38u;
    static constexpr ::std::size_t kField_productData = 0x40u;
    static constexpr ::std::size_t kField_storeId = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF114B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxPayInfo_TypeDefinitionIndex = 8753u;
#pragma pack(push, 1)
class XboxPayInfo : public ::Il2CppObject {
public:
    ::System::String* collectionsId; // 0x10
    ::System::String* countryCode; // 0x18
    ::System::String* orderNo; // 0x20
    ::System::String* skuId; // 0x28
    ::System::String* xuid; // 0x30
    ::MiHoYo::SDK::JSONNode* paramsInfo; // 0x38
    ::MiHoYo::SDK::PC::OS::ProductData* productData; // 0x40
    ::System::String* storeId; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF114B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXPAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXPAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxPayInfo) == 0x50, "XboxPayInfo size mismatch");
static_assert(offsetof(XboxPayInfo, collectionsId) == 0x10, "XboxPayInfo.collectionsId offset mismatch");
static_assert(offsetof(XboxPayInfo, countryCode) == 0x18, "XboxPayInfo.countryCode offset mismatch");
static_assert(offsetof(XboxPayInfo, orderNo) == 0x20, "XboxPayInfo.orderNo offset mismatch");
static_assert(offsetof(XboxPayInfo, skuId) == 0x28, "XboxPayInfo.skuId offset mismatch");
static_assert(offsetof(XboxPayInfo, xuid) == 0x30, "XboxPayInfo.xuid offset mismatch");
static_assert(offsetof(XboxPayInfo, paramsInfo) == 0x38, "XboxPayInfo.paramsInfo offset mismatch");
static_assert(offsetof(XboxPayInfo, productData) == 0x40, "XboxPayInfo.productData offset mismatch");
static_assert(offsetof(XboxPayInfo, storeId) == 0x48, "XboxPayInfo.storeId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
