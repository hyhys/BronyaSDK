#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF7076C0)
#define RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_SETFADEINOUTINTENSITY_OFFSET UNITYSDK_OFFSET(0xF7075C0)
#define RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_ISFORBIDFASTFADING_OFFSET UNITYSDK_OFFSET(0xF707670)
#define RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_GET_EXECUTEINPREFABINSTANCE_OFFSET UNITYSDK_OFFSET(0xF7076B0)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossLightsMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73411u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnvProfileA = 0x30u;
    static constexpr ::std::size_t kField_EnvProfileB = 0x38u;
    static constexpr ::std::size_t kField_EnableTSCFog = 0x40u;
    static constexpr ::std::size_t kField_IntensityThreshold = 0x44u;
    static constexpr ::std::size_t kField_SizeThreshold = 0x48u;
    static constexpr ::std::size_t kField_LightRangeReduction = 0x4Cu;
    static constexpr ::std::size_t kField_DisableClusterLightingOpt = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7076C0u;
    static constexpr ::std::uintptr_t kRva_SetFadeInOutIntensity = 0xF7075C0u;
    static constexpr int kSlot_SetFadeInOutIntensity = 13;
    static constexpr ::std::uintptr_t kRva_IsForbidFastFading = 0xF707670u;
    static constexpr int kSlot_IsForbidFastFading = 14;
    static constexpr ::std::uintptr_t kRva_get_ExecuteInPrefabInstance = 0xF7076B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossLightsMonoPlugin_TypeDefinitionIndex = 73411u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossLightsMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::EnviromentSystem::EnviromentProfile* EnvProfileA; // 0x30
    ::EnviromentSystem::EnviromentProfile* EnvProfileB; // 0x38
    ::System::Boolean EnableTSCFog; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single IntensityThreshold; // 0x44
    ::System::Single SizeThreshold; // 0x48
    ::System::Single LightRangeReduction; // 0x4C
    ::System::Boolean DisableClusterLightingOpt; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7076C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFadeInOutIntensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFadeInOutIntensity { static constexpr ::std::uintptr_t rva = 0xF7075C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SetFadeInOutIntensity"; using Fn = Fn_SetFadeInOutIntensity; };
    ::System::Void SetFadeInOutIntensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_SETFADEINOUTINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_SETFADEINOUTINTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFadeInOutIntensity(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_IsForbidFastFading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsForbidFastFading { static constexpr ::std::uintptr_t rva = 0xF707670u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsForbidFastFading"; using Fn = Fn_IsForbidFastFading; };
    ::System::Boolean IsForbidFastFading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_ISFORBIDFASTFADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_ISFORBIDFASTFADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsForbidFastFading() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ExecuteInPrefabInstance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecuteInPrefabInstance { static constexpr ::std::uintptr_t rva = 0xF7076B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecuteInPrefabInstance"; using Fn = Fn_get_ExecuteInPrefabInstance; };
    ::System::Boolean get_ExecuteInPrefabInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_GET_EXECUTEINPREFABINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSMONOPLUGIN_GET_EXECUTEINPREFABINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossLightsMonoPlugin) == 0x58, "TimeSpaceCrisscrossLightsMonoPlugin size mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsMonoPlugin, EnvProfileA) == 0x30, "TimeSpaceCrisscrossLightsMonoPlugin.EnvProfileA offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsMonoPlugin, EnvProfileB) == 0x38, "TimeSpaceCrisscrossLightsMonoPlugin.EnvProfileB offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsMonoPlugin, EnableTSCFog) == 0x40, "TimeSpaceCrisscrossLightsMonoPlugin.EnableTSCFog offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsMonoPlugin, IntensityThreshold) == 0x44, "TimeSpaceCrisscrossLightsMonoPlugin.IntensityThreshold offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsMonoPlugin, SizeThreshold) == 0x48, "TimeSpaceCrisscrossLightsMonoPlugin.SizeThreshold offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsMonoPlugin, LightRangeReduction) == 0x4C, "TimeSpaceCrisscrossLightsMonoPlugin.LightRangeReduction offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsMonoPlugin, DisableClusterLightingOpt) == 0x50, "TimeSpaceCrisscrossLightsMonoPlugin.DisableClusterLightingOpt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
