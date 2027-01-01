#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LENSDISTORTIONCURVEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F890BB0)
#define RPG_GAMECORE_LENSDISTORTIONCURVEEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F890B60)
#define RPG_GAMECORE_LENSDISTORTIONCURVEEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F890BD0)

namespace RPG::GameCore {
namespace offsets {
struct LensDistortionCurveEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21242u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiendOnly = 0x18u;
    static constexpr ::std::size_t kField_XMultiplier = 0x1Cu;
    static constexpr ::std::size_t kField_YMultiplier = 0x20u;
    static constexpr ::std::size_t kField_Intensity = 0x24u;
    static constexpr ::std::size_t kField_Scale = 0x28u;
    static constexpr ::std::size_t kField_XCurvePath = 0x30u;
    static constexpr ::std::size_t kField_YCurvePath = 0x38u;
    static constexpr ::std::size_t kField_IntensityCurvePath = 0x40u;
    static constexpr ::std::size_t kField_ScaleCurvePath = 0x48u;
    static constexpr ::std::size_t kField_Duration = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F890BB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F890B60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F890BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LensDistortionCurveEffect_TypeDefinitionIndex = 21242u;
#pragma pack(push, 1)
class LensDistortionCurveEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean HiendOnly; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single XMultiplier; // 0x1C
    ::System::Single YMultiplier; // 0x20
    ::System::Single Intensity; // 0x24
    ::System::Single Scale; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* XCurvePath; // 0x30
    ::System::String* YCurvePath; // 0x38
    ::System::String* IntensityCurvePath; // 0x40
    ::System::String* ScaleCurvePath; // 0x48
    ::System::Single Duration; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F890BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LENSDISTORTIONCURVEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LENSDISTORTIONCURVEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LensDistortionCurveEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F890B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LensDistortionCurveEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LENSDISTORTIONCURVEEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LensDistortionCurveEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LENSDISTORTIONCURVEEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LensDistortionCurveEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F890BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LensDistortionCurveEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LENSDISTORTIONCURVEEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LensDistortionCurveEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LENSDISTORTIONCURVEEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LensDistortionCurveEffect) == 0x58, "LensDistortionCurveEffect size mismatch");
static_assert(offsetof(LensDistortionCurveEffect, HiendOnly) == 0x18, "LensDistortionCurveEffect.HiendOnly offset mismatch");
static_assert(offsetof(LensDistortionCurveEffect, XMultiplier) == 0x1C, "LensDistortionCurveEffect.XMultiplier offset mismatch");
static_assert(offsetof(LensDistortionCurveEffect, YMultiplier) == 0x20, "LensDistortionCurveEffect.YMultiplier offset mismatch");
static_assert(offsetof(LensDistortionCurveEffect, Intensity) == 0x24, "LensDistortionCurveEffect.Intensity offset mismatch");
static_assert(offsetof(LensDistortionCurveEffect, Scale) == 0x28, "LensDistortionCurveEffect.Scale offset mismatch");
static_assert(offsetof(LensDistortionCurveEffect, XCurvePath) == 0x30, "LensDistortionCurveEffect.XCurvePath offset mismatch");
static_assert(offsetof(LensDistortionCurveEffect, YCurvePath) == 0x38, "LensDistortionCurveEffect.YCurvePath offset mismatch");
static_assert(offsetof(LensDistortionCurveEffect, IntensityCurvePath) == 0x40, "LensDistortionCurveEffect.IntensityCurvePath offset mismatch");
static_assert(offsetof(LensDistortionCurveEffect, ScaleCurvePath) == 0x48, "LensDistortionCurveEffect.ScaleCurvePath offset mismatch");
static_assert(offsetof(LensDistortionCurveEffect, Duration) == 0x50, "LensDistortionCurveEffect.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
