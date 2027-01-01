#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaBaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaRoomCardPile.h"

#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF455FC0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_GET_SELECTINFO_OFFSET UNITYSDK_OFFSET(0xF455DA0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SET_SELECTINFO_OFFSET UNITYSDK_OFFSET(0xF455DB0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SHOWPAGE_OFFSET UNITYSDK_OFFSET(0xF455DC0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF455EC0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xF455FD0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SELECTPILE_OFFSET UNITYSDK_OFFSET(0xF456860)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_GETPILECARDS_OFFSET UNITYSDK_OFFSET(0xF455740)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SETUPPILECARDS_OFFSET UNITYSDK_OFFSET(0xF456030)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SELECTCARDBYINDEX_OFFSET UNITYSDK_OFFSET(0xF456990)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_ISCARDCANDIDATE_OFFSET UNITYSDK_OFFSET(0xF456AB0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardPileViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76217u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiscardPileCards = 0x20u;
    static constexpr ::std::size_t kField_m_SelectInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DrawPileCards = 0x30u;
    static constexpr ::std::size_t kField_m_CandidateRoomCards = 0x38u;
    static constexpr ::std::size_t kField_m_DefaultPileType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF455FC0u;
    static constexpr ::std::uintptr_t kRva_get_SelectInfo = 0xF455DA0u;
    static constexpr ::std::uintptr_t kRva_set_SelectInfo = 0xF455DB0u;
    static constexpr ::std::uintptr_t kRva_ShowPage = 0xF455DC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF455EC0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF455FD0u;
    static constexpr ::std::uintptr_t kRva_SelectPile = 0xF456860u;
    static constexpr ::std::uintptr_t kRva_GetPileCards = 0xF455740u;
    static constexpr ::std::uintptr_t kRva_m_SetupPileCards = 0xF456030u;
    static constexpr ::std::uintptr_t kRva_SelectCardByIndex = 0xF456990u;
    static constexpr ::std::uintptr_t kRva_IsCardCandidate = 0xF456AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaRoomCardPileViewModel_TypeDefinitionIndex = 76217u;
#pragma pack(push, 1)
class RogueTournPersonaRoomCardPileViewModel : public ::RPG::Client::RogueTournPersonaBaseViewModel {
public:
    using RoomCardWithCandidateComparer = ::RPG::Client::RogueTournPersonaRoomCardPileViewModel__RoomCardWithCandidateComparer;
    using u_u_c = ::RPG::Client::RogueTournPersonaRoomCardPileViewModel__u_u_c;
    ::Il2CppObject* m_DiscardPileCards; // 0x20
    ::RPG::Client::RogueTournPersonaRoomCardPileSelectInfo* m_SelectInfo_k_u_BackingField; // 0x28
    ::Il2CppObject* m_DrawPileCards; // 0x30
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* m_CandidateRoomCards; // 0x38
    ::RPG::Client::RogueTournPersonaRoomCardPile m_DefaultPileType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF455FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectInfo = ::RPG::Client::RogueTournPersonaRoomCardPileSelectInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectInfo { static constexpr ::std::uintptr_t rva = 0xF455DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectInfo"; using Fn = Fn_get_SelectInfo; };
    ::RPG::Client::RogueTournPersonaRoomCardPileSelectInfo* get_SelectInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_GET_SELECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCardPileSelectInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_GET_SELECTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectInfo = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPileSelectInfo*, const ::MethodInfo*);
    struct Hook_set_SelectInfo { static constexpr ::std::uintptr_t rva = 0xF455DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectInfo"; using Fn = Fn_set_SelectInfo; };
    ::System::Void set_SelectInfo(::RPG::Client::RogueTournPersonaRoomCardPileSelectInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SET_SELECTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPileSelectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SET_SELECTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPage = ::System::Void (*)(::RPG::Client::RogueTournPersonaRoomCardPile, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>*, const ::MethodInfo*);
    struct Hook_ShowPage { static constexpr ::std::uintptr_t rva = 0xF455DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPage"; using Fn = Fn_ShowPage; };
    static ::System::Void ShowPage(::RPG::Client::RogueTournPersonaRoomCardPile a1, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SHOWPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueTournPersonaRoomCardPile, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SHOWPAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaRoomCardPileViewModel* (*)(::RPG::Client::RogueTournPersonaRoomCardPile, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF455EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaRoomCardPileViewModel* Create(::RPG::Client::RogueTournPersonaRoomCardPile a1, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCardPileViewModel* (*)(::RPG::Client::RogueTournPersonaRoomCardPile, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF455FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectPile = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*);
    struct Hook_SelectPile { static constexpr ::std::uintptr_t rva = 0xF456860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPile"; using Fn = Fn_SelectPile; };
    ::System::Void SelectPile(::RPG::Client::RogueTournPersonaRoomCardPile a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SELECTPILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SELECTPILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPileCards = ::Il2CppObject* (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*);
    struct Hook_GetPileCards { static constexpr ::std::uintptr_t rva = 0xF455740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPileCards"; using Fn = Fn_GetPileCards; };
    ::Il2CppObject* GetPileCards(::RPG::Client::RogueTournPersonaRoomCardPile a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_GETPILECARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_GETPILECARDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupPileCards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupPileCards { static constexpr ::std::uintptr_t rva = 0xF456030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupPileCards"; using Fn = Fn_m_SetupPileCards; };
    ::System::Void m_SetupPileCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SETUPPILECARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SETUPPILECARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectCardByIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SelectCardByIndex { static constexpr ::std::uintptr_t rva = 0xF456990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectCardByIndex"; using Fn = Fn_SelectCardByIndex; };
    ::System::Void SelectCardByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SELECTCARDBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_SELECTCARDBYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCardCandidate = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCard*, const ::MethodInfo*);
    struct Hook_IsCardCandidate { static constexpr ::std::uintptr_t rva = 0xF456AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCardCandidate"; using Fn = Fn_IsCardCandidate; };
    ::System::Boolean IsCardCandidate(::RPG::Client::IRogueTournPersonaRoomCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_ISCARDCANDIDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_ISCARDCANDIDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaRoomCardPileViewModel) == 0x48, "RogueTournPersonaRoomCardPileViewModel size mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardPileViewModel, m_DiscardPileCards) == 0x20, "RogueTournPersonaRoomCardPileViewModel.m_DiscardPileCards offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardPileViewModel, m_SelectInfo_k_u_BackingField) == 0x28, "RogueTournPersonaRoomCardPileViewModel.m_SelectInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardPileViewModel, m_DrawPileCards) == 0x30, "RogueTournPersonaRoomCardPileViewModel.m_DrawPileCards offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardPileViewModel, m_CandidateRoomCards) == 0x38, "RogueTournPersonaRoomCardPileViewModel.m_CandidateRoomCards offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardPileViewModel, m_DefaultPileType) == 0x40, "RogueTournPersonaRoomCardPileViewModel.m_DefaultPileType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
