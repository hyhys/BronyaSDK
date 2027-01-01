#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DEVICESETTINGGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D36E0)
#define RPG_GAMECORE_DEVICESETTINGGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D34A0)

namespace RPG::GameCore {
namespace offsets {
struct DeviceSettingGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17065u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SettingName = 0x10u;
    static constexpr ::std::size_t kField_PlatformName = 0x18u;
    static constexpr ::std::size_t kField_MemoryMin = 0x20u;
    static constexpr ::std::size_t kField_MemoryMax = 0x24u;
    static constexpr ::std::size_t kField_Setting = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D36E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D34A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceSettingGroup_TypeDefinitionIndex = 17065u;
#pragma pack(push, 1)
class DeviceSettingGroup : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SettingName; // 0x10
    ::Il2CppArray<::System::String*>* PlatformName; // 0x18
    ::System::Int32 MemoryMin; // 0x20
    ::System::Int32 MemoryMax; // 0x24
    ::RPG::GameCore::DeviceSettingInfo* Setting; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICESETTINGGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICESETTINGGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceSettingGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DeviceSettingGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICESETTINGGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceSettingGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICESETTINGGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceSettingGroup) == 0x30, "DeviceSettingGroup size mismatch");
static_assert(offsetof(DeviceSettingGroup, SettingName) == 0x10, "DeviceSettingGroup.SettingName offset mismatch");
static_assert(offsetof(DeviceSettingGroup, PlatformName) == 0x18, "DeviceSettingGroup.PlatformName offset mismatch");
static_assert(offsetof(DeviceSettingGroup, MemoryMin) == 0x20, "DeviceSettingGroup.MemoryMin offset mismatch");
static_assert(offsetof(DeviceSettingGroup, MemoryMax) == 0x24, "DeviceSettingGroup.MemoryMax offset mismatch");
static_assert(offsetof(DeviceSettingGroup, Setting) == 0x28, "DeviceSettingGroup.Setting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
