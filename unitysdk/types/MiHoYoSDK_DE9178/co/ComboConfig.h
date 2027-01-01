#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COMBOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBECA00)

namespace MiHoYo::SDK {
namespace offsets {
struct ComboConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7964u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_protocol = 0x10u;
    static constexpr ::std::size_t kField_qrEnabled = 0x11u;
    static constexpr ::std::size_t kField_announceURL = 0x18u;
    static constexpr ::std::size_t kField_userCenterEnabled = 0x20u;
    static constexpr ::std::size_t kField_qrEnabledApps = 0x28u;
    static constexpr ::std::size_t kField_qrAppIcons = 0x30u;
    static constexpr ::std::size_t kField_qrAppDisplayName = 0x38u;
    static constexpr ::std::size_t kField_qrCloudDisplayName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBECA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboConfig_TypeDefinitionIndex = 7964u;
#pragma pack(push, 1)
class ComboConfig : public ::Il2CppObject {
public:
    ::System::Boolean protocol; // 0x10
    ::System::Boolean qrEnabled; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* announceURL; // 0x18
    ::System::Boolean userCenterEnabled; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::MiHoYo::SDK::QREnabledApps* qrEnabledApps; // 0x28
    ::MiHoYo::SDK::QRAppIcons* qrAppIcons; // 0x30
    ::System::String* qrAppDisplayName; // 0x38
    ::System::String* qrCloudDisplayName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBECA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMBOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMBOCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboConfig) == 0x48, "ComboConfig size mismatch");
static_assert(offsetof(ComboConfig, protocol) == 0x10, "ComboConfig.protocol offset mismatch");
static_assert(offsetof(ComboConfig, qrEnabled) == 0x11, "ComboConfig.qrEnabled offset mismatch");
static_assert(offsetof(ComboConfig, announceURL) == 0x18, "ComboConfig.announceURL offset mismatch");
static_assert(offsetof(ComboConfig, userCenterEnabled) == 0x20, "ComboConfig.userCenterEnabled offset mismatch");
static_assert(offsetof(ComboConfig, qrEnabledApps) == 0x28, "ComboConfig.qrEnabledApps offset mismatch");
static_assert(offsetof(ComboConfig, qrAppIcons) == 0x30, "ComboConfig.qrAppIcons offset mismatch");
static_assert(offsetof(ComboConfig, qrAppDisplayName) == 0x38, "ComboConfig.qrAppDisplayName offset mismatch");
static_assert(offsetof(ComboConfig, qrCloudDisplayName) == 0x40, "ComboConfig.qrCloudDisplayName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
