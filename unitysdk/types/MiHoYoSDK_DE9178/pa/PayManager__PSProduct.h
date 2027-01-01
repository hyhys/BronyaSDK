#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_PAYMANAGER_PSPRODUCT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EB0750)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PayManager__PSProduct_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9030u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_productLabel = 0x0u;
    static constexpr ::std::size_t kField_productName = 0x8u;
    static constexpr ::std::size_t kField_longDescription = 0x10u;
    static constexpr ::std::size_t kField_skuLabel = 0x18u;
    static constexpr ::std::size_t kField_price = 0x20u;
    static constexpr ::std::size_t kField_intPrice = 0x28u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EB0750u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManager__PSProduct_TypeDefinitionIndex = 9030u;
#pragma pack(push, 1)
struct PayManager__PSProduct {
    ::System::String* productLabel; // 0x0
    ::System::String* productName; // 0x8
    ::System::String* longDescription; // 0x10
    ::System::String* skuLabel; // 0x18
    ::System::String* price; // 0x20
    ::System::UInt64 intPrice; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EB0750u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_PAYMANAGER_PSPRODUCT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_PAYMANAGER_PSPRODUCT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManager__PSProduct) == 0x30, "PayManager__PSProduct size mismatch");
static_assert(offsetof(PayManager__PSProduct, productLabel) == 0x0, "PayManager__PSProduct.productLabel offset mismatch");
static_assert(offsetof(PayManager__PSProduct, productName) == 0x8, "PayManager__PSProduct.productName offset mismatch");
static_assert(offsetof(PayManager__PSProduct, longDescription) == 0x10, "PayManager__PSProduct.longDescription offset mismatch");
static_assert(offsetof(PayManager__PSProduct, skuLabel) == 0x18, "PayManager__PSProduct.skuLabel offset mismatch");
static_assert(offsetof(PayManager__PSProduct, price) == 0x20, "PayManager__PSProduct.price offset mismatch");
static_assert(offsetof(PayManager__PSProduct, intPrice) == 0x28, "PayManager__PSProduct.intPrice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
