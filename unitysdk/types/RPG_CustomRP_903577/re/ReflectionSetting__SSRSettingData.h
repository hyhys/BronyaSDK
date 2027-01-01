#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_REFLECTIONSETTING_SSRSETTINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC7BBF0)

namespace RPG::CustomRP {
namespace offsets {
struct ReflectionSetting__SSRSettingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39442u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsMobile = 0x10u;
    static constexpr ::std::size_t kField_HizTrace = 0x11u;
    static constexpr ::std::size_t kField_RenderScale = 0x14u;
    static constexpr ::std::size_t kField_RenderHeightClamp = 0x18u;
    static constexpr ::std::size_t kField_NumSteps = 0x1Cu;
    static constexpr ::std::size_t kField_NumRays = 0x20u;
    static constexpr ::std::size_t kField_NumResolve = 0x24u;
    static constexpr ::std::size_t kField_RoughnessBias = 0x28u;
    static constexpr ::std::size_t kField_ScreenFadeDist = 0x2Cu;
    static constexpr ::std::size_t kField_UsePreviousFrameColor = 0x30u;
    static constexpr ::std::size_t kField_EnableSpatialFilter = 0x31u;
    static constexpr ::std::size_t kField_EnableBilateralFilter = 0x32u;
    static constexpr ::std::size_t kField_EnableSDFTrace = 0x33u;
    static constexpr ::std::size_t kField_MaxRaysPerPixel = 0x34u;
    static constexpr ::std::size_t kField_TemporalStaticWeight = 0x38u;
    static constexpr ::std::size_t kField_TemporalDynamicWeight = 0x3Cu;
    static constexpr ::std::size_t kField_Thickness = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC7BBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionSetting__SSRSettingData_TypeDefinitionIndex = 39442u;
#pragma pack(push, 1)
class ReflectionSetting__SSRSettingData : public ::Il2CppObject {
public:
    ::System::Boolean IsMobile; // 0x10
    ::System::Boolean HizTrace; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single RenderScale; // 0x14
    ::System::Int32 RenderHeightClamp; // 0x18
    ::System::Int32 NumSteps; // 0x1C
    ::System::Int32 NumRays; // 0x20
    ::System::Int32 NumResolve; // 0x24
    ::System::Single RoughnessBias; // 0x28
    ::System::Single ScreenFadeDist; // 0x2C
    ::System::Boolean UsePreviousFrameColor; // 0x30
    ::System::Boolean EnableSpatialFilter; // 0x31
    ::System::Boolean EnableBilateralFilter; // 0x32
    ::System::Boolean EnableSDFTrace; // 0x33
    ::System::Int32 MaxRaysPerPixel; // 0x34
    ::System::Single TemporalStaticWeight; // 0x38
    ::System::Single TemporalDynamicWeight; // 0x3C
    ::System::Single Thickness; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC7BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONSETTING_SSRSETTINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONSETTING_SSRSETTINGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionSetting__SSRSettingData) == 0x48, "ReflectionSetting__SSRSettingData size mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, IsMobile) == 0x10, "ReflectionSetting__SSRSettingData.IsMobile offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, HizTrace) == 0x11, "ReflectionSetting__SSRSettingData.HizTrace offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, RenderScale) == 0x14, "ReflectionSetting__SSRSettingData.RenderScale offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, RenderHeightClamp) == 0x18, "ReflectionSetting__SSRSettingData.RenderHeightClamp offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, NumSteps) == 0x1C, "ReflectionSetting__SSRSettingData.NumSteps offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, NumRays) == 0x20, "ReflectionSetting__SSRSettingData.NumRays offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, NumResolve) == 0x24, "ReflectionSetting__SSRSettingData.NumResolve offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, RoughnessBias) == 0x28, "ReflectionSetting__SSRSettingData.RoughnessBias offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, ScreenFadeDist) == 0x2C, "ReflectionSetting__SSRSettingData.ScreenFadeDist offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, UsePreviousFrameColor) == 0x30, "ReflectionSetting__SSRSettingData.UsePreviousFrameColor offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, EnableSpatialFilter) == 0x31, "ReflectionSetting__SSRSettingData.EnableSpatialFilter offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, EnableBilateralFilter) == 0x32, "ReflectionSetting__SSRSettingData.EnableBilateralFilter offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, EnableSDFTrace) == 0x33, "ReflectionSetting__SSRSettingData.EnableSDFTrace offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, MaxRaysPerPixel) == 0x34, "ReflectionSetting__SSRSettingData.MaxRaysPerPixel offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, TemporalStaticWeight) == 0x38, "ReflectionSetting__SSRSettingData.TemporalStaticWeight offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, TemporalDynamicWeight) == 0x3C, "ReflectionSetting__SSRSettingData.TemporalDynamicWeight offset mismatch");
static_assert(offsetof(ReflectionSetting__SSRSettingData, Thickness) == 0x40, "ReflectionSetting__SSRSettingData.Thickness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
