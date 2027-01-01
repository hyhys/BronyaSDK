#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TeamViewModel.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE260D40)
#define RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_GET_TEAMSIZE_OFFSET UNITYSDK_OFFSET(0xE260CE0)
#define RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xE260D20)
#define RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0xE260D30)
#define RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE260DE0)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct SingleTeamViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85520u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE260D40u;
    static constexpr ::std::uintptr_t kRva_get_TeamSize = 0xE260CE0u;
    static constexpr int kSlot_get_TeamSize = 4;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xE260D20u;
    static constexpr ::std::uintptr_t kRva_set_Avatar = 0xE260D30u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdate = 0xE260DE0u;
    static constexpr int kSlot_m_OnUpdate = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleTeamViewModel_TypeDefinitionIndex = 85520u;
#pragma pack(push, 1)
class SingleTeamViewModel : public ::RPG::Client::FateRin::CaseBoard::TeamViewModel {
public:
    ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* m_Avatar_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardSingleTeamInfo*, ::LMKIOMMDEJI*, ::LJMKNOKMPKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE260D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinCaseBoardSingleTeamInfo* a1, ::LMKIOMMDEJI* a2, ::LJMKNOKMPKC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardSingleTeamInfo*, ::LMKIOMMDEJI*, ::LJMKNOKMPKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TeamSize = ::RPG::Client::FateRin::CaseBoard::TeamSizeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamSize { static constexpr ::std::uintptr_t rva = 0xE260CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TeamSize"; using Fn = Fn_get_TeamSize; };
    ::RPG::Client::FateRin::CaseBoard::TeamSizeType get_TeamSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_GET_TEAMSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamSizeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_GET_TEAMSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::CaseBoard::TeamSizeType CallVirtual_get_TeamSize() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::CaseBoard::TeamSizeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Avatar = ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xE260D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatar = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*);
    struct Hook_set_Avatar { static constexpr ::std::uintptr_t rva = 0xE260D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatar"; using Fn = Fn_set_Avatar; };
    ::System::Void set_Avatar(::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdate = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_m_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE260DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnUpdate"; using Fn = Fn_m_OnUpdate; };
    ::System::Void m_OnUpdate(::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_SINGLETEAMVIEWMODEL_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnUpdate(::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleTeamViewModel) == 0x50, "SingleTeamViewModel size mismatch");
static_assert(offsetof(SingleTeamViewModel, m_Avatar_k_u_BackingField) == 0x48, "SingleTeamViewModel.m_Avatar_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
