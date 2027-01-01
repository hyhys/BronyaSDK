#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_EPICENTITLEMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7980)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct EpicEntitlementData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8619u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entitlementName = 0x10u;
    static constexpr ::std::size_t kField_entitlementId = 0x18u;
    static constexpr ::std::size_t kField_catalogItemId = 0x20u;
    static constexpr ::std::size_t kField_redeemed = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EpicEntitlementData_TypeDefinitionIndex = 8619u;
#pragma pack(push, 1)
class EpicEntitlementData : public ::Il2CppObject {
public:
    ::System::String* entitlementName; // 0x10
    ::System::String* entitlementId; // 0x18
    ::System::String* catalogItemId; // 0x20
    ::System::Boolean redeemed; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_EPICENTITLEMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_EPICENTITLEMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EpicEntitlementData) == 0x30, "EpicEntitlementData size mismatch");
static_assert(offsetof(EpicEntitlementData, entitlementName) == 0x10, "EpicEntitlementData.entitlementName offset mismatch");
static_assert(offsetof(EpicEntitlementData, entitlementId) == 0x18, "EpicEntitlementData.entitlementId offset mismatch");
static_assert(offsetof(EpicEntitlementData, catalogItemId) == 0x20, "EpicEntitlementData.catalogItemId offset mismatch");
static_assert(offsetof(EpicEntitlementData, redeemed) == 0x28, "EpicEntitlementData.redeemed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
