#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDTARGETINGCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xE289BF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDTARGETINGCURVE_SETPOINTS_OFFSET UNITYSDK_OFFSET(0xE2836F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDTARGETINGCURVE_EFDEJIIMPHJ_OFFSET UNITYSDK_OFFSET(0xE2893A0)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinBattleHudTargetingCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85379u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Curve = 0x18u;
    static constexpr ::std::size_t kField_m_DesignDistance = 0x20u;
    static constexpr ::std::size_t kField_m_DesignControlFirst = 0x28u;
    static constexpr ::std::size_t kField_m_DesignControlSecond = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE289BF0u;
    static constexpr ::std::uintptr_t kRva_SetPoints = 0xE2836F0u;
    static constexpr ::std::uintptr_t kRva_EFDEJIIMPHJ = 0xE2893A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudTargetingCurve_TypeDefinitionIndex = 85379u;
#pragma pack(push, 1)
class FateRinBattleHudTargetingCurve : public ::UnityEngine::MonoBehaviour {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* m_Curve; // 0x18
    ::System::Single m_DesignDistance; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::UnityEngine::Vector3>* m_DesignControlFirst; // 0x28
    ::Il2CppArray<::UnityEngine::Vector3>* m_DesignControlSecond; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE289BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDTARGETINGCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDTARGETINGCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPoints = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetPoints { static constexpr ::std::uintptr_t rva = 0xE2836F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPoints"; using Fn = Fn_SetPoints; };
    ::System::Void SetPoints(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDTARGETINGCURVE_SETPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDTARGETINGCURVE_SETPOINTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EFDEJIIMPHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFDEJIIMPHJ { static constexpr ::std::uintptr_t rva = 0xE2893A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFDEJIIMPHJ"; using Fn = Fn_EFDEJIIMPHJ; };
    ::System::Void EFDEJIIMPHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDTARGETINGCURVE_EFDEJIIMPHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDTARGETINGCURVE_EFDEJIIMPHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudTargetingCurve) == 0x38, "FateRinBattleHudTargetingCurve size mismatch");
static_assert(offsetof(FateRinBattleHudTargetingCurve, m_Curve) == 0x18, "FateRinBattleHudTargetingCurve.m_Curve offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetingCurve, m_DesignDistance) == 0x20, "FateRinBattleHudTargetingCurve.m_DesignDistance offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetingCurve, m_DesignControlFirst) == 0x28, "FateRinBattleHudTargetingCurve.m_DesignControlFirst offset mismatch");
static_assert(offsetof(FateRinBattleHudTargetingCurve, m_DesignControlSecond) == 0x30, "FateRinBattleHudTargetingCurve.m_DesignControlSecond offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
