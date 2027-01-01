#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_PAYPLATCONFIGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03F20)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager__PayPlatConfigModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8258u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_available = 0x10u;
    static constexpr ::std::size_t kField_default_pay_platform = 0x11u;
    static constexpr ::std::size_t kField_abtest = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager__PayPlatConfigModel_TypeDefinitionIndex = 8258u;
#pragma pack(push, 1)
class ConfigManager__PayPlatConfigModel : public ::Il2CppObject {
public:
    ::System::Boolean available; // 0x10
    ::System::Boolean default_pay_platform; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::Il2CppList<::MiHoYo::SDK::ABTestInfo*>* abtest; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_PAYPLATCONFIGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_PAYPLATCONFIGMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager__PayPlatConfigModel) == 0x20, "ConfigManager__PayPlatConfigModel size mismatch");
static_assert(offsetof(ConfigManager__PayPlatConfigModel, available) == 0x10, "ConfigManager__PayPlatConfigModel.available offset mismatch");
static_assert(offsetof(ConfigManager__PayPlatConfigModel, default_pay_platform) == 0x11, "ConfigManager__PayPlatConfigModel.default_pay_platform offset mismatch");
static_assert(offsetof(ConfigManager__PayPlatConfigModel, abtest) == 0x18, "ConfigManager__PayPlatConfigModel.abtest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
