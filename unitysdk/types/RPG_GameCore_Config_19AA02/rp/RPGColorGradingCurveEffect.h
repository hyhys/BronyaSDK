#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RPGCOLORGRADINGCURVEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA55A90)
#define RPG_GAMECORE_RPGCOLORGRADINGCURVEEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA55A40)
#define RPG_GAMECORE_RPGCOLORGRADINGCURVEEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA55AB0)

namespace RPG::GameCore {
namespace offsets {
struct RPGColorGradingCurveEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24852u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Active = 0x18u;
    static constexpr ::std::size_t kField_CustomLUT = 0x20u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x28u;
    static constexpr ::std::size_t kField_CenterX = 0x2Cu;
    static constexpr ::std::size_t kField_CenterY = 0x30u;
    static constexpr ::std::size_t kField_CustomLUTIntensityBegin = 0x34u;
    static constexpr ::std::size_t kField_CustomLUTIntensityEnd = 0x38u;
    static constexpr ::std::size_t kField_StartRadiusBegin = 0x3Cu;
    static constexpr ::std::size_t kField_StartRadiusEnd = 0x40u;
    static constexpr ::std::size_t kField_BlendRadiusBegin = 0x44u;
    static constexpr ::std::size_t kField_BlendRadiusEnd = 0x48u;
    static constexpr ::std::size_t kField_Roundness = 0x4Cu;
    static constexpr ::std::size_t kField_CurveName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA55A90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA55A40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA55AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGColorGradingCurveEffect_TypeDefinitionIndex = 24852u;
#pragma pack(push, 1)
class RPGColorGradingCurveEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Active; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* CustomLUT; // 0x20
    ::System::Single TransitionDuration; // 0x28
    ::System::Single CenterX; // 0x2C
    ::System::Single CenterY; // 0x30
    ::System::Single CustomLUTIntensityBegin; // 0x34
    ::System::Single CustomLUTIntensityEnd; // 0x38
    ::System::Single StartRadiusBegin; // 0x3C
    ::System::Single StartRadiusEnd; // 0x40
    ::System::Single BlendRadiusBegin; // 0x44
    ::System::Single BlendRadiusEnd; // 0x48
    ::System::Single Roundness; // 0x4C
    ::System::String* CurveName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA55A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RPGCOLORGRADINGCURVEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RPGCOLORGRADINGCURVEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RPGColorGradingCurveEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA55A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RPGColorGradingCurveEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RPGCOLORGRADINGCURVEEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RPGColorGradingCurveEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RPGCOLORGRADINGCURVEEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RPGColorGradingCurveEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA55AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RPGColorGradingCurveEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RPGCOLORGRADINGCURVEEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RPGColorGradingCurveEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RPGCOLORGRADINGCURVEEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGColorGradingCurveEffect) == 0x58, "RPGColorGradingCurveEffect size mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, Active) == 0x18, "RPGColorGradingCurveEffect.Active offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, CustomLUT) == 0x20, "RPGColorGradingCurveEffect.CustomLUT offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, TransitionDuration) == 0x28, "RPGColorGradingCurveEffect.TransitionDuration offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, CenterX) == 0x2C, "RPGColorGradingCurveEffect.CenterX offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, CenterY) == 0x30, "RPGColorGradingCurveEffect.CenterY offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, CustomLUTIntensityBegin) == 0x34, "RPGColorGradingCurveEffect.CustomLUTIntensityBegin offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, CustomLUTIntensityEnd) == 0x38, "RPGColorGradingCurveEffect.CustomLUTIntensityEnd offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, StartRadiusBegin) == 0x3C, "RPGColorGradingCurveEffect.StartRadiusBegin offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, StartRadiusEnd) == 0x40, "RPGColorGradingCurveEffect.StartRadiusEnd offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, BlendRadiusBegin) == 0x44, "RPGColorGradingCurveEffect.BlendRadiusBegin offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, BlendRadiusEnd) == 0x48, "RPGColorGradingCurveEffect.BlendRadiusEnd offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, Roundness) == 0x4C, "RPGColorGradingCurveEffect.Roundness offset mismatch");
static_assert(offsetof(RPGColorGradingCurveEffect, CurveName) == 0x50, "RPGColorGradingCurveEffect.CurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
