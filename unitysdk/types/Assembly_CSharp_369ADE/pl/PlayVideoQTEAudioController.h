#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF030C10)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET UNITYSDK_OFFSET(0xF030E50)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET_2 UNITYSDK_OFFSET(0xF031020)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF031070)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET_3 UNITYSDK_OFFSET(0xF030EA0)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SWITCHADVENTURESTATE_OFFSET UNITYSDK_OFFSET(0xF031310)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_RESTOREADVENTURESTATE_OFFSET UNITYSDK_OFFSET(0xF031150)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SWITCHBATTLESTATE_OFFSET UNITYSDK_OFFSET(0xF0313B0)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_RESETBATTLESTATE_OFFSET UNITYSDK_OFFSET(0xF0311F0)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_ISBATTLEPHASEALIVE_OFFSET UNITYSDK_OFFSET(0xF031450)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_GETSTATE_OFFSET UNITYSDK_OFFSET(0xF0312A0)

namespace RPG::Client {
namespace offsets {
struct PlayVideoQTEAudioController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76161u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartState = 0x10u;
    static constexpr ::std::size_t kField_m_BattlePhase = 0x18u;
    static constexpr ::std::size_t kField_m_PreviousMissionEmotionState = 0x20u;
    static constexpr ::std::size_t kField_m_EndState = 0x28u;
    static constexpr ::std::size_t kField_m_AdventureAudioManager = 0x30u;
    static constexpr ::std::size_t kField_m_BattleInsertedState = 0x38u;
    static constexpr ::std::size_t kField_m_LoopState = 0x40u;
    static constexpr ::std::size_t kField_m_Disposed = 0x48u;
    static constexpr ::std::size_t kField_m_HasChangedAdventureState = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF030C10u;
    static constexpr ::std::uintptr_t kRva_SetStage = 0xF030E50u;
    static constexpr ::std::uintptr_t kRva_SetStage_2 = 0xF031020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF031070u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_SetStage = 0xF030EA0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchAdventureState = 0xF031310u;
    static constexpr ::std::uintptr_t kRva_m_RestoreAdventureState = 0xF031150u;
    static constexpr ::std::uintptr_t kRva_m_SwitchBattleState = 0xF0313B0u;
    static constexpr ::std::uintptr_t kRva_m_ResetBattleState = 0xF0311F0u;
    static constexpr ::std::uintptr_t kRva_m_IsBattlePhaseAlive = 0xF031450u;
    static constexpr ::std::uintptr_t kRva_m_GetState = 0xF0312A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayVideoQTEAudioController_TypeDefinitionIndex = 76161u;
#pragma pack(push, 1)
class PlayVideoQTEAudioController : public ::Il2CppObject {
public:
    ::System::String* m_StartState; // 0x10
    ::RPG::Client::BattleGamePhase* m_BattlePhase; // 0x18
    ::System::String* m_PreviousMissionEmotionState; // 0x20
    ::System::String* m_EndState; // 0x28
    ::RPG::Client::AdventureAudioManager* m_AdventureAudioManager; // 0x30
    ::Il2CppArray<::System::String*>* m_BattleInsertedState; // 0x38
    ::System::String* m_LoopState; // 0x40
    ::System::Boolean m_Disposed; // 0x48
    ::System::Boolean m_HasChangedAdventureState; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF030C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetStage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStage { static constexpr ::std::uintptr_t rva = 0xF030E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStage"; using Fn = Fn_SetStage; };
    ::System::Void SetStage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStage_2 = ::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, const ::MethodInfo*);
    struct Hook_SetStage_2 { static constexpr ::std::uintptr_t rva = 0xF031020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStage"; using Fn = Fn_SetStage_2; };
    ::System::Void SetStage_2(::RPG::Client::PlayVideoQTEStage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF031070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_SetStage = ::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, const ::MethodInfo*);
    struct Hook_m_SetStage { static constexpr ::std::uintptr_t rva = 0xF030EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetStage"; using Fn = Fn_m_SetStage; };
    ::System::Void m_SetStage(::RPG::Client::PlayVideoQTEStage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchAdventureState = ::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SwitchAdventureState { static constexpr ::std::uintptr_t rva = 0xF031310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchAdventureState"; using Fn = Fn_m_SwitchAdventureState; };
    ::System::Void m_SwitchAdventureState(::RPG::Client::PlayVideoQTEStage a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SWITCHADVENTURESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SWITCHADVENTURESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RestoreAdventureState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestoreAdventureState { static constexpr ::std::uintptr_t rva = 0xF031150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestoreAdventureState"; using Fn = Fn_m_RestoreAdventureState; };
    ::System::Void m_RestoreAdventureState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_RESTOREADVENTURESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_RESTOREADVENTURESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchBattleState = ::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SwitchBattleState { static constexpr ::std::uintptr_t rva = 0xF0313B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchBattleState"; using Fn = Fn_m_SwitchBattleState; };
    ::System::Void m_SwitchBattleState(::RPG::Client::PlayVideoQTEStage a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SWITCHBATTLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SWITCHBATTLESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ResetBattleState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetBattleState { static constexpr ::std::uintptr_t rva = 0xF0311F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetBattleState"; using Fn = Fn_m_ResetBattleState; };
    ::System::Void m_ResetBattleState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_RESETBATTLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_RESETBATTLESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsBattlePhaseAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsBattlePhaseAlive { static constexpr ::std::uintptr_t rva = 0xF031450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBattlePhaseAlive"; using Fn = Fn_m_IsBattlePhaseAlive; };
    ::System::Boolean m_IsBattlePhaseAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_ISBATTLEPHASEALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_ISBATTLEPHASEALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetState = ::System::String* (*)(void*, ::RPG::Client::PlayVideoQTEStage, const ::MethodInfo*);
    struct Hook_m_GetState { static constexpr ::std::uintptr_t rva = 0xF0312A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetState"; using Fn = Fn_m_GetState; };
    ::System::String* m_GetState(::RPG::Client::PlayVideoQTEStage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_GETSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::PlayVideoQTEStage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_GETSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayVideoQTEAudioController) == 0x50, "PlayVideoQTEAudioController size mismatch");
static_assert(offsetof(PlayVideoQTEAudioController, m_StartState) == 0x10, "PlayVideoQTEAudioController.m_StartState offset mismatch");
static_assert(offsetof(PlayVideoQTEAudioController, m_BattlePhase) == 0x18, "PlayVideoQTEAudioController.m_BattlePhase offset mismatch");
static_assert(offsetof(PlayVideoQTEAudioController, m_PreviousMissionEmotionState) == 0x20, "PlayVideoQTEAudioController.m_PreviousMissionEmotionState offset mismatch");
static_assert(offsetof(PlayVideoQTEAudioController, m_EndState) == 0x28, "PlayVideoQTEAudioController.m_EndState offset mismatch");
static_assert(offsetof(PlayVideoQTEAudioController, m_AdventureAudioManager) == 0x30, "PlayVideoQTEAudioController.m_AdventureAudioManager offset mismatch");
static_assert(offsetof(PlayVideoQTEAudioController, m_BattleInsertedState) == 0x38, "PlayVideoQTEAudioController.m_BattleInsertedState offset mismatch");
static_assert(offsetof(PlayVideoQTEAudioController, m_LoopState) == 0x40, "PlayVideoQTEAudioController.m_LoopState offset mismatch");
static_assert(offsetof(PlayVideoQTEAudioController, m_Disposed) == 0x48, "PlayVideoQTEAudioController.m_Disposed offset mismatch");
static_assert(offsetof(PlayVideoQTEAudioController, m_HasChangedAdventureState) == 0x49, "PlayVideoQTEAudioController.m_HasChangedAdventureState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
