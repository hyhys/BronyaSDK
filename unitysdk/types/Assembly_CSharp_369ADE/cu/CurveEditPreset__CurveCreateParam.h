#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CurveCreateMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_ROADGENERATOR_CURVEEDITPRESET_CURVECREATEPARAM_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD4CE20)

namespace RPGTools::RoadGenerator {
namespace offsets {
struct CurveEditPreset__CurveCreateParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50772u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x0u;
    static constexpr ::std::size_t kField_RootPos = 0x4u;
    static constexpr ::std::size_t kField_Radius = 0x10u;
    static constexpr ::std::size_t kField_SegmentCount = 0x14u;
    static constexpr ::std::size_t kField_Angle = 0x18u;
    static constexpr ::std::size_t kField_AngleOffset = 0x1Cu;
    static constexpr ::std::size_t kField_TotalHeight = 0x20u;
    static constexpr ::std::uint32_t kStatic_Default = 0x27C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD4CE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveEditPreset__CurveCreateParam_TypeDefinitionIndex = 50772u;
#pragma pack(push, 1)
struct CurveEditPreset__CurveCreateParam {
    ::RPGTools::RoadGenerator::CurveCreateMode Mode; // 0x0
    ::UnityEngine::Vector3 RootPos; // 0x4
    ::System::Single Radius; // 0x10
    ::System::Int32 SegmentCount; // 0x14
    ::System::Single Angle; // 0x18
    ::System::Single AngleOffset; // 0x1C
    ::System::Single TotalHeight; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPGTools::RoadGenerator::CurveEditPreset__CurveCreateParam* StaticGet_Default() noexcept {
        return reinterpret_cast<::RPGTools::RoadGenerator::CurveEditPreset__CurveCreateParam*>(::Il2CppClass::GetStaticFieldFromIndex(CurveEditPreset__CurveCreateParam_TypeDefinitionIndex, 0x27C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD4CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_ROADGENERATOR_CURVEEDITPRESET_CURVECREATEPARAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_ROADGENERATOR_CURVEEDITPRESET_CURVECREATEPARAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveEditPreset__CurveCreateParam) == 0x24, "CurveEditPreset__CurveCreateParam size mismatch");
static_assert(offsetof(CurveEditPreset__CurveCreateParam, Mode) == 0x0, "CurveEditPreset__CurveCreateParam.Mode offset mismatch");
static_assert(offsetof(CurveEditPreset__CurveCreateParam, RootPos) == 0x4, "CurveEditPreset__CurveCreateParam.RootPos offset mismatch");
static_assert(offsetof(CurveEditPreset__CurveCreateParam, Radius) == 0x10, "CurveEditPreset__CurveCreateParam.Radius offset mismatch");
static_assert(offsetof(CurveEditPreset__CurveCreateParam, SegmentCount) == 0x14, "CurveEditPreset__CurveCreateParam.SegmentCount offset mismatch");
static_assert(offsetof(CurveEditPreset__CurveCreateParam, Angle) == 0x18, "CurveEditPreset__CurveCreateParam.Angle offset mismatch");
static_assert(offsetof(CurveEditPreset__CurveCreateParam, AngleOffset) == 0x1C, "CurveEditPreset__CurveCreateParam.AngleOffset offset mismatch");
static_assert(offsetof(CurveEditPreset__CurveCreateParam, TotalHeight) == 0x20, "CurveEditPreset__CurveCreateParam.TotalHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::RoadGenerator
