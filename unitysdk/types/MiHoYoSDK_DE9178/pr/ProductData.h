#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_PRODUCTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0F700)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct ProductData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8680u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_productIdentifier = 0x10u;
    static constexpr ::std::size_t kField_localizedTitle = 0x18u;
    static constexpr ::std::size_t kField_localizedDescription = 0x20u;
    static constexpr ::std::size_t kField_productName = 0x28u;
    static constexpr ::std::size_t kField_currencyCode = 0x30u;
    static constexpr ::std::size_t kField_showPrice = 0x38u;
    static constexpr ::std::size_t kField_price = 0x40u;
    static constexpr ::std::size_t kField_offerId = 0x48u;
    static constexpr ::std::size_t kField_xbox = 0x50u;
    static constexpr ::std::size_t kField_epic = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF0F700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProductData_TypeDefinitionIndex = 8680u;
#pragma pack(push, 1)
class ProductData : public ::Il2CppObject {
public:
    ::System::String* productIdentifier; // 0x10
    ::System::String* localizedTitle; // 0x18
    ::System::String* localizedDescription; // 0x20
    ::System::String* productName; // 0x28
    ::System::String* currencyCode; // 0x30
    ::System::String* showPrice; // 0x38
    ::System::Double price; // 0x40
    ::System::String* offerId; // 0x48
    ::MiHoYo::SDK::PC::OS::XboxProductExtension* xbox; // 0x50
    ::MiHoYo::SDK::PC::OS::EpicProductExtension* epic; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF0F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PRODUCTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PRODUCTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProductData) == 0x60, "ProductData size mismatch");
static_assert(offsetof(ProductData, productIdentifier) == 0x10, "ProductData.productIdentifier offset mismatch");
static_assert(offsetof(ProductData, localizedTitle) == 0x18, "ProductData.localizedTitle offset mismatch");
static_assert(offsetof(ProductData, localizedDescription) == 0x20, "ProductData.localizedDescription offset mismatch");
static_assert(offsetof(ProductData, productName) == 0x28, "ProductData.productName offset mismatch");
static_assert(offsetof(ProductData, currencyCode) == 0x30, "ProductData.currencyCode offset mismatch");
static_assert(offsetof(ProductData, showPrice) == 0x38, "ProductData.showPrice offset mismatch");
static_assert(offsetof(ProductData, price) == 0x40, "ProductData.price offset mismatch");
static_assert(offsetof(ProductData, offerId) == 0x48, "ProductData.offerId offset mismatch");
static_assert(offsetof(ProductData, xbox) == 0x50, "ProductData.xbox offset mismatch");
static_assert(offsetof(ProductData, epic) == 0x58, "ProductData.epic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
