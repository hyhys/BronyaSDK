#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dp/DPFGFDPIIHP__LightSystemOption.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SCENELIGHTMANAGERCONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51DD0)

namespace offsets {
struct SceneLightManagerConfigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49262u;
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
    static constexpr ::std::size_t kField_enableV2WhiteList = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneLightManagerConfigData_TypeDefinitionIndex = 49262u;
#pragma pack(push, 1)
class SceneLightManagerConfigData : public ::UnityEngine::ScriptableObject {
public:
    using StageData = ::SceneLightManagerConfigData__StageData;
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
    ::std::uint8_t _pad_0x4A[0x6];
    ::Il2CppList<::SceneLightManagerConfigData__StageData*>* enableV2WhiteList; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTMANAGERCONFIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTMANAGERCONFIGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneLightManagerConfigData) == 0x58, "SceneLightManagerConfigData size mismatch");
static_assert(offsetof(SceneLightManagerConfigData, enbaleLightMangerV2) == 0x18, "SceneLightManagerConfigData.enbaleLightMangerV2 offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, useLightSystemOption) == 0x1C, "SceneLightManagerConfigData.useLightSystemOption offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, enableOutput) == 0x20, "SceneLightManagerConfigData.enableOutput offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, maxSceneManagedLightGameObjectPoolCount) == 0x24, "SceneLightManagerConfigData.maxSceneManagedLightGameObjectPoolCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, maxSceneManagedLightPoolCount) == 0x28, "SceneLightManagerConfigData.maxSceneManagedLightPoolCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, maxLoadBlockLRUCount) == 0x2C, "SceneLightManagerConfigData.maxLoadBlockLRUCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, maxLightweightDisableLightCount) == 0x30, "SceneLightManagerConfigData.maxLightweightDisableLightCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, maxLightCommandPoolCount) == 0x34, "SceneLightManagerConfigData.maxLightCommandPoolCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, loadingDelaySeconds) == 0x38, "SceneLightManagerConfigData.loadingDelaySeconds offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, loadingDelaySecondsChangeRange) == 0x3C, "SceneLightManagerConfigData.loadingDelaySecondsChangeRange offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, loadingDelaySecondsChangeSpeed) == 0x40, "SceneLightManagerConfigData.loadingDelaySecondsChangeSpeed offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, loadingDelayUpdateSpeed) == 0x44, "SceneLightManagerConfigData.loadingDelayUpdateSpeed offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, enablePVS) == 0x48, "SceneLightManagerConfigData.enablePVS offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, enableNewLightVolume) == 0x49, "SceneLightManagerConfigData.enableNewLightVolume offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData, enableV2WhiteList) == 0x50, "SceneLightManagerConfigData.enableV2WhiteList offset mismatch");
UNITYSDK_DIAG_POP
