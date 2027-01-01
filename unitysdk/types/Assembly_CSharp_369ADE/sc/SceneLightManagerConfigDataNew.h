#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dp/DPFGFDPIIHP__LightSystemOption.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SCENENLIGHTMANAGER_SCENELIGHTMANAGERCONFIGDATANEW_CTOR_OFFSET UNITYSDK_OFFSET(0xFE59550)

namespace ScenenLightManager {
namespace offsets {
struct SceneLightManagerConfigDataNew_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51063u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enbaleLightMangerV2 = 0x18u;
    static constexpr ::std::size_t kField_useLightSystemOption = 0x1Cu;
    static constexpr ::std::size_t kField_enableOutput = 0x20u;
    static constexpr ::std::size_t kField_maxSceneManagedLightGameObjectPoolCount = 0x24u;
    static constexpr ::std::size_t kField_maxSceneManagedLightPoolCount = 0x28u;
    static constexpr ::std::size_t kField_maxLoadBlockLRUCount = 0x2Cu;
    static constexpr ::std::size_t kField_maxLightweightDisableLightCount = 0x30u;
    static constexpr ::std::size_t kField_maxLightCommandPoolCount = 0x34u;
    static constexpr ::std::size_t kField_loadingDelaySeconds = 0x38u;
    static constexpr ::std::size_t kField_loadingDelaySecondsChangeRange = 0x3Cu;
    static constexpr ::std::size_t kField_loadingDelaySecondsChangeSpeed = 0x40u;
    static constexpr ::std::size_t kField_loadingDelayUpdateSpeed = 0x44u;
    static constexpr ::std::size_t kField_enablePVS = 0x48u;
    static constexpr ::std::size_t kField_enableNewLightVolume = 0x49u;
    static constexpr ::std::size_t kField_enableLightVolumeExportOrder = 0x4Au;
    static constexpr ::std::size_t kField_enableV2WhiteList = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE59550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneLightManagerConfigDataNew_TypeDefinitionIndex = 51063u;
#pragma pack(push, 1)
class SceneLightManagerConfigDataNew : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean enbaleLightMangerV2; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::DPFGFDPIIHP__LightSystemOption useLightSystemOption; // 0x1C
    ::System::Boolean enableOutput; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 maxSceneManagedLightGameObjectPoolCount; // 0x24
    ::System::Int32 maxSceneManagedLightPoolCount; // 0x28
    ::System::Int32 maxLoadBlockLRUCount; // 0x2C
    ::System::Int32 maxLightweightDisableLightCount; // 0x30
    ::System::Int32 maxLightCommandPoolCount; // 0x34
    ::System::Single loadingDelaySeconds; // 0x38
    ::System::Single loadingDelaySecondsChangeRange; // 0x3C
    ::System::Single loadingDelaySecondsChangeSpeed; // 0x40
    ::System::Single loadingDelayUpdateSpeed; // 0x44
    ::System::Boolean enablePVS; // 0x48
    ::System::Boolean enableNewLightVolume; // 0x49
    ::System::Boolean enableLightVolumeExportOrder; // 0x4A
    ::std::uint8_t _pad_0x4B[0x5];
    ::Il2CppList<::SceneLightStageData*>* enableV2WhiteList; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE59550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_SCENELIGHTMANAGERCONFIGDATANEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_SCENELIGHTMANAGERCONFIGDATANEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneLightManagerConfigDataNew) == 0x58, "SceneLightManagerConfigDataNew size mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, enbaleLightMangerV2) == 0x18, "SceneLightManagerConfigDataNew.enbaleLightMangerV2 offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, useLightSystemOption) == 0x1C, "SceneLightManagerConfigDataNew.useLightSystemOption offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, enableOutput) == 0x20, "SceneLightManagerConfigDataNew.enableOutput offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, maxSceneManagedLightGameObjectPoolCount) == 0x24, "SceneLightManagerConfigDataNew.maxSceneManagedLightGameObjectPoolCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, maxSceneManagedLightPoolCount) == 0x28, "SceneLightManagerConfigDataNew.maxSceneManagedLightPoolCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, maxLoadBlockLRUCount) == 0x2C, "SceneLightManagerConfigDataNew.maxLoadBlockLRUCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, maxLightweightDisableLightCount) == 0x30, "SceneLightManagerConfigDataNew.maxLightweightDisableLightCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, maxLightCommandPoolCount) == 0x34, "SceneLightManagerConfigDataNew.maxLightCommandPoolCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, loadingDelaySeconds) == 0x38, "SceneLightManagerConfigDataNew.loadingDelaySeconds offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, loadingDelaySecondsChangeRange) == 0x3C, "SceneLightManagerConfigDataNew.loadingDelaySecondsChangeRange offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, loadingDelaySecondsChangeSpeed) == 0x40, "SceneLightManagerConfigDataNew.loadingDelaySecondsChangeSpeed offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, loadingDelayUpdateSpeed) == 0x44, "SceneLightManagerConfigDataNew.loadingDelayUpdateSpeed offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, enablePVS) == 0x48, "SceneLightManagerConfigDataNew.enablePVS offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, enableNewLightVolume) == 0x49, "SceneLightManagerConfigDataNew.enableNewLightVolume offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, enableLightVolumeExportOrder) == 0x4A, "SceneLightManagerConfigDataNew.enableLightVolumeExportOrder offset mismatch");
static_assert(offsetof(SceneLightManagerConfigDataNew, enableV2WhiteList) == 0x50, "SceneLightManagerConfigDataNew.enableV2WhiteList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
