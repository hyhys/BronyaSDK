#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE22C210)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_INIT_OFFSET UNITYSDK_OFFSET(0xE22BBE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xE22BC20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_TRYFOCUSSELF_OFFSET UNITYSDK_OFFSET(0xE22BD30)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_CLEARFOCUSIFSELECTED_OFFSET UNITYSDK_OFFSET(0xE22BC70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xE22BE80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_SETGAMEPADHANDCARDNAVIGATEDELEGATE_OFFSET UNITYSDK_OFFSET(0xE22BEF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_SETGAMEPADCONFIRMDELEGATE_OFFSET UNITYSDK_OFFSET(0xE22BF40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_REQUESTGAMEPADCONFIRM_OFFSET UNITYSDK_OFFSET(0xE22BF90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_ONMOVE_OFFSET UNITYSDK_OFFSET(0xE22C090)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_REQUESTHANDCARDNAVIGATE_OFFSET UNITYSDK_OFFSET(0xE22C1A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_REQUESTCONFIRM_OFFSET UNITYSDK_OFFSET(0xE22C020)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudFreeCardMoveHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85544u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GamepadHandCardNavigateDelegate = 0x18u;
    static constexpr ::std::size_t kField_m_GamepadConfirmDelegate = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE22C210u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE22BBE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE22BC20u;
    static constexpr ::std::uintptr_t kRva_TryFocusSelf = 0xE22BD30u;
    static constexpr ::std::uintptr_t kRva_ClearFocusIfSelected = 0xE22BC70u;
    static constexpr ::std::uintptr_t kRva_get_IsFocused = 0xE22BE80u;
    static constexpr ::std::uintptr_t kRva_SetGamepadHandCardNavigateDelegate = 0xE22BEF0u;
    static constexpr ::std::uintptr_t kRva_SetGamepadConfirmDelegate = 0xE22BF40u;
    static constexpr ::std::uintptr_t kRva_RequestGamepadConfirm = 0xE22BF90u;
    static constexpr ::std::uintptr_t kRva_OnMove = 0xE22C090u;
    static constexpr int kSlot_OnMove = 4;
    static constexpr ::std::uintptr_t kRva_m_RequestHandCardNavigate = 0xE22C1A0u;
    static constexpr ::std::uintptr_t kRva_m_RequestConfirm = 0xE22C020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudFreeCardMoveHandler_TypeDefinitionIndex = 85544u;
#pragma pack(push, 1)
class FateRinBattleHudFreeCardMoveHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::KCEADKIGMJN* m_GamepadHandCardNavigateDelegate; // 0x18
    ::OLFOGIJOPPM* m_GamepadConfirmDelegate; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE22C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE22BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE22BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryFocusSelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryFocusSelf { static constexpr ::std::uintptr_t rva = 0xE22BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFocusSelf"; using Fn = Fn_TryFocusSelf; };
    ::System::Boolean TryFocusSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_TRYFOCUSSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_TRYFOCUSSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearFocusIfSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFocusIfSelected { static constexpr ::std::uintptr_t rva = 0xE22BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFocusIfSelected"; using Fn = Fn_ClearFocusIfSelected; };
    ::System::Void ClearFocusIfSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_CLEARFOCUSIFSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_CLEARFOCUSIFSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFocused { static constexpr ::std::uintptr_t rva = 0xE22BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFocused"; using Fn = Fn_get_IsFocused; };
    ::System::Boolean get_IsFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_GET_ISFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_GET_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGamepadHandCardNavigateDelegate = ::System::Void (*)(void*, ::KCEADKIGMJN*, const ::MethodInfo*);
    struct Hook_SetGamepadHandCardNavigateDelegate { static constexpr ::std::uintptr_t rva = 0xE22BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGamepadHandCardNavigateDelegate"; using Fn = Fn_SetGamepadHandCardNavigateDelegate; };
    ::System::Void SetGamepadHandCardNavigateDelegate(::KCEADKIGMJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_SETGAMEPADHANDCARDNAVIGATEDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCEADKIGMJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_SETGAMEPADHANDCARDNAVIGATEDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGamepadConfirmDelegate = ::System::Void (*)(void*, ::OLFOGIJOPPM*, const ::MethodInfo*);
    struct Hook_SetGamepadConfirmDelegate { static constexpr ::std::uintptr_t rva = 0xE22BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGamepadConfirmDelegate"; using Fn = Fn_SetGamepadConfirmDelegate; };
    ::System::Void SetGamepadConfirmDelegate(::OLFOGIJOPPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_SETGAMEPADCONFIRMDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLFOGIJOPPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_SETGAMEPADCONFIRMDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestGamepadConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RequestGamepadConfirm { static constexpr ::std::uintptr_t rva = 0xE22BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGamepadConfirm"; using Fn = Fn_RequestGamepadConfirm; };
    ::System::Boolean RequestGamepadConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_REQUESTGAMEPADCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_REQUESTGAMEPADCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_OnMove { static constexpr ::std::uintptr_t rva = 0xE22C090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnMove"; using Fn = Fn_OnMove; };
    ::System::Void OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_RequestHandCardNavigate = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RequestHandCardNavigate { static constexpr ::std::uintptr_t rva = 0xE22C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestHandCardNavigate"; using Fn = Fn_m_RequestHandCardNavigate; };
    ::System::Boolean m_RequestHandCardNavigate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_REQUESTHANDCARDNAVIGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_REQUESTHANDCARDNAVIGATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestConfirm { static constexpr ::std::uintptr_t rva = 0xE22C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestConfirm"; using Fn = Fn_m_RequestConfirm; };
    ::System::Boolean m_RequestConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_REQUESTCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDMOVEHANDLER_REQUESTCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudFreeCardMoveHandler) == 0x28, "FateRinBattleHudFreeCardMoveHandler size mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardMoveHandler, m_GamepadHandCardNavigateDelegate) == 0x18, "FateRinBattleHudFreeCardMoveHandler.m_GamepadHandCardNavigateDelegate offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardMoveHandler, m_GamepadConfirmDelegate) == 0x20, "FateRinBattleHudFreeCardMoveHandler.m_GamepadConfirmDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
