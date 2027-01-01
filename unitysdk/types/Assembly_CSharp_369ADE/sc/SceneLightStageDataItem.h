#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SCENELIGHTSTAGEDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51EB0)

namespace offsets {
struct SceneLightStageDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49264u;
    static constexpr ::std::size_t kSize = 0x38u;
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
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneLightStageDataItem_TypeDefinitionIndex = 49264u;
#pragma pack(push, 1)
class SceneLightStageDataItem : public ::Il2CppObject {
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
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTSTAGEDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTSTAGEDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneLightStageDataItem) == 0x38, "SceneLightStageDataItem size mismatch");
static_assert(offsetof(SceneLightStageDataItem, StageNameConfig) == 0x10, "SceneLightStageDataItem.StageNameConfig offset mismatch");
static_assert(offsetof(SceneLightStageDataItem, intensityFadeInSpeed) == 0x18, "SceneLightStageDataItem.intensityFadeInSpeed offset mismatch");
static_assert(offsetof(SceneLightStageDataItem, intensityFadeOutSpeed) == 0x1C, "SceneLightStageDataItem.intensityFadeOutSpeed offset mismatch");
static_assert(offsetof(SceneLightStageDataItem, lodFadeInSpeed) == 0x20, "SceneLightStageDataItem.lodFadeInSpeed offset mismatch");
static_assert(offsetof(SceneLightStageDataItem, lodFadeOutSpeed) == 0x24, "SceneLightStageDataItem.lodFadeOutSpeed offset mismatch");
static_assert(offsetof(SceneLightStageDataItem, deadLockDectectTime) == 0x28, "SceneLightStageDataItem.deadLockDectectTime offset mismatch");
static_assert(offsetof(SceneLightStageDataItem, singleFrameInitLightCount) == 0x2C, "SceneLightStageDataItem.singleFrameInitLightCount offset mismatch");
static_assert(offsetof(SceneLightStageDataItem, singleFrameUnloadLightCount) == 0x30, "SceneLightStageDataItem.singleFrameUnloadLightCount offset mismatch");
static_assert(offsetof(SceneLightStageDataItem, flushCount) == 0x34, "SceneLightStageDataItem.flushCount offset mismatch");
UNITYSDK_DIAG_POP
