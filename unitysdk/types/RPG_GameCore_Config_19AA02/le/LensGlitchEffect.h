#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_LENSGLITCHEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F890FC0)
#define RPG_GAMECORE_LENSGLITCHEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F890F60)
#define RPG_GAMECORE_LENSGLITCHEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F890FF0)

namespace RPG::GameCore {
namespace offsets {
struct LensGlitchEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23450u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Active = 0x18u;
    static constexpr ::std::size_t kField_IsAttachMazeMainPage = 0x19u;
    static constexpr ::std::size_t kField_RainDropTilling = 0x1Cu;
    static constexpr ::std::size_t kField_RainDropVelocity = 0x24u;
    static constexpr ::std::size_t kField_RainDropCount = 0x28u;
    static constexpr ::std::size_t kField_RainDropStrength = 0x2Cu;
    static constexpr ::std::size_t kField_RainMaskCenter = 0x30u;
    static constexpr ::std::size_t kField_RainMaskRadius = 0x38u;
    static constexpr ::std::size_t kField_RainMaskBlur = 0x3Cu;
    static constexpr ::std::size_t kField_StartRainDropCount = 0x40u;
    static constexpr ::std::size_t kField_StartRainDropVelocity = 0x44u;
    static constexpr ::std::size_t kField_FadeDuration = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F890FC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F890F60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F890FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LensGlitchEffect_TypeDefinitionIndex = 23450u;
#pragma pack(push, 1)
class LensGlitchEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Active; // 0x18
    ::System::Boolean IsAttachMazeMainPage; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::RPG::MVector2 RainDropTilling; // 0x1C
    ::System::Single RainDropVelocity; // 0x24
    ::System::Single RainDropCount; // 0x28
    ::System::Single RainDropStrength; // 0x2C
    ::RPG::MVector2 RainMaskCenter; // 0x30
    ::System::Single RainMaskRadius; // 0x38
    ::System::Single RainMaskBlur; // 0x3C
    ::System::Single StartRainDropCount; // 0x40
    ::System::Single StartRainDropVelocity; // 0x44
    ::System::Single FadeDuration; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F890FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LENSGLITCHEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LENSGLITCHEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LensGlitchEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F890F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LensGlitchEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LENSGLITCHEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LensGlitchEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LENSGLITCHEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LensGlitchEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F890FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LensGlitchEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LENSGLITCHEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LensGlitchEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LENSGLITCHEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LensGlitchEffect) == 0x50, "LensGlitchEffect size mismatch");
static_assert(offsetof(LensGlitchEffect, Active) == 0x18, "LensGlitchEffect.Active offset mismatch");
static_assert(offsetof(LensGlitchEffect, IsAttachMazeMainPage) == 0x19, "LensGlitchEffect.IsAttachMazeMainPage offset mismatch");
static_assert(offsetof(LensGlitchEffect, RainDropTilling) == 0x1C, "LensGlitchEffect.RainDropTilling offset mismatch");
static_assert(offsetof(LensGlitchEffect, RainDropVelocity) == 0x24, "LensGlitchEffect.RainDropVelocity offset mismatch");
static_assert(offsetof(LensGlitchEffect, RainDropCount) == 0x28, "LensGlitchEffect.RainDropCount offset mismatch");
static_assert(offsetof(LensGlitchEffect, RainDropStrength) == 0x2C, "LensGlitchEffect.RainDropStrength offset mismatch");
static_assert(offsetof(LensGlitchEffect, RainMaskCenter) == 0x30, "LensGlitchEffect.RainMaskCenter offset mismatch");
static_assert(offsetof(LensGlitchEffect, RainMaskRadius) == 0x38, "LensGlitchEffect.RainMaskRadius offset mismatch");
static_assert(offsetof(LensGlitchEffect, RainMaskBlur) == 0x3C, "LensGlitchEffect.RainMaskBlur offset mismatch");
static_assert(offsetof(LensGlitchEffect, StartRainDropCount) == 0x40, "LensGlitchEffect.StartRainDropCount offset mismatch");
static_assert(offsetof(LensGlitchEffect, StartRainDropVelocity) == 0x44, "LensGlitchEffect.StartRainDropVelocity offset mismatch");
static_assert(offsetof(LensGlitchEffect, FadeDuration) == 0x48, "LensGlitchEffect.FadeDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
