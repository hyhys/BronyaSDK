#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXPURCHASEEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF12430)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxPurchaseExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8745u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_xuid = 0x10u;
    static constexpr ::std::size_t kField_storeId = 0x18u;
    static constexpr ::std::size_t kField_skuId = 0x20u;
    static constexpr ::std::size_t kField_collectionsId = 0x28u;
    static constexpr ::std::size_t kField_quantity = 0x30u;
    static constexpr ::std::size_t kField_trackingId = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF12430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxPurchaseExtension_TypeDefinitionIndex = 8745u;
#pragma pack(push, 1)
class XboxPurchaseExtension : public ::Il2CppObject {
public:
    ::System::String* xuid; // 0x10
    ::System::String* storeId; // 0x18
    ::System::String* skuId; // 0x20
    ::System::String* collectionsId; // 0x28
    ::System::Int32 quantity; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* trackingId; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF12430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXPURCHASEEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXPURCHASEEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxPurchaseExtension) == 0x40, "XboxPurchaseExtension size mismatch");
static_assert(offsetof(XboxPurchaseExtension, xuid) == 0x10, "XboxPurchaseExtension.xuid offset mismatch");
static_assert(offsetof(XboxPurchaseExtension, storeId) == 0x18, "XboxPurchaseExtension.storeId offset mismatch");
static_assert(offsetof(XboxPurchaseExtension, skuId) == 0x20, "XboxPurchaseExtension.skuId offset mismatch");
static_assert(offsetof(XboxPurchaseExtension, collectionsId) == 0x28, "XboxPurchaseExtension.collectionsId offset mismatch");
static_assert(offsetof(XboxPurchaseExtension, quantity) == 0x30, "XboxPurchaseExtension.quantity offset mismatch");
static_assert(offsetof(XboxPurchaseExtension, trackingId) == 0x38, "XboxPurchaseExtension.trackingId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
