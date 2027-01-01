#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DYNAMICRESOLUTIONSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10A90)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__DynamicResolutionSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39251u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_ScaleLowerBound = 0x14u;
    static constexpr ::std::size_t kField_ScaleUpperBound = 0x18u;
    static constexpr ::std::size_t kField_FrameSize = 0x1Cu;
    static constexpr ::std::size_t kField_FrameThresholdUpScale = 0x20u;
    static constexpr ::std::size_t kField_FrameThresholdDownScale = 0x24u;
    static constexpr ::std::size_t kField_ScalePerFrame = 0x28u;
    static constexpr ::std::size_t kField_WeightExp = 0x2Cu;
    static constexpr ::std::size_t kField_TimeBudget = 0x30u;
    static constexpr ::std::size_t kField_DebugScale = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__DynamicResolutionSettings_TypeDefinitionIndex = 39251u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__DynamicResolutionSettings : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single ScaleLowerBound; // 0x14
    ::System::Single ScaleUpperBound; // 0x18
    ::System::Int32 FrameSize; // 0x1C
    ::System::Int32 FrameThresholdUpScale; // 0x20
    ::System::Int32 FrameThresholdDownScale; // 0x24
    ::System::Single ScalePerFrame; // 0x28
    ::System::Single WeightExp; // 0x2C
    ::System::Single TimeBudget; // 0x30
    ::System::Single DebugScale; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DYNAMICRESOLUTIONSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DYNAMICRESOLUTIONSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__DynamicResolutionSettings) == 0x38, "CRPGraphicsSettingsData__DynamicResolutionSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DynamicResolutionSettings, Enable) == 0x10, "CRPGraphicsSettingsData__DynamicResolutionSettings.Enable offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DynamicResolutionSettings, ScaleLowerBound) == 0x14, "CRPGraphicsSettingsData__DynamicResolutionSettings.ScaleLowerBound offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DynamicResolutionSettings, ScaleUpperBound) == 0x18, "CRPGraphicsSettingsData__DynamicResolutionSettings.ScaleUpperBound offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DynamicResolutionSettings, FrameSize) == 0x1C, "CRPGraphicsSettingsData__DynamicResolutionSettings.FrameSize offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DynamicResolutionSettings, FrameThresholdUpScale) == 0x20, "CRPGraphicsSettingsData__DynamicResolutionSettings.FrameThresholdUpScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DynamicResolutionSettings, FrameThresholdDownScale) == 0x24, "CRPGraphicsSettingsData__DynamicResolutionSettings.FrameThresholdDownScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DynamicResolutionSettings, ScalePerFrame) == 0x28, "CRPGraphicsSettingsData__DynamicResolutionSettings.ScalePerFrame offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DynamicResolutionSettings, WeightExp) == 0x2C, "CRPGraphicsSettingsData__DynamicResolutionSettings.WeightExp offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DynamicResolutionSettings, TimeBudget) == 0x30, "CRPGraphicsSettingsData__DynamicResolutionSettings.TimeBudget offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DynamicResolutionSettings, DebugScale) == 0x34, "CRPGraphicsSettingsData__DynamicResolutionSettings.DebugScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
