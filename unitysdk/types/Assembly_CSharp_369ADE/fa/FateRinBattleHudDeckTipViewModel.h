#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE225730)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2258C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ONBATTLEDECKTIPCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE225920)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2259D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ONSHOWGUIDEDIALOG_OFFSET UNITYSDK_OFFSET(0xE225A60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE225D50)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE225CB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_GUIDEID_OFFSET UNITYSDK_OFFSET(0xE225D00)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE225DA0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_SHOWGUIDEDIALOG_OFFSET UNITYSDK_OFFSET(0xE225ED0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_SET_SHOWGUIDEDIALOG_OFFSET UNITYSDK_OFFSET(0xE225EE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET UNITYSDK_OFFSET(0xE225EF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_SET_ISSHOWBYTURNSTATE_OFFSET UNITYSDK_OFFSET(0xE225F00)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ADD_ONTIPCHANGE_OFFSET UNITYSDK_OFFSET(0xE225F10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_REMOVE_ONTIPCHANGE_OFFSET UNITYSDK_OFFSET(0xE225F70)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudDeckTipViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85605u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnTipChange = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_ShowGuideDialog_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Model = 0x38u;
    static constexpr ::std::size_t kField_m_TaskChangeDescTextID = 0x40u;
    static constexpr ::std::size_t kField_m_IsShowByTurnState_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE225730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2258C0u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_m_OnBattleDeckTipChangeMessage = 0xE225920u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnTurnStateChangeMessage = 0xE2259D0u;
    static constexpr ::std::uintptr_t kRva_m_OnShowGuideDialog = 0xE225A60u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE225D50u;
    static constexpr int kSlot_get_ID = 6;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xE225CB0u;
    static constexpr int kSlot_get_IsAvailable = 7;
    static constexpr ::std::uintptr_t kRva_get_GuideID = 0xE225D00u;
    static constexpr int kSlot_get_GuideID = 8;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE225DA0u;
    static constexpr int kSlot_get_Desc = 9;
    static constexpr ::std::uintptr_t kRva_get_ShowGuideDialog = 0xE225ED0u;
    static constexpr int kSlot_get_ShowGuideDialog = 11;
    static constexpr ::std::uintptr_t kRva_set_ShowGuideDialog = 0xE225EE0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowByTurnState = 0xE225EF0u;
    static constexpr int kSlot_get_IsShowByTurnState = 10;
    static constexpr ::std::uintptr_t kRva_set_IsShowByTurnState = 0xE225F00u;
    static constexpr ::std::uintptr_t kRva_add_OnTipChange = 0xE225F10u;
    static constexpr int kSlot_add_OnTipChange = 12;
    static constexpr ::std::uintptr_t kRva_remove_OnTipChange = 0xE225F70u;
    static constexpr int kSlot_remove_OnTipChange = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudDeckTipViewModel_TypeDefinitionIndex = 85605u;
