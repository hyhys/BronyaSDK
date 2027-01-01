#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEPLAYERINFO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDED6620)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEPLAYERINFO_U_U_C_U_DISPLAYCLASS7_0_SETDICESELECTEDCHANGEDCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xDED8550)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatBattlePlayerInfo__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79618u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onSelectChanged = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDED6620u;
    static constexpr ::std::uintptr_t kRva_m_SetDiceSelectedChangedCallback_b_u_0 = 0xDED8550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBattlePlayerInfo__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 79618u;
#pragma pack(push, 1)
class DiceCombatBattlePlayerInfo__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo* u_u_4_u_this; // 0x10
    ::Il2CppObject* onSelectChanged; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDED6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEPLAYERINFO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEPLAYERINFO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDiceSelectedChangedCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetDiceSelectedChangedCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDED8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetDiceSelectedChangedCallback>b__0"; using Fn = Fn_m_SetDiceSelectedChangedCallback_b_u_0; };
    ::System::Void m_SetDiceSelectedChangedCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEPLAYERINFO_U_U_C_U_DISPLAYCLASS7_0_SETDICESELECTEDCHANGEDCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLEPLAYERINFO_U_U_C_U_DISPLAYCLASS7_0_SETDICESELECTEDCHANGEDCALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBattlePlayerInfo__u_u_c_u_DisplayClass7_0) == 0x20, "DiceCombatBattlePlayerInfo__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(DiceCombatBattlePlayerInfo__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "DiceCombatBattlePlayerInfo__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiceCombatBattlePlayerInfo__u_u_c_u_DisplayClass7_0, onSelectChanged) == 0x18, "DiceCombatBattlePlayerInfo__u_u_c_u_DisplayClass7_0.onSelectChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
