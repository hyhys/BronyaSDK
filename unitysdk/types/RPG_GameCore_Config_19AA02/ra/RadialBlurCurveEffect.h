#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RADIALBLURCURVEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA56750)
#define RPG_GAMECORE_RADIALBLURCURVEEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA566C0)
#define RPG_GAMECORE_RADIALBLURCURVEEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA567C0)

namespace RPG::GameCore {
namespace offsets {
struct RadialBlurCurveEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21241u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiendOnly = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_BlurX = 0x28u;
    static constexpr ::std::size_t kField_BlurY = 0x2Cu;
    static constexpr ::std::size_t kField_BlurRadius = 0x30u;
    static constexpr ::std::size_t kField_Iteration = 0x34u;
    static constexpr ::std::size_t kField_BlurStart = 0x38u;
    static constexpr ::std::size_t kField_BlurFeather = 0x3Cu;
    static constexpr ::std::size_t kField_EnableDirectionBlur = 0x40u;
    static constexpr ::std::size_t kField_Duration = 0x44u;
    static constexpr ::std::size_t kField_CurveName = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA56750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA566C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA567C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RadialBlurCurveEffect_TypeDefinitionIndex = 21241u;
#pragma pack(push, 1)
class RadialBlurCurveEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean HiendOnly; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Single BlurX; // 0x28
    ::System::Single BlurY; // 0x2C
    ::System::Single BlurRadius; // 0x30
    ::System::Int32 Iteration; // 0x34
    ::System::Single BlurStart; // 0x38
    ::System::Single BlurFeather; // 0x3C
    ::System::Boolean EnableDirectionBlur; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single Duration; // 0x44
    ::System::String* CurveName; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA56750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RADIALBLURCURVEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RADIALBLURCURVEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RadialBlurCurveEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA566C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RadialBlurCurveEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RADIALBLURCURVEEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RadialBlurCurveEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RADIALBLURCURVEEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RadialBlurCurveEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA567C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RadialBlurCurveEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RADIALBLURCURVEEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RadialBlurCurveEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RADIALBLURCURVEEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RadialBlurCurveEffect) == 0x50, "RadialBlurCurveEffect size mismatch");
static_assert(offsetof(RadialBlurCurveEffect, HiendOnly) == 0x18, "RadialBlurCurveEffect.HiendOnly offset mismatch");
static_assert(offsetof(RadialBlurCurveEffect, TargetType) == 0x20, "RadialBlurCurveEffect.TargetType offset mismatch");
static_assert(offsetof(RadialBlurCurveEffect, BlurX) == 0x28, "RadialBlurCurveEffect.BlurX offset mismatch");
static_assert(offsetof(RadialBlurCurveEffect, BlurY) == 0x2C, "RadialBlurCurveEffect.BlurY offset mismatch");
static_assert(offsetof(RadialBlurCurveEffect, BlurRadius) == 0x30, "RadialBlurCurveEffect.BlurRadius offset mismatch");
static_assert(offsetof(RadialBlurCurveEffect, Iteration) == 0x34, "RadialBlurCurveEffect.Iteration offset mismatch");
static_assert(offsetof(RadialBlurCurveEffect, BlurStart) == 0x38, "RadialBlurCurveEffect.BlurStart offset mismatch");
static_assert(offsetof(RadialBlurCurveEffect, BlurFeather) == 0x3C, "RadialBlurCurveEffect.BlurFeather offset mismatch");
static_assert(offsetof(RadialBlurCurveEffect, EnableDirectionBlur) == 0x40, "RadialBlurCurveEffect.EnableDirectionBlur offset mismatch");
static_assert(offsetof(RadialBlurCurveEffect, Duration) == 0x44, "RadialBlurCurveEffect.Duration offset mismatch");
static_assert(offsetof(RadialBlurCurveEffect, CurveName) == 0x48, "RadialBlurCurveEffect.CurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
