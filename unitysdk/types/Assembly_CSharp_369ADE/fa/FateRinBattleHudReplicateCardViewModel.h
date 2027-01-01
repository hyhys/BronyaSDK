#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2338F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE233AE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONBEGIN_OFFSET UNITYSDK_OFFSET(0xE233C80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONSINGLEBEGIN_OFFSET UNITYSDK_OFFSET(0xE233CF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONSINGLEEND_OFFSET UNITYSDK_OFFSET(0xE233D90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONEND_OFFSET UNITYSDK_OFFSET(0xE233E10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_RELEASEREPLICATINGCARD_OFFSET UNITYSDK_OFFSET(0xE233B40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_GET_ISREPLICATING_OFFSET UNITYSDK_OFFSET(0xE233E90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_SET_ISREPLICATING_OFFSET UNITYSDK_OFFSET(0xE233EA0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_GET_REPLICATINGCARD_OFFSET UNITYSDK_OFFSET(0xE233EB0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_SET_REPLICATINGCARD_OFFSET UNITYSDK_OFFSET(0xE233EC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATEBEGIN_OFFSET UNITYSDK_OFFSET(0xE233ED0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATEBEGIN_OFFSET UNITYSDK_OFFSET(0xE233F30)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATEEND_OFFSET UNITYSDK_OFFSET(0xE233F90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATEEND_OFFSET UNITYSDK_OFFSET(0xE233FF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATESINGLEBEGIN_OFFSET UNITYSDK_OFFSET(0xE234050)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATESINGLEBEGIN_OFFSET UNITYSDK_OFFSET(0xE2340B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATESINGLEEND_OFFSET UNITYSDK_OFFSET(0xE234110)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATESINGLEEND_OFFSET UNITYSDK_OFFSET(0xE234170)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudReplicateCardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85641u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplicatingCard_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_OnReplicateBegin = 0x28u;
    static constexpr ::std::size_t kField_OnReplicateSingleBegin = 0x30u;
    static constexpr ::std::size_t kField_m_Messenger = 0x38u;
    static constexpr ::std::size_t kField_OnReplicateEnd = 0x40u;
    static constexpr ::std::size_t kField_m_CardVmFactory = 0x48u;
    static constexpr ::std::size_t kField_OnReplicateSingleEnd = 0x50u;
    static constexpr ::std::size_t kField_m_IsReplicating_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2338F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE233AE0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_m_OnBegin = 0xE233C80u;
    static constexpr ::std::uintptr_t kRva_m_OnSingleBegin = 0xE233CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnSingleEnd = 0xE233D90u;
    static constexpr ::std::uintptr_t kRva_m_OnEnd = 0xE233E10u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseReplicatingCard = 0xE233B40u;
    static constexpr ::std::uintptr_t kRva_get_IsReplicating = 0xE233E90u;
    static constexpr int kSlot_get_IsReplicating = 6;
    static constexpr ::std::uintptr_t kRva_set_IsReplicating = 0xE233EA0u;
    static constexpr ::std::uintptr_t kRva_get_ReplicatingCard = 0xE233EB0u;
    static constexpr int kSlot_get_ReplicatingCard = 15;
    static constexpr ::std::uintptr_t kRva_set_ReplicatingCard = 0xE233EC0u;
    static constexpr ::std::uintptr_t kRva_add_OnReplicateBegin = 0xE233ED0u;
    static constexpr int kSlot_add_OnReplicateBegin = 7;
    static constexpr ::std::uintptr_t kRva_remove_OnReplicateBegin = 0xE233F30u;
    static constexpr int kSlot_remove_OnReplicateBegin = 8;
    static constexpr ::std::uintptr_t kRva_add_OnReplicateEnd = 0xE233F90u;
    static constexpr int kSlot_add_OnReplicateEnd = 9;
    static constexpr ::std::uintptr_t kRva_remove_OnReplicateEnd = 0xE233FF0u;
    static constexpr int kSlot_remove_OnReplicateEnd = 10;
    static constexpr ::std::uintptr_t kRva_add_OnReplicateSingleBegin = 0xE234050u;
    static constexpr int kSlot_add_OnReplicateSingleBegin = 11;
    static constexpr ::std::uintptr_t kRva_remove_OnReplicateSingleBegin = 0xE2340B0u;
    static constexpr int kSlot_remove_OnReplicateSingleBegin = 12;
    static constexpr ::std::uintptr_t kRva_add_OnReplicateSingleEnd = 0xE234110u;
    static constexpr int kSlot_add_OnReplicateSingleEnd = 13;
    static constexpr ::std::uintptr_t kRva_remove_OnReplicateSingleEnd = 0xE234170u;
    static constexpr int kSlot_remove_OnReplicateSingleEnd = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudReplicateCardViewModel_TypeDefinitionIndex = 85641u;
