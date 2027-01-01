#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDPRODUCT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EB00F0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldProduct_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8873u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_productLabel = 0x0u;
    static constexpr ::std::size_t kField_productName = 0x8u;
    static constexpr ::std::size_t kField_longDescription = 0x10u;
    static constexpr ::std::size_t kField_skuLabel = 0x18u;
    static constexpr ::std::size_t kField_price = 0x20u;
    static constexpr ::std::size_t kField_intPrice = 0x28u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EB00F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldProduct_TypeDefinitionIndex = 8873u;
#pragma pack(push, 1)
struct HandheldProduct {
    ::System::String* productLabel; // 0x0
    ::System::String* productName; // 0x8
    ::System::String* longDescription; // 0x10
    ::System::String* skuLabel; // 0x18
    ::System::String* price; // 0x20
    ::System::UInt64 intPrice; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EB00F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDPRODUCT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDPRODUCT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldProduct) == 0x30, "HandheldProduct size mismatch");
static_assert(offsetof(HandheldProduct, productLabel) == 0x0, "HandheldProduct.productLabel offset mismatch");
static_assert(offsetof(HandheldProduct, productName) == 0x8, "HandheldProduct.productName offset mismatch");
static_assert(offsetof(HandheldProduct, longDescription) == 0x10, "HandheldProduct.longDescription offset mismatch");
static_assert(offsetof(HandheldProduct, skuLabel) == 0x18, "HandheldProduct.skuLabel offset mismatch");
static_assert(offsetof(HandheldProduct, price) == 0x20, "HandheldProduct.price offset mismatch");
static_assert(offsetof(HandheldProduct, intPrice) == 0x28, "HandheldProduct.intPrice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
