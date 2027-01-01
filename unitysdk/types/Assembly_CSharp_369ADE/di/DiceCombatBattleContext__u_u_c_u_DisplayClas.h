#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDED2A00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_U_DISPLAYCLASS34_0_APPENDPERFORMANCEEVENTHANDLER_B_0_OFFSET UNITYSDK_OFFSET(0xDED4460)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatBattleContext__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79608u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventHandler = 0x10u;
    static constexpr ::std::size_t kField_target = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDED2A00u;
    static constexpr ::std::uintptr_t kRva_m_AppendPerformanceEventHandler_b_u_0 = 0xDED4460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBattleContext__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 79608u;
#pragma pack(push, 1)
class DiceCombatBattleContext__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* eventHandler; // 0x10
    ::XLua::LuaTable* target; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDED2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AppendPerformanceEventHandler_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatPerformanceBattleEvent*, const ::MethodInfo*);
    struct Hook_m_AppendPerformanceEventHandler_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDED4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AppendPerformanceEventHandler>b__0"; using Fn = Fn_m_AppendPerformanceEventHandler_b_u_0; };
    ::System::Void m_AppendPerformanceEventHandler_b_u_0(::RPG::Client::DiceCombat::DiceCombatPerformanceBattleEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_U_DISPLAYCLASS34_0_APPENDPERFORMANCEEVENTHANDLER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatPerformanceBattleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_U_DISPLAYCLASS34_0_APPENDPERFORMANCEEVENTHANDLER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBattleContext__u_u_c_u_DisplayClass34_0) == 0x20, "DiceCombatBattleContext__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(DiceCombatBattleContext__u_u_c_u_DisplayClass34_0, eventHandler) == 0x10, "DiceCombatBattleContext__u_u_c_u_DisplayClass34_0.eventHandler offset mismatch");
static_assert(offsetof(DiceCombatBattleContext__u_u_c_u_DisplayClass34_0, target) == 0x18, "DiceCombatBattleContext__u_u_c_u_DisplayClass34_0.target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
