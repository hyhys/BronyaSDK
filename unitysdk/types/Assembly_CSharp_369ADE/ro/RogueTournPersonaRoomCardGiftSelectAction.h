#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF4553C0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF455360)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_SET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF455370)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GET_ROOMCARDLIST_OFFSET UNITYSDK_OFFSET(0xF455380)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_SET_ROOMCARDLIST_OFFSET UNITYSDK_OFFSET(0xF455390)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GET_ADDSELECTEDCARDLEVEL_OFFSET UNITYSDK_OFFSET(0xF4553A0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_SET_ADDSELECTEDCARDLEVEL_OFFSET UNITYSDK_OFFSET(0xF4553B0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF455630)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF455670)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF455410)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardGiftSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70198u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomCardList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RogueActionID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AddSelectedCardLevel_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4553C0u;
    static constexpr ::std::uintptr_t kRva_get_RogueActionID = 0xF455360u;
    static constexpr ::std::uintptr_t kRva_set_RogueActionID = 0xF455370u;
    static constexpr ::std::uintptr_t kRva_get_RoomCardList = 0xF455380u;
    static constexpr ::std::uintptr_t kRva_set_RoomCardList = 0xF455390u;
    static constexpr ::std::uintptr_t kRva_get_AddSelectedCardLevel = 0xF4553A0u;
    static constexpr ::std::uintptr_t kRva_set_AddSelectedCardLevel = 0xF4553B0u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF455630u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF455670u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_m_Construct = 0xF455410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaRoomCardGiftSelectAction_TypeDefinitionIndex = 70198u;
#pragma pack(push, 1)
class RogueTournPersonaRoomCardGiftSelectAction : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* m_RoomCardList_k_u_BackingField; // 0x10
    ::System::UInt32 m_RogueActionID_k_u_BackingField; // 0x18
    ::System::UInt32 m_AddSelectedCardLevel_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::PBMGACMAMBE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4553C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::PBMGACMAMBE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PBMGACMAMBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF455360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActionID"; using Fn = Fn_get_RogueActionID; };
    ::System::UInt32 get_RogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GET_ROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GET_ROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF455370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueActionID"; using Fn = Fn_set_RogueActionID; };
    ::System::Void set_RogueActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_SET_ROGUEACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_SET_ROGUEACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomCardList = ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCardList { static constexpr ::std::uintptr_t rva = 0xF455380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomCardList"; using Fn = Fn_get_RoomCardList; };
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* get_RoomCardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GET_ROOMCARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GET_ROOMCARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomCardList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>*, const ::MethodInfo*);
    struct Hook_set_RoomCardList { static constexpr ::std::uintptr_t rva = 0xF455390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomCardList"; using Fn = Fn_set_RoomCardList; };
    ::System::Void set_RoomCardList(::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_SET_ROOMCARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_SET_ROOMCARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddSelectedCardLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddSelectedCardLevel { static constexpr ::std::uintptr_t rva = 0xF4553A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddSelectedCardLevel"; using Fn = Fn_get_AddSelectedCardLevel; };
    ::System::UInt32 get_AddSelectedCardLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GET_ADDSELECTEDCARDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GET_ADDSELECTEDCARDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddSelectedCardLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AddSelectedCardLevel { static constexpr ::std::uintptr_t rva = 0xF4553B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddSelectedCardLevel"; using Fn = Fn_set_AddSelectedCardLevel; };
    ::System::Void set_AddSelectedCardLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_SET_ADDSELECTEDCARDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_SET_ADDSELECTEDCARDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF455630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF455670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Construct = ::System::Void (*)(void*, ::PBMGACMAMBE*, const ::MethodInfo*);
    struct Hook_m_Construct { static constexpr ::std::uintptr_t rva = 0xF455410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Construct"; using Fn = Fn_m_Construct; };
    ::System::Void m_Construct(::PBMGACMAMBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_CONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBMGACMAMBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDGIFTSELECTACTION_CONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaRoomCardGiftSelectAction) == 0x20, "RogueTournPersonaRoomCardGiftSelectAction size mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardGiftSelectAction, m_RoomCardList_k_u_BackingField) == 0x10, "RogueTournPersonaRoomCardGiftSelectAction.m_RoomCardList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardGiftSelectAction, m_RogueActionID_k_u_BackingField) == 0x18, "RogueTournPersonaRoomCardGiftSelectAction.m_RogueActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardGiftSelectAction, m_AddSelectedCardLevel_k_u_BackingField) == 0x1C, "RogueTournPersonaRoomCardGiftSelectAction.m_AddSelectedCardLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
