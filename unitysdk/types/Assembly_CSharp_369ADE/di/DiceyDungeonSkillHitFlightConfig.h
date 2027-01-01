#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDF756E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_GET_FLIGHTDURATION_OFFSET UNITYSDK_OFFSET(0xDF75580)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_EVALUATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xDF755D0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonSkillHitFlightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86341u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FlightDuration = 0x18u;
    static constexpr ::std::size_t kField_m_ProgressCurve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF756E0u;
    static constexpr ::std::uintptr_t kRva_get_FlightDuration = 0xDF75580u;
    static constexpr ::std::uintptr_t kRva_EvaluateProgress = 0xDF755D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonSkillHitFlightConfig_TypeDefinitionIndex = 86341u;
#pragma pack(push, 1)
class DiceyDungeonSkillHitFlightConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_FlightDuration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* m_ProgressCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF756E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlightDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlightDuration { static constexpr ::std::uintptr_t rva = 0xDF75580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlightDuration"; using Fn = Fn_get_FlightDuration; };
    ::System::Single get_FlightDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_GET_FLIGHTDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_GET_FLIGHTDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EvaluateProgress = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluateProgress { static constexpr ::std::uintptr_t rva = 0xDF755D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateProgress"; using Fn = Fn_EvaluateProgress; };
    ::System::Single EvaluateProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_EVALUATEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSKILLHITFLIGHTCONFIG_EVALUATEPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonSkillHitFlightConfig) == 0x28, "DiceyDungeonSkillHitFlightConfig size mismatch");
static_assert(offsetof(DiceyDungeonSkillHitFlightConfig, m_FlightDuration) == 0x18, "DiceyDungeonSkillHitFlightConfig.m_FlightDuration offset mismatch");
static_assert(offsetof(DiceyDungeonSkillHitFlightConfig, m_ProgressCurve) == 0x20, "DiceyDungeonSkillHitFlightConfig.m_ProgressCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
