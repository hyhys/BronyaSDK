#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF452F70)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF452810)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF452820)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_DRAWROOMCARDLIST_OFFSET UNITYSDK_OFFSET(0xF452830)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_DRAWROOMCARDLIST_OFFSET UNITYSDK_OFFSET(0xF452840)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_DISCARDROOMCARDLIST_OFFSET UNITYSDK_OFFSET(0xF452850)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_DISCARDROOMCARDLIST_OFFSET UNITYSDK_OFFSET(0xF452860)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET UNITYSDK_OFFSET(0xF452870)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET UNITYSDK_OFFSET(0xF452880)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_HINTID_OFFSET UNITYSDK_OFFSET(0xF452890)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_HINTID_OFFSET UNITYSDK_OFFSET(0xF4528A0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_CASTDESC_OFFSET UNITYSDK_OFFSET(0xF4528B0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_DESCUNDERLINEPARAMINFO_OFFSET UNITYSDK_OFFSET(0xF452F50)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_DESCUNDERLINEPARAMINFO_OFFSET UNITYSDK_OFFSET(0xF452F60)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF4534A0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF4534E0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF453040)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GENERATECASTDESC_OFFSET UNITYSDK_OFFSET(0xF452930)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardCastAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70193u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiscardRoomCardList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProtoPayloadInfo = 0x18u;
    static constexpr ::std::size_t kField_m_ForceSelectRoomCardUniqueIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DescUnderlineParamInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DrawRoomCardList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CastDesc = 0x38u;
    static constexpr ::std::size_t kField_m_HintID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RogueActionID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF452F70u;
    static constexpr ::std::uintptr_t kRva_get_RogueActionID = 0xF452810u;
    static constexpr ::std::uintptr_t kRva_set_RogueActionID = 0xF452820u;
    static constexpr ::std::uintptr_t kRva_get_DrawRoomCardList = 0xF452830u;
    static constexpr ::std::uintptr_t kRva_set_DrawRoomCardList = 0xF452840u;
    static constexpr ::std::uintptr_t kRva_get_DiscardRoomCardList = 0xF452850u;
    static constexpr ::std::uintptr_t kRva_set_DiscardRoomCardList = 0xF452860u;
    static constexpr ::std::uintptr_t kRva_get_ForceSelectRoomCardUniqueIDList = 0xF452870u;
    static constexpr ::std::uintptr_t kRva_set_ForceSelectRoomCardUniqueIDList = 0xF452880u;
    static constexpr ::std::uintptr_t kRva_get_HintID = 0xF452890u;
    static constexpr ::std::uintptr_t kRva_set_HintID = 0xF4528A0u;
    static constexpr ::std::uintptr_t kRva_get_CastDesc = 0xF4528B0u;
    static constexpr ::std::uintptr_t kRva_get_DescUnderlineParamInfo = 0xF452F50u;
    static constexpr ::std::uintptr_t kRva_set_DescUnderlineParamInfo = 0xF452F60u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF4534A0u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF4534E0u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_m_Construct = 0xF453040u;
    static constexpr ::std::uintptr_t kRva_m_GenerateCastDesc = 0xF452930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaRoomCardCastAction_TypeDefinitionIndex = 70193u;
