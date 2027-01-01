#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RPGQUALITYSETTINGSPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0xF245E30)

namespace RPG::Client {
namespace offsets {
struct RPGQualitySettingsPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71089u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerPlatformSettings = 0x10u;
    static constexpr ::std::size_t kField_VeryHigh = 0x18u;
    static constexpr ::std::size_t kField_High = 0x20u;
    static constexpr ::std::size_t kField_Medium = 0x28u;
    static constexpr ::std::size_t kField_Low = 0x30u;
    static constexpr ::std::size_t kField_VeryLow = 0x38u;
    static constexpr ::std::size_t kField_Details = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF245E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGQualitySettingsPreset_TypeDefinitionIndex = 71089u;
#pragma pack(push, 1)
class RPGQualitySettingsPreset : public ::Il2CppObject {
public:
    ::RPG::Client::RPGQualitySettingsPerPlatform* PerPlatformSettings; // 0x10
    ::RPG::Client::RPGQualitySettingsModel* VeryHigh; // 0x18
    ::RPG::Client::RPGQualitySettingsModel* High; // 0x20
    ::RPG::Client::RPGQualitySettingsModel* Medium; // 0x28
    ::RPG::Client::RPGQualitySettingsModel* Low; // 0x30
    ::RPG::Client::RPGQualitySettingsModel* VeryLow; // 0x38
    ::RPG::Client::RPGQualitySettingsPresetDetail* Details; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF245E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGQUALITYSETTINGSPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGQUALITYSETTINGSPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGQualitySettingsPreset) == 0x48, "RPGQualitySettingsPreset size mismatch");
static_assert(offsetof(RPGQualitySettingsPreset, PerPlatformSettings) == 0x10, "RPGQualitySettingsPreset.PerPlatformSettings offset mismatch");
static_assert(offsetof(RPGQualitySettingsPreset, VeryHigh) == 0x18, "RPGQualitySettingsPreset.VeryHigh offset mismatch");
static_assert(offsetof(RPGQualitySettingsPreset, High) == 0x20, "RPGQualitySettingsPreset.High offset mismatch");
static_assert(offsetof(RPGQualitySettingsPreset, Medium) == 0x28, "RPGQualitySettingsPreset.Medium offset mismatch");
static_assert(offsetof(RPGQualitySettingsPreset, Low) == 0x30, "RPGQualitySettingsPreset.Low offset mismatch");
static_assert(offsetof(RPGQualitySettingsPreset, VeryLow) == 0x38, "RPGQualitySettingsPreset.VeryLow offset mismatch");
static_assert(offsetof(RPGQualitySettingsPreset, Details) == 0x40, "RPGQualitySettingsPreset.Details offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
