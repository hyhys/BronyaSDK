#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_WATERSETTINGSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC8B730)

namespace RPG::CustomRP {
namespace offsets {
struct WaterSettingsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39444u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableReflection = 0x10u;
    static constexpr ::std::size_t kField_EnableRefraction = 0x11u;
    static constexpr ::std::size_t kField_NumSteps = 0x14u;
    static constexpr ::std::size_t kField_Thickness = 0x18u;
    static constexpr ::std::size_t kField_MarchingDistance = 0x1Cu;
    static constexpr ::std::size_t kField_UsePreviousFrameColor = 0x20u;
    static constexpr ::std::size_t kField_EnableSpatialFilter = 0x21u;
    static constexpr ::std::size_t kField_EnableTemporalFilter = 0x22u;
    static constexpr ::std::size_t kField_HiZEarlyExit = 0x23u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC8B730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterSettingsData_TypeDefinitionIndex = 39444u;
#pragma pack(push, 1)
class WaterSettingsData : public ::Il2CppObject {
public:
    ::System::Boolean EnableReflection; // 0x10
    ::System::Boolean EnableRefraction; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 NumSteps; // 0x14
    ::System::Single Thickness; // 0x18
    ::System::Single MarchingDistance; // 0x1C
    ::System::Boolean UsePreviousFrameColor; // 0x20
    ::System::Boolean EnableSpatialFilter; // 0x21
    ::System::Boolean EnableTemporalFilter; // 0x22
    ::System::Boolean HiZEarlyExit; // 0x23
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC8B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_WATERSETTINGSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_WATERSETTINGSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterSettingsData) == 0x28, "WaterSettingsData size mismatch");
static_assert(offsetof(WaterSettingsData, EnableReflection) == 0x10, "WaterSettingsData.EnableReflection offset mismatch");
static_assert(offsetof(WaterSettingsData, EnableRefraction) == 0x11, "WaterSettingsData.EnableRefraction offset mismatch");
static_assert(offsetof(WaterSettingsData, NumSteps) == 0x14, "WaterSettingsData.NumSteps offset mismatch");
static_assert(offsetof(WaterSettingsData, Thickness) == 0x18, "WaterSettingsData.Thickness offset mismatch");
static_assert(offsetof(WaterSettingsData, MarchingDistance) == 0x1C, "WaterSettingsData.MarchingDistance offset mismatch");
static_assert(offsetof(WaterSettingsData, UsePreviousFrameColor) == 0x20, "WaterSettingsData.UsePreviousFrameColor offset mismatch");
static_assert(offsetof(WaterSettingsData, EnableSpatialFilter) == 0x21, "WaterSettingsData.EnableSpatialFilter offset mismatch");
static_assert(offsetof(WaterSettingsData, EnableTemporalFilter) == 0x22, "WaterSettingsData.EnableTemporalFilter offset mismatch");
static_assert(offsetof(WaterSettingsData, HiZEarlyExit) == 0x23, "WaterSettingsData.HiZEarlyExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
