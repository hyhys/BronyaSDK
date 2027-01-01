#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SCENELIGHTMANAGERCONFIGDATA_STAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51E40)

namespace offsets {
struct SceneLightManagerConfigData__StageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49263u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageNameConfig = 0x10u;
    static constexpr ::std::size_t kField_intensityFadeInSpeed = 0x18u;
    static constexpr ::std::size_t kField_intensityFadeOutSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_lodFadeInSpeed = 0x20u;
    static constexpr ::std::size_t kField_lodFadeOutSpeed = 0x24u;
    static constexpr ::std::size_t kField_deadLockDectectTime = 0x28u;
    static constexpr ::std::size_t kField_singleFrameInitLightCount = 0x2Cu;
    static constexpr ::std::size_t kField_singleFrameUnloadLightCount = 0x30u;
    static constexpr ::std::size_t kField_flushCount = 0x34u;
    static constexpr ::std::size_t kField_enableDynamicLightBlock = 0x38u;
    static constexpr ::std::size_t kField_useLightVolumeExportOrder = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneLightManagerConfigData__StageData_TypeDefinitionIndex = 49263u;
#pragma pack(push, 1)
class SceneLightManagerConfigData__StageData : public ::Il2CppObject {
public:
    ::System::String* StageNameConfig; // 0x10
    ::System::Single intensityFadeInSpeed; // 0x18
    ::System::Single intensityFadeOutSpeed; // 0x1C
    ::System::Single lodFadeInSpeed; // 0x20
    ::System::Single lodFadeOutSpeed; // 0x24
    ::System::Single deadLockDectectTime; // 0x28
    ::System::Int32 singleFrameInitLightCount; // 0x2C
    ::System::Int32 singleFrameUnloadLightCount; // 0x30
    ::System::Int32 flushCount; // 0x34
    ::System::Boolean enableDynamicLightBlock; // 0x38
    ::System::Boolean useLightVolumeExportOrder; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTMANAGERCONFIGDATA_STAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTMANAGERCONFIGDATA_STAGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneLightManagerConfigData__StageData) == 0x40, "SceneLightManagerConfigData__StageData size mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, StageNameConfig) == 0x10, "SceneLightManagerConfigData__StageData.StageNameConfig offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, intensityFadeInSpeed) == 0x18, "SceneLightManagerConfigData__StageData.intensityFadeInSpeed offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, intensityFadeOutSpeed) == 0x1C, "SceneLightManagerConfigData__StageData.intensityFadeOutSpeed offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, lodFadeInSpeed) == 0x20, "SceneLightManagerConfigData__StageData.lodFadeInSpeed offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, lodFadeOutSpeed) == 0x24, "SceneLightManagerConfigData__StageData.lodFadeOutSpeed offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, deadLockDectectTime) == 0x28, "SceneLightManagerConfigData__StageData.deadLockDectectTime offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, singleFrameInitLightCount) == 0x2C, "SceneLightManagerConfigData__StageData.singleFrameInitLightCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, singleFrameUnloadLightCount) == 0x30, "SceneLightManagerConfigData__StageData.singleFrameUnloadLightCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, flushCount) == 0x34, "SceneLightManagerConfigData__StageData.flushCount offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, enableDynamicLightBlock) == 0x38, "SceneLightManagerConfigData__StageData.enableDynamicLightBlock offset mismatch");
static_assert(offsetof(SceneLightManagerConfigData__StageData, useLightVolumeExportOrder) == 0x39, "SceneLightManagerConfigData__StageData.useLightVolumeExportOrder offset mismatch");
UNITYSDK_DIAG_POP
