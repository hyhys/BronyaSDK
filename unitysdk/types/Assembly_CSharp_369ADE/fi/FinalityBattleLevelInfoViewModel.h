#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD616B70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xD6178D0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_GET_BATTLETARGETS_OFFSET UNITYSDK_OFFSET(0xD617920)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_GET_PREVIEWMONSTERS_OFFSET UNITYSDK_OFFSET(0xD617A20)

namespace RPG::Client::ActivityFinalityBattle::Level {
namespace offsets {
struct FinalityBattleLevelInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87638u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreviewMonsters = 0x10u;
    static constexpr ::std::size_t kField_m_Model = 0x18u;
    static constexpr ::std::size_t kField_m_BattleTargets = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD616B70u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD6178D0u;
    static constexpr ::std::uintptr_t kRva_get_BattleTargets = 0xD617920u;
    static constexpr ::std::uintptr_t kRva_get_PreviewMonsters = 0xD617A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleLevelInfoViewModel_TypeDefinitionIndex = 87638u;
#pragma pack(push, 1)
class FinalityBattleLevelInfoViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MonsterData*>* m_PreviewMonsters; // 0x10
    ::EONDIOOGHIA* m_Model; // 0x18
    ::Il2CppList<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleBattleTargetItem*>* m_BattleTargets; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EONDIOOGHIA*, ::EBGGEOGBOGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD616B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EONDIOOGHIA* a1, ::EBGGEOGBOGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EONDIOOGHIA*, ::EBGGEOGBOGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD6178D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleTargets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTargets { static constexpr ::std::uintptr_t rva = 0xD617920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTargets"; using Fn = Fn_get_BattleTargets; };
    ::Il2CppObject* get_BattleTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_GET_BATTLETARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_GET_BATTLETARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewMonsters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewMonsters { static constexpr ::std::uintptr_t rva = 0xD617A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewMonsters"; using Fn = Fn_get_PreviewMonsters; };
    ::Il2CppObject* get_PreviewMonsters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_GET_PREVIEWMONSTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLELEVELINFOVIEWMODEL_GET_PREVIEWMONSTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleLevelInfoViewModel) == 0x28, "FinalityBattleLevelInfoViewModel size mismatch");
static_assert(offsetof(FinalityBattleLevelInfoViewModel, m_PreviewMonsters) == 0x10, "FinalityBattleLevelInfoViewModel.m_PreviewMonsters offset mismatch");
static_assert(offsetof(FinalityBattleLevelInfoViewModel, m_Model) == 0x18, "FinalityBattleLevelInfoViewModel.m_Model offset mismatch");
static_assert(offsetof(FinalityBattleLevelInfoViewModel, m_BattleTargets) == 0x20, "FinalityBattleLevelInfoViewModel.m_BattleTargets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Level
