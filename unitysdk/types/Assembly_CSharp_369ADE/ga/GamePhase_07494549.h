#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA6CC0)
#define RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_GET_GAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xDCA6CD0)
#define RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCA6D20)
#define RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_GET_NETWORKSERVICE_OFFSET UNITYSDK_OFFSET(0xDCA6E80)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct GamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79869u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseManager = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA6CC0u;
    static constexpr int kSlot_OnEnter = 4;
    static constexpr int kSlot_OnLeave = 5;
    static constexpr ::std::uintptr_t kRva_get_u_GameContext = 0xDCA6CD0u;
    static constexpr ::std::uintptr_t kRva_SendMessage_ = 0xDCA6D20u;
    static constexpr ::std::uintptr_t kRva_get_u_NetworkService = 0xDCA6E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePhase_TypeDefinitionIndex = 79869u;
#pragma pack(push, 1)
class GamePhase : public ::Il2CppObject {
public:
    ::GOCODBMFHPH* m_PhaseManager; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOCODBMFHPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEnter(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnLeave() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_GameContext = ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GameContext { static constexpr ::std::uintptr_t rva = 0xDCA6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GameContext"; using Fn = Fn_get_u_GameContext; };
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* get_u_GameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_GET_GAMECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_GET_GAMECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendMessage_ = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendMessage_ { static constexpr ::std::uintptr_t rva = 0xDCA6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage_; };
    ::System::Void SendMessage_(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_NetworkService = ::PDKDGMLAHPM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NetworkService { static constexpr ::std::uintptr_t rva = 0xDCA6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__NetworkService"; using Fn = Fn_get_u_NetworkService; };
    ::PDKDGMLAHPM* get_u_NetworkService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_GET_NETWORKSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDKDGMLAHPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_GAMEPHASE_GET_NETWORKSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePhase) == 0x18, "GamePhase size mismatch");
static_assert(offsetof(GamePhase, m_PhaseManager) == 0x10, "GamePhase.m_PhaseManager offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
