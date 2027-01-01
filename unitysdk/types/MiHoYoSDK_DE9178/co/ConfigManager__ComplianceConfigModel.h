#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_COMPLIANCECONFIGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03EC0)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager__ComplianceConfigModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8267u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_available = 0x10u;
    static constexpr ::std::size_t kField_abtestOS = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager__ComplianceConfigModel_TypeDefinitionIndex = 8267u;
#pragma pack(push, 1)
class ConfigManager__ComplianceConfigModel : public ::Il2CppObject {
public:
    ::System::Boolean available; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppList<::MiHoYo::SDK::AbTestConfig*>* abtestOS; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_COMPLIANCECONFIGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_COMPLIANCECONFIGMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager__ComplianceConfigModel) == 0x20, "ConfigManager__ComplianceConfigModel size mismatch");
static_assert(offsetof(ConfigManager__ComplianceConfigModel, available) == 0x10, "ConfigManager__ComplianceConfigModel.available offset mismatch");
static_assert(offsetof(ConfigManager__ComplianceConfigModel, abtestOS) == 0x18, "ConfigManager__ComplianceConfigModel.abtestOS offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