#pragma pack(push, 1)
class RogueTournPersonaRoomCardCastAction : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* m_DiscardRoomCardList_k_u_BackingField; // 0x10
    ::FHBDPOJEEMJ* m_ProtoPayloadInfo; // 0x18
    ::Il2CppList<::System::UInt32>* m_ForceSelectRoomCardUniqueIDList_k_u_BackingField; // 0x20
    ::RPG::Client::RogueTournUnderlineParamInfo* m_DescUnderlineParamInfo_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* m_DrawRoomCardList_k_u_BackingField; // 0x30
    ::System::String* m_CastDesc; // 0x38
    ::System::UInt32 m_HintID_k_u_BackingField; // 0x40
    ::System::UInt32 m_RogueActionID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::NIHKHKONHPN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF452F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::NIHKHKONHPN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::NIHKHKONHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF452810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActionID"; using Fn = Fn_get_RogueActionID; };
    ::System::UInt32 get_RogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_ROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_ROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF452820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueActionID"; using Fn = Fn_set_RogueActionID; };
    ::System::Void set_RogueActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_ROGUEACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_ROGUEACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrawRoomCardList = ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawRoomCardList { static constexpr ::std::uintptr_t rva = 0xF452830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawRoomCardList"; using Fn = Fn_get_DrawRoomCardList; };
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* get_DrawRoomCardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_DRAWROOMCARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_DRAWROOMCARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrawRoomCardList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>*, const ::MethodInfo*);
    struct Hook_set_DrawRoomCardList { static constexpr ::std::uintptr_t rva = 0xF452840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrawRoomCardList"; using Fn = Fn_set_DrawRoomCardList; };
    ::System::Void set_DrawRoomCardList(::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_DRAWROOMCARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_DRAWROOMCARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiscardRoomCardList = ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiscardRoomCardList { static constexpr ::std::uintptr_t rva = 0xF452850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiscardRoomCardList"; using Fn = Fn_get_DiscardRoomCardList; };
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* get_DiscardRoomCardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_DISCARDROOMCARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_DISCARDROOMCARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiscardRoomCardList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>*, const ::MethodInfo*);
    struct Hook_set_DiscardRoomCardList { static constexpr ::std::uintptr_t rva = 0xF452860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiscardRoomCardList"; using Fn = Fn_set_DiscardRoomCardList; };
    ::System::Void set_DiscardRoomCardList(::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_DISCARDROOMCARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_DISCARDROOMCARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceSelectRoomCardUniqueIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSelectRoomCardUniqueIDList { static constexpr ::std::uintptr_t rva = 0xF452870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceSelectRoomCardUniqueIDList"; using Fn = Fn_get_ForceSelectRoomCardUniqueIDList; };
    ::Il2CppList<::System::UInt32>* get_ForceSelectRoomCardUniqueIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceSelectRoomCardUniqueIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ForceSelectRoomCardUniqueIDList { static constexpr ::std::uintptr_t rva = 0xF452880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceSelectRoomCardUniqueIDList"; using Fn = Fn_set_ForceSelectRoomCardUniqueIDList; };
    ::System::Void set_ForceSelectRoomCardUniqueIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintID { static constexpr ::std::uintptr_t rva = 0xF452890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintID"; using Fn = Fn_get_HintID; };
    ::System::UInt32 get_HintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_HINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_HINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HintID { static constexpr ::std::uintptr_t rva = 0xF4528A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintID"; using Fn = Fn_set_HintID; };
    ::System::Void set_HintID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_HINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_HINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CastDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CastDesc { static constexpr ::std::uintptr_t rva = 0xF4528B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CastDesc"; using Fn = Fn_get_CastDesc; };
    ::System::String* get_CastDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_CASTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_CASTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescUnderlineParamInfo = ::RPG::Client::RogueTournUnderlineParamInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescUnderlineParamInfo { static constexpr ::std::uintptr_t rva = 0xF452F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescUnderlineParamInfo"; using Fn = Fn_get_DescUnderlineParamInfo; };
    ::RPG::Client::RogueTournUnderlineParamInfo* get_DescUnderlineParamInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_DESCUNDERLINEPARAMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournUnderlineParamInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GET_DESCUNDERLINEPARAMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescUnderlineParamInfo = ::System::Void (*)(void*, ::RPG::Client::RogueTournUnderlineParamInfo*, const ::MethodInfo*);
    struct Hook_set_DescUnderlineParamInfo { static constexpr ::std::uintptr_t rva = 0xF452F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescUnderlineParamInfo"; using Fn = Fn_set_DescUnderlineParamInfo; };
    ::System::Void set_DescUnderlineParamInfo(::RPG::Client::RogueTournUnderlineParamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_DESCUNDERLINEPARAMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournUnderlineParamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_SET_DESCUNDERLINEPARAMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF4534A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF4534E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Construct = ::System::Void (*)(void*, ::NIHKHKONHPN*, const ::MethodInfo*);
    struct Hook_m_Construct { static constexpr ::std::uintptr_t rva = 0xF453040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Construct"; using Fn = Fn_m_Construct; };
    ::System::Void m_Construct(::NIHKHKONHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_CONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIHKHKONHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_CONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateCastDesc = ::System::Void (*)(void*, ::FHBDPOJEEMJ*, const ::MethodInfo*);
    struct Hook_m_GenerateCastDesc { static constexpr ::std::uintptr_t rva = 0xF452930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateCastDesc"; using Fn = Fn_m_GenerateCastDesc; };
    ::System::Void m_GenerateCastDesc(::FHBDPOJEEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GENERATECASTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHBDPOJEEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDCASTACTION_GENERATECASTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaRoomCardCastAction) == 0x48, "RogueTournPersonaRoomCardCastAction size mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardCastAction, m_DiscardRoomCardList_k_u_BackingField) == 0x10, "RogueTournPersonaRoomCardCastAction.m_DiscardRoomCardList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardCastAction, m_ProtoPayloadInfo) == 0x18, "RogueTournPersonaRoomCardCastAction.m_ProtoPayloadInfo offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardCastAction, m_ForceSelectRoomCardUniqueIDList_k_u_BackingField) == 0x20, "RogueTournPersonaRoomCardCastAction.m_ForceSelectRoomCardUniqueIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardCastAction, m_DescUnderlineParamInfo_k_u_BackingField) == 0x28, "RogueTournPersonaRoomCardCastAction.m_DescUnderlineParamInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardCastAction, m_DrawRoomCardList_k_u_BackingField) == 0x30, "RogueTournPersonaRoomCardCastAction.m_DrawRoomCardList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardCastAction, m_CastDesc) == 0x38, "RogueTournPersonaRoomCardCastAction.m_CastDesc offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardCastAction, m_HintID_k_u_BackingField) == 0x40, "RogueTournPersonaRoomCardCastAction.m_HintID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardCastAction, m_RogueActionID_k_u_BackingField) == 0x44, "RogueTournPersonaRoomCardCastAction.m_RogueActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
