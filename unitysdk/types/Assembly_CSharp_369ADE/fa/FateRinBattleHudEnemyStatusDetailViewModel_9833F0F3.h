#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENEMYSTATUSDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE22B130)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENEMYSTATUSDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS10_0_REFRESHSTATUSLIST_B_0_OFFSET UNITYSDK_OFFSET(0xE22BBC0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudEnemyStatusDetailViewModel__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85618u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE22B130u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshStatusList_b_u_0 = 0xE22BBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudEnemyStatusDetailViewModel__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 85618u;
#pragma pack(push, 1)
class FateRinBattleHudEnemyStatusDetailViewModel__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::EnumStatusType type; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE22B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENEMYSTATUSDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENEMYSTATUSDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshStatusList_b_u_0 = ::System::Boolean (*)(void*, ::AOFHFKPKKJI*, const ::MethodInfo*);
    struct Hook_u_u_RefreshStatusList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE22BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshStatusList>b__0"; using Fn = Fn_u_u_RefreshStatusList_b_u_0; };
    ::System::Boolean u_u_RefreshStatusList_b_u_0(::AOFHFKPKKJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENEMYSTATUSDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS10_0_REFRESHSTATUSLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOFHFKPKKJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENEMYSTATUSDETAILVIEWMODEL_U_U_C_U_DISPLAYCLASS10_0_REFRESHSTATUSLIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudEnemyStatusDetailViewModel__u_u_c_u_DisplayClass10_0) == 0x18, "FateRinBattleHudEnemyStatusDetailViewModel__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(FateRinBattleHudEnemyStatusDetailViewModel__u_u_c_u_DisplayClass10_0, type) == 0x10, "FateRinBattleHudEnemyStatusDetailViewModel__u_u_c_u_DisplayClass10_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
