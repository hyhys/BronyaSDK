#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDA66380)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONTICK_OFFSET UNITYSDK_OFFSET(0xDA65A80)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xDA65C00)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONBATTLEUIMESSAGE_OFFSET UNITYSDK_OFFSET(0xDA65E20)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ISIMAGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDA65F00)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_TICKMESSAGES_OFFSET UNITYSDK_OFFSET(0xDA65AF0)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_SHOWMESSAGEUI_OFFSET UNITYSDK_OFFSET(0xDA65F70)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_DISPOSEMESSAGES_OFFSET UNITYSDK_OFFSET(0xDA65C60)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONBATTLEUIMESSAGE_MESSAGE_WRAP_OFFSET UNITYSDK_OFFSET(0xDA66100)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDA661D0)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xDA662A0)
#define RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xDA66340)

namespace RPG::Client {
namespace offsets {
struct BattleShowMessageManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75088u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextMessages = 0x68u;
    static constexpr ::std::size_t kField_m_ImageMessages = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA66380u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xDA65A80u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xDA65C00u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBattleUIMessage = 0xDA65E20u;
    static constexpr ::std::uintptr_t kRva_m_IsImageMessage = 0xDA65F00u;
    static constexpr ::std::uintptr_t kRva_m_TickMessages = 0xDA65AF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowMessageUI = 0xDA65F70u;
    static constexpr ::std::uintptr_t kRva_m_DisposeMessages = 0xDA65C60u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleUIMessage_Message_Wrap = 0xDA66100u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xDA661D0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xDA662A0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xDA66340u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleShowMessageManager_TypeDefinitionIndex = 75088u;
#pragma pack(push, 1)
class BattleShowMessageManager : public ::FMPCODLIOLG {
public:
    using Message = ::RPG::Client::BattleShowMessageManager__Message;
    ::Il2CppObject* m_TextMessages; // 0x68
    ::Il2CppObject* m_ImageMessages; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA66380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xDA65A80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xDA65C00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBattleUIMessage = ::System::Void (*)(void*, ::RPG::Client::BattleShowMessageManager__Message*, const ::MethodInfo*);
    struct Hook_m_OnBattleUIMessage { static constexpr ::std::uintptr_t rva = 0xDA65E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleUIMessage"; using Fn = Fn_m_OnBattleUIMessage; };
    ::System::Void m_OnBattleUIMessage(::RPG::Client::BattleShowMessageManager__Message* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONBATTLEUIMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleShowMessageManager__Message*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONBATTLEUIMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsImageMessage = ::System::Boolean (*)(void*, ::RPG::Client::BattleShowMessageManager__Message*, const ::MethodInfo*);
    struct Hook_m_IsImageMessage { static constexpr ::std::uintptr_t rva = 0xDA65F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsImageMessage"; using Fn = Fn_m_IsImageMessage; };
    ::System::Boolean m_IsImageMessage(::RPG::Client::BattleShowMessageManager__Message* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ISIMAGEMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BattleShowMessageManager__Message*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ISIMAGEMESSAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickMessages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TickMessages { static constexpr ::std::uintptr_t rva = 0xDA65AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickMessages"; using Fn = Fn_m_TickMessages; };
    ::System::Void m_TickMessages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_TICKMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_TICKMESSAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowMessageUI = ::RPG::Client::UIController* (*)(void*, ::RPG::Client::BattleShowMessageManager__Message*, const ::MethodInfo*);
    struct Hook_m_ShowMessageUI { static constexpr ::std::uintptr_t rva = 0xDA65F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowMessageUI"; using Fn = Fn_m_ShowMessageUI; };
    ::RPG::Client::UIController* m_ShowMessageUI(::RPG::Client::BattleShowMessageManager__Message* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_SHOWMESSAGEUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::RPG::Client::BattleShowMessageManager__Message*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_SHOWMESSAGEUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeMessages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DisposeMessages { static constexpr ::std::uintptr_t rva = 0xDA65C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeMessages"; using Fn = Fn_m_DisposeMessages; };
    ::System::Void m_DisposeMessages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_DISPOSEMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_DISPOSEMESSAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleUIMessage_Message_Wrap = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleUIMessage_Message_Wrap { static constexpr ::std::uintptr_t rva = 0xDA66100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleUIMessage_Message_Wrap"; using Fn = Fn_m_OnBattleUIMessage_Message_Wrap; };
    ::System::Void m_OnBattleUIMessage_Message_Wrap(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONBATTLEUIMESSAGE_MESSAGE_WRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_ONBATTLEUIMESSAGE_MESSAGE_WRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xDA661D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xDA662A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xDA66340u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWMESSAGEMANAGER_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleShowMessageManager) == 0x78, "BattleShowMessageManager size mismatch");
static_assert(offsetof(BattleShowMessageManager, m_TextMessages) == 0x68, "BattleShowMessageManager.m_TextMessages offset mismatch");
static_assert(offsetof(BattleShowMessageManager, m_ImageMessages) == 0x70, "BattleShowMessageManager.m_ImageMessages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
