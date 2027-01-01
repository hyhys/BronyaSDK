#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETBATTLEUIPANELSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB519B0)
#define RPG_GAMECORE_SETBATTLEUIPANELSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB51980)
#define RPG_GAMECORE_SETBATTLEUIPANELSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB519C0)

namespace RPG::GameCore {
namespace offsets {
struct SetBattleUIPanelState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23886u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PanelTypes = 0x18u;
    static constexpr ::std::size_t kField_PanelGroup = 0x20u;
    static constexpr ::std::size_t kField_IsActive = 0x28u;
    static constexpr ::std::size_t kField_AllPanel = 0x29u;
    static constexpr ::std::size_t kField_UniqueKey = 0x30u;
    static constexpr ::std::size_t kField_IsRevert = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB519B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB51980u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB519C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetBattleUIPanelState_TypeDefinitionIndex = 23886u;
#pragma pack(push, 1)
class SetBattleUIPanelState : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::BattleUIPanelType>* PanelTypes; // 0x18
    ::System::String* PanelGroup; // 0x20
    ::System::Boolean IsActive; // 0x28
    ::System::Boolean AllPanel; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::System::String* UniqueKey; // 0x30
    ::System::Boolean IsRevert; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB519B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEUIPANELSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEUIPANELSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleUIPanelState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB51980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBattleUIPanelState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEUIPANELSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleUIPanelState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEUIPANELSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleUIPanelState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB519C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBattleUIPanelState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEUIPANELSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleUIPanelState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEUIPANELSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetBattleUIPanelState) == 0x40, "SetBattleUIPanelState size mismatch");
static_assert(offsetof(SetBattleUIPanelState, PanelTypes) == 0x18, "SetBattleUIPanelState.PanelTypes offset mismatch");
static_assert(offsetof(SetBattleUIPanelState, PanelGroup) == 0x20, "SetBattleUIPanelState.PanelGroup offset mismatch");
static_assert(offsetof(SetBattleUIPanelState, IsActive) == 0x28, "SetBattleUIPanelState.IsActive offset mismatch");
static_assert(offsetof(SetBattleUIPanelState, AllPanel) == 0x29, "SetBattleUIPanelState.AllPanel offset mismatch");
static_assert(offsetof(SetBattleUIPanelState, UniqueKey) == 0x30, "SetBattleUIPanelState.UniqueKey offset mismatch");
static_assert(offsetof(SetBattleUIPanelState, IsRevert) == 0x38, "SetBattleUIPanelState.IsRevert offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
