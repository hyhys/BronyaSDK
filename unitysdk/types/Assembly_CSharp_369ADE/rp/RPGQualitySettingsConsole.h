#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_RPGQUALITYSETTINGSCONSOLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF245DF0)

namespace RPG::Client {
namespace offsets {
struct RPGQualitySettingsConsole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71091u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Resolution = 0x10u;
    static constexpr ::std::size_t kField_PerDeviceSettings = 0x18u;
    static constexpr ::std::size_t kField_PerPlatformSettings = 0x20u;
    static constexpr ::std::size_t kField_High = 0x28u;
    static constexpr ::std::size_t kField_Detail = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF245DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGQualitySettingsConsole_TypeDefinitionIndex = 71091u;
#pragma pack(push, 1)
class RPGQualitySettingsConsole : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2Int Resolution; // 0x10
    ::RPG::GameCore::DeviceInfo* PerDeviceSettings; // 0x18
    ::RPG::Client::RPGQualitySettingsPerPlatform* PerPlatformSettings; // 0x20
    ::RPG::Client::RPGQualitySettingsModel* High; // 0x28
    ::RPG::Client::RPGQualitySettingsPresetDetailConsole* Detail; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF245DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGQUALITYSETTINGSCONSOLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGQUALITYSETTINGSCONSOLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGQualitySettingsConsole) == 0x38, "RPGQualitySettingsConsole size mismatch");
static_assert(offsetof(RPGQualitySettingsConsole, Resolution) == 0x10, "RPGQualitySettingsConsole.Resolution offset mismatch");
static_assert(offsetof(RPGQualitySettingsConsole, PerDeviceSettings) == 0x18, "RPGQualitySettingsConsole.PerDeviceSettings offset mismatch");
static_assert(offsetof(RPGQualitySettingsConsole, PerPlatformSettings) == 0x20, "RPGQualitySettingsConsole.PerPlatformSettings offset mismatch");
static_assert(offsetof(RPGQualitySettingsConsole, High) == 0x28, "RPGQualitySettingsConsole.High offset mismatch");
static_assert(offsetof(RPGQualitySettingsConsole, Detail) == 0x30, "RPGQualitySettingsConsole.Detail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
