#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_GOOGLEPURCHASEEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEDF310)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct GooglePurchaseExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8622u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_purchaseToken = 0x10u;
    static constexpr ::std::size_t kField_purchaseState = 0x18u;
    static constexpr ::std::size_t kField_acknowledged = 0x1Cu;
    static constexpr ::std::size_t kField_quantity = 0x20u;
    static constexpr ::std::size_t kField_purchaseTime = 0x28u;
    static constexpr ::std::size_t kField_packageName = 0x30u;
    static constexpr ::std::size_t kField_signature = 0x38u;
    static constexpr ::std::size_t kField_originalJson = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEDF310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GooglePurchaseExtension_TypeDefinitionIndex = 8622u;
#pragma pack(push, 1)
class GooglePurchaseExtension : public ::Il2CppObject {
public:
    ::System::String* purchaseToken; // 0x10
    ::System::Int32 purchaseState; // 0x18
    ::System::Boolean acknowledged; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 quantity; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Int64 purchaseTime; // 0x28
    ::System::String* packageName; // 0x30
    ::System::String* signature; // 0x38
    ::System::String* originalJson; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEDF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOOGLEPURCHASEEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOOGLEPURCHASEEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GooglePurchaseExtension) == 0x48, "GooglePurchaseExtension size mismatch");
static_assert(offsetof(GooglePurchaseExtension, purchaseToken) == 0x10, "GooglePurchaseExtension.purchaseToken offset mismatch");
static_assert(offsetof(GooglePurchaseExtension, purchaseState) == 0x18, "GooglePurchaseExtension.purchaseState offset mismatch");
static_assert(offsetof(GooglePurchaseExtension, acknowledged) == 0x1C, "GooglePurchaseExtension.acknowledged offset mismatch");
static_assert(offsetof(GooglePurchaseExtension, quantity) == 0x20, "GooglePurchaseExtension.quantity offset mismatch");
static_assert(offsetof(GooglePurchaseExtension, purchaseTime) == 0x28, "GooglePurchaseExtension.purchaseTime offset mismatch");
static_assert(offsetof(GooglePurchaseExtension, packageName) == 0x30, "GooglePurchaseExtension.packageName offset mismatch");
static_assert(offsetof(GooglePurchaseExtension, signature) == 0x38, "GooglePurchaseExtension.signature offset mismatch");
static_assert(offsetof(GooglePurchaseExtension, originalJson) == 0x40, "GooglePurchaseExtension.originalJson offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
