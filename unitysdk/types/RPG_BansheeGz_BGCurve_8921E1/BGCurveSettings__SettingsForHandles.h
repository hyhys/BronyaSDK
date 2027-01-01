#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_SETTINGSFORHANDLES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4EE0D0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_SETTINGSFORHANDLES_GET_DISABLED_OFFSET UNITYSDK_OFFSET(0x1E4EE630)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCurveSettings__SettingsForHandles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37617u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RemoveX = 0x10u;
    static constexpr ::std::size_t kField_RemoveY = 0x11u;
    static constexpr ::std::size_t kField_RemoveZ = 0x12u;
    static constexpr ::std::size_t kField_RemoveXZ = 0x13u;
    static constexpr ::std::size_t kField_RemoveXY = 0x14u;
    static constexpr ::std::size_t kField_RemoveYZ = 0x15u;
    static constexpr ::std::size_t kField_AxisScale = 0x18u;
    static constexpr ::std::size_t kField_PlanesScale = 0x1Cu;
    static constexpr ::std::size_t kField_Alpha = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4EE0D0u;
    static constexpr ::std::uintptr_t kRva_get_Disabled = 0x1E4EE630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveSettings__SettingsForHandles_TypeDefinitionIndex = 37617u;
#pragma pack(push, 1)
class BGCurveSettings__SettingsForHandles : public ::Il2CppObject {
public:
    ::System::Boolean RemoveX; // 0x10
    ::System::Boolean RemoveY; // 0x11
    ::System::Boolean RemoveZ; // 0x12
    ::System::Boolean RemoveXZ; // 0x13
    ::System::Boolean RemoveXY; // 0x14
    ::System::Boolean RemoveYZ; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::Single AxisScale; // 0x18
    ::System::Single PlanesScale; // 0x1C
    ::System::Single Alpha; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4EE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_SETTINGSFORHANDLES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_SETTINGSFORHANDLES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Disabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Disabled { static constexpr ::std::uintptr_t rva = 0x1E4EE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Disabled"; using Fn = Fn_get_Disabled; };
    ::System::Boolean get_Disabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_SETTINGSFORHANDLES_GET_DISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCURVESETTINGS_SETTINGSFORHANDLES_GET_DISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveSettings__SettingsForHandles) == 0x28, "BGCurveSettings__SettingsForHandles size mismatch");
static_assert(offsetof(BGCurveSettings__SettingsForHandles, RemoveX) == 0x10, "BGCurveSettings__SettingsForHandles.RemoveX offset mismatch");
static_assert(offsetof(BGCurveSettings__SettingsForHandles, RemoveY) == 0x11, "BGCurveSettings__SettingsForHandles.RemoveY offset mismatch");
static_assert(offsetof(BGCurveSettings__SettingsForHandles, RemoveZ) == 0x12, "BGCurveSettings__SettingsForHandles.RemoveZ offset mismatch");
static_assert(offsetof(BGCurveSettings__SettingsForHandles, RemoveXZ) == 0x13, "BGCurveSettings__SettingsForHandles.RemoveXZ offset mismatch");
static_assert(offsetof(BGCurveSettings__SettingsForHandles, RemoveXY) == 0x14, "BGCurveSettings__SettingsForHandles.RemoveXY offset mismatch");
static_assert(offsetof(BGCurveSettings__SettingsForHandles, RemoveYZ) == 0x15, "BGCurveSettings__SettingsForHandles.RemoveYZ offset mismatch");
static_assert(offsetof(BGCurveSettings__SettingsForHandles, AxisScale) == 0x18, "BGCurveSettings__SettingsForHandles.AxisScale offset mismatch");
static_assert(offsetof(BGCurveSettings__SettingsForHandles, PlanesScale) == 0x1C, "BGCurveSettings__SettingsForHandles.PlanesScale offset mismatch");
static_assert(offsetof(BGCurveSettings__SettingsForHandles, Alpha) == 0x20, "BGCurveSettings__SettingsForHandles.Alpha offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
