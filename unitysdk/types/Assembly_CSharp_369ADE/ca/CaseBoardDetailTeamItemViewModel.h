#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CaseBoardDetailItemBaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE25B810)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE25B6A0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TABMAINTITLE_OFFSET UNITYSDK_OFFSET(0xE25B6E0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TABSUBTITLE_OFFSET UNITYSDK_OFFSET(0xE25B790)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xE25B800)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardDetailTeamItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85506u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Team_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25B810u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE25B6A0u;
    static constexpr int kSlot_get_Type = 4;
    static constexpr ::std::uintptr_t kRva_get_TabMainTitle = 0xE25B6E0u;
    static constexpr int kSlot_get_TabMainTitle = 5;
    static constexpr ::std::uintptr_t kRva_get_TabSubTitle = 0xE25B790u;
    static constexpr int kSlot_get_TabSubTitle = 6;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xE25B800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardDetailTeamItemViewModel_TypeDefinitionIndex = 85506u;
#pragma pack(push, 1)
class CaseBoardDetailTeamItemViewModel : public ::RPG::Client::FateRin::CaseBoard::CaseBoardDetailItemBaseViewModel {
public:
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* m_Team_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::CaseBoard::TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::FateRin::CaseBoard::DetailType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE25B6A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::FateRin::CaseBoard::DetailType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::DetailType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::CaseBoard::DetailType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::CaseBoard::DetailType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TabMainTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabMainTitle { static constexpr ::std::uintptr_t rva = 0xE25B6E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TabMainTitle"; using Fn = Fn_get_TabMainTitle; };
    ::RPG::Client::TextID get_TabMainTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TABMAINTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TABMAINTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_TabMainTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TabSubTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabSubTitle { static constexpr ::std::uintptr_t rva = 0xE25B790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TabSubTitle"; using Fn = Fn_get_TabSubTitle; };
    ::RPG::Client::TextID get_TabSubTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TABSUBTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TABSUBTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_TabSubTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Team = ::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xE25B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDDETAILTEAMITEMVIEWMODEL_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardDetailTeamItemViewModel) == 0x18, "CaseBoardDetailTeamItemViewModel size mismatch");
static_assert(offsetof(CaseBoardDetailTeamItemViewModel, m_Team_k_u_BackingField) == 0x10, "CaseBoardDetailTeamItemViewModel.m_Team_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