#pragma pack(push, 1)
class FateRinBattleHudDeckTipViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::ViewModelEventHandler* OnTipChange; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::CEEGMMCFCBG* m_ShowGuideDialog_k_u_BackingField; // 0x30
    ::EOPFDKJOBIO* m_Model; // 0x38
    ::RPG::Client::TextID m_TaskChangeDescTextID; // 0x40
    ::System::Boolean m_IsShowByTurnState_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAHCLJPMCIG*, ::HPOCHBIJIHH*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE225730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAHCLJPMCIG* a1, ::HPOCHBIJIHH* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHCLJPMCIG*, ::HPOCHBIJIHH*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2258C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnBattleDeckTipChangeMessage = ::System::Void (*)(void*, ::PHGFAJLHKIE*, const ::MethodInfo*);
    struct Hook_m_OnBattleDeckTipChangeMessage { static constexpr ::std::uintptr_t rva = 0xE225920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleDeckTipChangeMessage"; using Fn = Fn_m_OnBattleDeckTipChangeMessage; };
    ::System::Void m_OnBattleDeckTipChangeMessage(::PHGFAJLHKIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ONBATTLEDECKTIPCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHGFAJLHKIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ONBATTLEDECKTIPCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOnTurnStateChangeMessage = ::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnTurnStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2259D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnTurnStateChangeMessage"; using Fn = Fn_m_OnBattleOnTurnStateChangeMessage; };
    ::System::Void m_OnBattleOnTurnStateChangeMessage(::EPEGJBOCNCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowGuideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowGuideDialog { static constexpr ::std::uintptr_t rva = 0xE225A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowGuideDialog"; using Fn = Fn_m_OnShowGuideDialog; };
    ::System::Void m_OnShowGuideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ONSHOWGUIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ONSHOWGUIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE225D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xE225CB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAvailable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_GuideID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideID { static constexpr ::std::uintptr_t rva = 0xE225D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_GuideID"; using Fn = Fn_get_GuideID; };
    ::System::UInt32 get_GuideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_GUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_GUIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GuideID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE225DA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ShowGuideDialog = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowGuideDialog { static constexpr ::std::uintptr_t rva = 0xE225ED0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ShowGuideDialog"; using Fn = Fn_get_ShowGuideDialog; };
    ::CEEGMMCFCBG* get_ShowGuideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_SHOWGUIDEDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_SHOWGUIDEDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_ShowGuideDialog() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_ShowGuideDialog = ::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_set_ShowGuideDialog { static constexpr ::std::uintptr_t rva = 0xE225EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowGuideDialog"; using Fn = Fn_set_ShowGuideDialog; };
    ::System::Void set_ShowGuideDialog(::CEEGMMCFCBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_SET_SHOWGUIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_SET_SHOWGUIDEDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowByTurnState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowByTurnState { static constexpr ::std::uintptr_t rva = 0xE225EF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsShowByTurnState"; using Fn = Fn_get_IsShowByTurnState; };
    ::System::Boolean get_IsShowByTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowByTurnState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsShowByTurnState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowByTurnState { static constexpr ::std::uintptr_t rva = 0xE225F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowByTurnState"; using Fn = Fn_set_IsShowByTurnState; };
    ::System::Void set_IsShowByTurnState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_SET_ISSHOWBYTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_SET_ISSHOWBYTURNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnTipChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnTipChange { static constexpr ::std::uintptr_t rva = 0xE225F10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "add_OnTipChange"; using Fn = Fn_add_OnTipChange; };
    ::System::Void add_OnTipChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ADD_ONTIPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_ADD_ONTIPCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnTipChange(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_remove_OnTipChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnTipChange { static constexpr ::std::uintptr_t rva = 0xE225F70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "remove_OnTipChange"; using Fn = Fn_remove_OnTipChange; };
    ::System::Void remove_OnTipChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_REMOVE_ONTIPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDECKTIPVIEWMODEL_REMOVE_ONTIPCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnTipChange(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudDeckTipViewModel) == 0x58, "FateRinBattleHudDeckTipViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudDeckTipViewModel, OnTipChange) == 0x20, "FateRinBattleHudDeckTipViewModel.OnTipChange offset mismatch");
static_assert(offsetof(FateRinBattleHudDeckTipViewModel, m_Messenger) == 0x28, "FateRinBattleHudDeckTipViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudDeckTipViewModel, m_ShowGuideDialog_k_u_BackingField) == 0x30, "FateRinBattleHudDeckTipViewModel.m_ShowGuideDialog_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudDeckTipViewModel, m_Model) == 0x38, "FateRinBattleHudDeckTipViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleHudDeckTipViewModel, m_TaskChangeDescTextID) == 0x40, "FateRinBattleHudDeckTipViewModel.m_TaskChangeDescTextID offset mismatch");
static_assert(offsetof(FateRinBattleHudDeckTipViewModel, m_IsShowByTurnState_k_u_BackingField) == 0x50, "FateRinBattleHudDeckTipViewModel.m_IsShowByTurnState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