#pragma pack(push, 1)
class FateRinBattleHudReplicateCardViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* m_ReplicatingCard_k_u_BackingField; // 0x20
    ::RPG::Client::FateRin::ViewModelEventHandler* OnReplicateBegin; // 0x28
    ::RPG::Client::FateRin::ViewModelEventHandler* OnReplicateSingleBegin; // 0x30
    ::OBJANKHLNGO* m_Messenger; // 0x38
    ::RPG::Client::FateRin::ViewModelEventHandler* OnReplicateEnd; // 0x40
    ::NLJLFIEPHEL* m_CardVmFactory; // 0x48
    ::RPG::Client::FateRin::ViewModelEventHandler* OnReplicateSingleEnd; // 0x50
    ::System::Boolean m_IsReplicating_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::NLJLFIEPHEL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2338F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::NLJLFIEPHEL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::NLJLFIEPHEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE233AE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_OnBegin = ::System::Void (*)(void*, ::CGIBBGDNJHO*, const ::MethodInfo*);
    struct Hook_m_OnBegin { static constexpr ::std::uintptr_t rva = 0xE233C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBegin"; using Fn = Fn_m_OnBegin; };
    ::System::Void m_OnBegin(::CGIBBGDNJHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGIBBGDNJHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSingleBegin = ::System::Void (*)(void*, ::JPHIHKNCNNA*, const ::MethodInfo*);
    struct Hook_m_OnSingleBegin { static constexpr ::std::uintptr_t rva = 0xE233CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSingleBegin"; using Fn = Fn_m_OnSingleBegin; };
    ::System::Void m_OnSingleBegin(::JPHIHKNCNNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONSINGLEBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPHIHKNCNNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONSINGLEBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSingleEnd = ::System::Void (*)(void*, ::APDPMIKBJKM*, const ::MethodInfo*);
    struct Hook_m_OnSingleEnd { static constexpr ::std::uintptr_t rva = 0xE233D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSingleEnd"; using Fn = Fn_m_OnSingleEnd; };
    ::System::Void m_OnSingleEnd(::APDPMIKBJKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONSINGLEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APDPMIKBJKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONSINGLEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnd = ::System::Void (*)(void*, ::APGJJMPEPBL*, const ::MethodInfo*);
    struct Hook_m_OnEnd { static constexpr ::std::uintptr_t rva = 0xE233E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnd"; using Fn = Fn_m_OnEnd; };
    ::System::Void m_OnEnd(::APGJJMPEPBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APGJJMPEPBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ONEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseReplicatingCard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseReplicatingCard { static constexpr ::std::uintptr_t rva = 0xE233B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseReplicatingCard"; using Fn = Fn_m_ReleaseReplicatingCard; };
    ::System::Void m_ReleaseReplicatingCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_RELEASEREPLICATINGCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_RELEASEREPLICATINGCARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReplicating = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReplicating { static constexpr ::std::uintptr_t rva = 0xE233E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsReplicating"; using Fn = Fn_get_IsReplicating; };
    ::System::Boolean get_IsReplicating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_GET_ISREPLICATING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_GET_ISREPLICATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReplicating() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsReplicating = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReplicating { static constexpr ::std::uintptr_t rva = 0xE233EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReplicating"; using Fn = Fn_set_IsReplicating; };
    ::System::Void set_IsReplicating(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_SET_ISREPLICATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_SET_ISREPLICATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplicatingCard = ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplicatingCard { static constexpr ::std::uintptr_t rva = 0xE233EB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ReplicatingCard"; using Fn = Fn_get_ReplicatingCard; };
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* get_ReplicatingCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_GET_REPLICATINGCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_GET_REPLICATINGCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* CallVirtual_get_ReplicatingCard() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_ReplicatingCard = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*, const ::MethodInfo*);
    struct Hook_set_ReplicatingCard { static constexpr ::std::uintptr_t rva = 0xE233EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplicatingCard"; using Fn = Fn_set_ReplicatingCard; };
    ::System::Void set_ReplicatingCard(::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_SET_REPLICATINGCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_SET_REPLICATINGCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnReplicateBegin = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnReplicateBegin { static constexpr ::std::uintptr_t rva = 0xE233ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "add_OnReplicateBegin"; using Fn = Fn_add_OnReplicateBegin; };
    ::System::Void add_OnReplicateBegin(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATEBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATEBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnReplicateBegin(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_remove_OnReplicateBegin = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnReplicateBegin { static constexpr ::std::uintptr_t rva = 0xE233F30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "remove_OnReplicateBegin"; using Fn = Fn_remove_OnReplicateBegin; };
    ::System::Void remove_OnReplicateBegin(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATEBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATEBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnReplicateBegin(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_add_OnReplicateEnd = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnReplicateEnd { static constexpr ::std::uintptr_t rva = 0xE233F90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "add_OnReplicateEnd"; using Fn = Fn_add_OnReplicateEnd; };
    ::System::Void add_OnReplicateEnd(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnReplicateEnd(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_remove_OnReplicateEnd = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnReplicateEnd { static constexpr ::std::uintptr_t rva = 0xE233FF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "remove_OnReplicateEnd"; using Fn = Fn_remove_OnReplicateEnd; };
    ::System::Void remove_OnReplicateEnd(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnReplicateEnd(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_add_OnReplicateSingleBegin = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnReplicateSingleBegin { static constexpr ::std::uintptr_t rva = 0xE234050u; static constexpr int slot = 11; static constexpr ::std::string_view name = "add_OnReplicateSingleBegin"; using Fn = Fn_add_OnReplicateSingleBegin; };
    ::System::Void add_OnReplicateSingleBegin(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATESINGLEBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATESINGLEBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnReplicateSingleBegin(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_remove_OnReplicateSingleBegin = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnReplicateSingleBegin { static constexpr ::std::uintptr_t rva = 0xE2340B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "remove_OnReplicateSingleBegin"; using Fn = Fn_remove_OnReplicateSingleBegin; };
    ::System::Void remove_OnReplicateSingleBegin(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATESINGLEBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATESINGLEBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnReplicateSingleBegin(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_add_OnReplicateSingleEnd = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnReplicateSingleEnd { static constexpr ::std::uintptr_t rva = 0xE234110u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_OnReplicateSingleEnd"; using Fn = Fn_add_OnReplicateSingleEnd; };
    ::System::Void add_OnReplicateSingleEnd(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATESINGLEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_ADD_ONREPLICATESINGLEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnReplicateSingleEnd(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_OnReplicateSingleEnd = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnReplicateSingleEnd { static constexpr ::std::uintptr_t rva = 0xE234170u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_OnReplicateSingleEnd"; using Fn = Fn_remove_OnReplicateSingleEnd; };
    ::System::Void remove_OnReplicateSingleEnd(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATESINGLEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDREPLICATECARDVIEWMODEL_REMOVE_ONREPLICATESINGLEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnReplicateSingleEnd(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudReplicateCardViewModel) == 0x60, "FateRinBattleHudReplicateCardViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudReplicateCardViewModel, m_ReplicatingCard_k_u_BackingField) == 0x20, "FateRinBattleHudReplicateCardViewModel.m_ReplicatingCard_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudReplicateCardViewModel, OnReplicateBegin) == 0x28, "FateRinBattleHudReplicateCardViewModel.OnReplicateBegin offset mismatch");
static_assert(offsetof(FateRinBattleHudReplicateCardViewModel, OnReplicateSingleBegin) == 0x30, "FateRinBattleHudReplicateCardViewModel.OnReplicateSingleBegin offset mismatch");
static_assert(offsetof(FateRinBattleHudReplicateCardViewModel, m_Messenger) == 0x38, "FateRinBattleHudReplicateCardViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudReplicateCardViewModel, OnReplicateEnd) == 0x40, "FateRinBattleHudReplicateCardViewModel.OnReplicateEnd offset mismatch");
static_assert(offsetof(FateRinBattleHudReplicateCardViewModel, m_CardVmFactory) == 0x48, "FateRinBattleHudReplicateCardViewModel.m_CardVmFactory offset mismatch");
static_assert(offsetof(FateRinBattleHudReplicateCardViewModel, OnReplicateSingleEnd) == 0x50, "FateRinBattleHudReplicateCardViewModel.OnReplicateSingleEnd offset mismatch");
static_assert(offsetof(FateRinBattleHudReplicateCardViewModel, m_IsReplicating_k_u_BackingField) == 0x58, "FateRinBattleHudReplicateCardViewModel.m_IsReplicating_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
