#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLECONTEXT_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEFF070)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLECONTEXT_U_U_C_U_DISPLAYCLASS44_0_APPENDFORCEREFRESHEVENTHANDLER_B_0_OFFSET UNITYSDK_OFFSET(0xDF029D0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2BattleContext__u_u_c_u_DisplayClass44_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79738u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_eventHandler = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEFF070u;
    static constexpr ::std::uintptr_t kRva_m_AppendForceRefreshEventHandler_b_u_0 = 0xDF029D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2BattleContext__u_u_c_u_DisplayClass44_0_TypeDefinitionIndex = 79738u;
#pragma pack(push, 1)
class DiceCombatV2BattleContext__u_u_c_u_DisplayClass44_0 : public ::Il2CppObject {
public:
    ::XLua::LuaTable* target; // 0x10
    ::Il2CppObject* eventHandler; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEFF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLECONTEXT_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLECONTEXT_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AppendForceRefreshEventHandler_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatForceRefreshEvent*, const ::MethodInfo*);
    struct Hook_m_AppendForceRefreshEventHandler_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF029D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AppendForceRefreshEventHandler>b__0"; using Fn = Fn_m_AppendForceRefreshEventHandler_b_u_0; };
    ::System::Void m_AppendForceRefreshEventHandler_b_u_0(::RPG::Client::DiceCombat::DiceCombatForceRefreshEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLECONTEXT_U_U_C_U_DISPLAYCLASS44_0_APPENDFORCEREFRESHEVENTHANDLER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatForceRefreshEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLECONTEXT_U_U_C_U_DISPLAYCLASS44_0_APPENDFORCEREFRESHEVENTHANDLER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2BattleContext__u_u_c_u_DisplayClass44_0) == 0x20, "DiceCombatV2BattleContext__u_u_c_u_DisplayClass44_0 size mismatch");
static_assert(offsetof(DiceCombatV2BattleContext__u_u_c_u_DisplayClass44_0, target) == 0x10, "DiceCombatV2BattleContext__u_u_c_u_DisplayClass44_0.target offset mismatch");
static_assert(offsetof(DiceCombatV2BattleContext__u_u_c_u_DisplayClass44_0, eventHandler) == 0x18, "DiceCombatV2BattleContext__u_u_c_u_DisplayClass44_0.eventHandler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
