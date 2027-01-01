#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEPRODUCT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EAC6B0)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleProduct_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9102u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_productLabel = 0x0u;
    static constexpr ::std::size_t kField_productName = 0x8u;
    static constexpr ::std::size_t kField_longDescription = 0x10u;
    static constexpr ::std::size_t kField_skuLabel = 0x18u;
    static constexpr ::std::size_t kField_price = 0x20u;
    static constexpr ::std::size_t kField_intPrice = 0x28u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EAC6B0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleProduct_TypeDefinitionIndex = 9102u;
#pragma pack(push, 1)
struct ConsoleProduct {
    ::System::String* productLabel; // 0x0
    ::System::String* productName; // 0x8
    ::System::String* longDescription; // 0x10
    ::System::String* skuLabel; // 0x18
    ::System::String* price; // 0x20
    ::System::UInt64 intPrice; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EAC6B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEPRODUCT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEPRODUCT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleProduct) == 0x30, "ConsoleProduct size mismatch");
static_assert(offsetof(ConsoleProduct, productLabel) == 0x0, "ConsoleProduct.productLabel offset mismatch");
static_assert(offsetof(ConsoleProduct, productName) == 0x8, "ConsoleProduct.productName offset mismatch");
static_assert(offsetof(ConsoleProduct, longDescription) == 0x10, "ConsoleProduct.longDescription offset mismatch");
static_assert(offsetof(ConsoleProduct, skuLabel) == 0x18, "ConsoleProduct.skuLabel offset mismatch");
static_assert(offsetof(ConsoleProduct, price) == 0x20, "ConsoleProduct.price offset mismatch");
static_assert(offsetof(ConsoleProduct, intPrice) == 0x28, "ConsoleProduct.intPrice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
