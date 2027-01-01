#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERFIGHTFESTLINEUPINMISSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD11010)
#define RPG_GAMECORE_TRIGGERFIGHTFESTLINEUPINMISSION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD10FE0)
#define RPG_GAMECORE_TRIGGERFIGHTFESTLINEUPINMISSION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD11020)

namespace RPG::GameCore {
namespace offsets {
struct TriggerFightFestLineupInMission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22756u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaceID = 0x18u;
    static constexpr ::std::size_t kField_ScoreRaceSpecialInviteEventID = 0x1Cu;
    static constexpr ::std::size_t kField_OnCancle = 0x20u;
    static constexpr ::std::size_t kField_OnConfirm = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD11010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD10FE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD11020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerFightFestLineupInMission_TypeDefinitionIndex = 22756u;
#pragma pack(push, 1)
class TriggerFightFestLineupInMission : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 RaceID; // 0x18
    ::System::UInt32 ScoreRaceSpecialInviteEventID; // 0x1C
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCancle; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnConfirm; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD11010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERFIGHTFESTLINEUPINMISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERFIGHTFESTLINEUPINMISSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerFightFestLineupInMission**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD10FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerFightFestLineupInMission** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERFIGHTFESTLINEUPINMISSION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerFightFestLineupInMission**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERFIGHTFESTLINEUPINMISSION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerFightFestLineupInMission*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD11020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerFightFestLineupInMission* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERFIGHTFESTLINEUPINMISSION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerFightFestLineupInMission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERFIGHTFESTLINEUPINMISSION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerFightFestLineupInMission) == 0x30, "TriggerFightFestLineupInMission size mismatch");
static_assert(offsetof(TriggerFightFestLineupInMission, RaceID) == 0x18, "TriggerFightFestLineupInMission.RaceID offset mismatch");
static_assert(offsetof(TriggerFightFestLineupInMission, ScoreRaceSpecialInviteEventID) == 0x1C, "TriggerFightFestLineupInMission.ScoreRaceSpecialInviteEventID offset mismatch");
static_assert(offsetof(TriggerFightFestLineupInMission, OnCancle) == 0x20, "TriggerFightFestLineupInMission.OnCancle offset mismatch");
static_assert(offsetof(TriggerFightFestLineupInMission, OnConfirm) == 0x28, "TriggerFightFestLineupInMission.OnConfirm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
