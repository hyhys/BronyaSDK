#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA8200)
#define RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_ONENTER_OFFSET UNITYSDK_OFFSET(0xDCA8210)
#define RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCA8290)
#define RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDCA82F0)
#define RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_GET_ACTIONINFO_OFFSET UNITYSDK_OFFSET(0xDCA8330)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct PendingAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79860u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Page = 0x10u;
    static constexpr ::std::size_t kField_m_ActionInfo = 0x18u;
    static constexpr ::std::size_t kField_m_FinishedPromise = 0x20u;
    static constexpr ::std::size_t kField_m_GameContext = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA8200u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xDCA8210u;
    static constexpr int kSlot_OnEnter = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCA8290u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_IsFinished = 0xDCA82F0u;
    static constexpr int kSlot_IsFinished = 7;
    static constexpr ::std::uintptr_t kRva_get_ActionInfo = 0xDCA8330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PendingAction_TypeDefinitionIndex = 79860u;
#pragma pack(push, 1)
class PendingAction : public ::Il2CppObject {
public:
    ::RPG::Client::LuaUIGameFlowContext* m_Page; // 0x10
    ::RPG::Client::ChenLingBattle::ActionInfo* m_ActionInfo; // 0x18
    ::RPG::Client::Promises::Promise* m_FinishedPromise; // 0x20
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* m_GameContext; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::RPG::Client::ChenLingBattle::ActionInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, ::RPG::Client::ChenLingBattle::ActionInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, ::RPG::Client::ChenLingBattle::ActionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnEnter = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xDCA8210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::RPG::Client::Promises::IPromise* OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_ONENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_ONENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEnter(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCA8290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsFinished = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinished { static constexpr ::std::uintptr_t rva = 0xDCA82F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsFinished"; using Fn = Fn_IsFinished; };
    ::RPG::Client::Promises::IPromise* IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_ISFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_IsFinished() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ActionInfo = ::RPG::Client::ChenLingBattle::ActionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionInfo { static constexpr ::std::uintptr_t rva = 0xDCA8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionInfo"; using Fn = Fn_get_ActionInfo; };
    ::RPG::Client::ChenLingBattle::ActionInfo* get_ActionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_GET_ACTIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::ActionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PENDINGACTION_GET_ACTIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PendingAction) == 0x30, "PendingAction size mismatch");
static_assert(offsetof(PendingAction, m_Page) == 0x10, "PendingAction.m_Page offset mismatch");
static_assert(offsetof(PendingAction, m_ActionInfo) == 0x18, "PendingAction.m_ActionInfo offset mismatch");
static_assert(offsetof(PendingAction, m_FinishedPromise) == 0x20, "PendingAction.m_FinishedPromise offset mismatch");
static_assert(offsetof(PendingAction, m_GameContext) == 0x28, "PendingAction.m_GameContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
