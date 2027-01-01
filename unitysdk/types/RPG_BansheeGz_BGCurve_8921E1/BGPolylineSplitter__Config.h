#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcSplitterPolyline__SplitModeEnum.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B7610)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGPolylineSplitter__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37653u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Transform = 0x10u;
    static constexpr ::std::size_t kField_PartsPerSection = 0x18u;
    static constexpr ::std::size_t kField_DistanceMax = 0x1Cu;
    static constexpr ::std::size_t kField_DistanceMin = 0x20u;
    static constexpr ::std::size_t kField_PartsTotal = 0x24u;
    static constexpr ::std::size_t kField_SplitMode = 0x28u;
    static constexpr ::std::size_t kField_UseLocal = 0x2Cu;
    static constexpr ::std::size_t kField_DoNotOptimizeStraightLines = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B7610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGPolylineSplitter__Config_TypeDefinitionIndex = 37653u;
#pragma pack(push, 1)
class BGPolylineSplitter__Config : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Transform; // 0x10
    ::System::Int32 PartsPerSection; // 0x18
    ::System::Single DistanceMax; // 0x1C
    ::System::Single DistanceMin; // 0x20
    ::System::Int32 PartsTotal; // 0x24
    ::BansheeGz::BGSpline::Components::BGCcSplitterPolyline__SplitModeEnum SplitMode; // 0x28
    ::System::Boolean UseLocal; // 0x2C
    ::System::Boolean DoNotOptimizeStraightLines; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_CONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGPOLYLINESPLITTER_CONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGPolylineSplitter__Config) == 0x30, "BGPolylineSplitter__Config size mismatch");
static_assert(offsetof(BGPolylineSplitter__Config, Transform) == 0x10, "BGPolylineSplitter__Config.Transform offset mismatch");
static_assert(offsetof(BGPolylineSplitter__Config, PartsPerSection) == 0x18, "BGPolylineSplitter__Config.PartsPerSection offset mismatch");
static_assert(offsetof(BGPolylineSplitter__Config, DistanceMax) == 0x1C, "BGPolylineSplitter__Config.DistanceMax offset mismatch");
static_assert(offsetof(BGPolylineSplitter__Config, DistanceMin) == 0x20, "BGPolylineSplitter__Config.DistanceMin offset mismatch");
static_assert(offsetof(BGPolylineSplitter__Config, PartsTotal) == 0x24, "BGPolylineSplitter__Config.PartsTotal offset mismatch");
static_assert(offsetof(BGPolylineSplitter__Config, SplitMode) == 0x28, "BGPolylineSplitter__Config.SplitMode offset mismatch");
static_assert(offsetof(BGPolylineSplitter__Config, UseLocal) == 0x2C, "BGPolylineSplitter__Config.UseLocal offset mismatch");
static_assert(offsetof(BGPolylineSplitter__Config, DoNotOptimizeStraightLines) == 0x2D, "BGPolylineSplitter__Config.DoNotOptimizeStraightLines offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
