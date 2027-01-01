#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseLobby.h"

#define RPG_CLIENT_MATCHTHREEROYALELOBBY_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C0DD0)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_CHANGESELFBIRD_OFFSET UNITYSDK_OFFSET(0xE9BFB20)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_STARTMATCH_OFFSET UNITYSDK_OFFSET(0xE9BFC60)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_CHANGESELFSTATE_OFFSET UNITYSDK_OFFSET(0xE9BFF40)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_GETOPPONENTDATABYUID_OFFSET UNITYSDK_OFFSET(0xE9C01B0)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_SAVECURUSEBIRD_OFFSET UNITYSDK_OFFSET(0xE9C02B0)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_GETCUROPPONENTCOUNT_OFFSET UNITYSDK_OFFSET(0xE9C0460)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_GETPROCESSEDOPPONENTS_OFFSET UNITYSDK_OFFSET(0xE9C0580)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_ONINIT_OFFSET UNITYSDK_OFFSET(0xE9C08A0)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_ONMEMBERCHANGE_OFFSET UNITYSDK_OFFSET(0xE9C0990)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET UNITYSDK_OFFSET(0xE9C0C60)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_SYNCOPPONENTS_OFFSET UNITYSDK_OFFSET(0xE9C09E0)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_GETMEMBERSBYLOBBYSTATE_OFFSET UNITYSDK_OFFSET(0xE9C0CB0)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_ISINMATCHEDSTATE_OFFSET UNITYSDK_OFFSET(0xE9C0D60)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_GET_SELFOPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xE9BFEC0)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_GET_OPPONENTS_OFFSET UNITYSDK_OFFSET(0xE9C0DB0)
#define RPG_CLIENT_MATCHTHREEROYALELOBBY_SET_OPPONENTS_OFFSET UNITYSDK_OFFSET(0xE9C0DC0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeRoyaleLobby_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69190u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Opponents_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C0DD0u;
    static constexpr ::std::uintptr_t kRva_ChangeSelfBird = 0xE9BFB20u;
    static constexpr ::std::uintptr_t kRva_StartMatch = 0xE9BFC60u;
    static constexpr ::std::uintptr_t kRva_ChangeSelfState = 0xE9BFF40u;
    static constexpr ::std::uintptr_t kRva_GetOpponentDataByUID = 0xE9C01B0u;
    static constexpr ::std::uintptr_t kRva_SaveCurUseBird = 0xE9C02B0u;
    static constexpr ::std::uintptr_t kRva_GetCurOpponentCount = 0xE9C0460u;
    static constexpr ::std::uintptr_t kRva_GetProcessedOpponents = 0xE9C0580u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xE9C08A0u;
    static constexpr int kSlot_m_OnInit = 5;
    static constexpr ::std::uintptr_t kRva_m_OnMemberChange = 0xE9C0990u;
    static constexpr int kSlot_m_OnMemberChange = 8;
    static constexpr ::std::uintptr_t kRva_m_OnMatchResultMembersChange = 0xE9C0C60u;
    static constexpr int kSlot_m_OnMatchResultMembersChange = 10;
    static constexpr ::std::uintptr_t kRva_m_SyncOpponents = 0xE9C09E0u;
    static constexpr ::std::uintptr_t kRva_m_GetMembersByLobbyState = 0xE9C0CB0u;
    static constexpr ::std::uintptr_t kRva_m_IsInMatchedState = 0xE9C0D60u;
    static constexpr ::std::uintptr_t kRva_get_SelfOpponentData = 0xE9BFEC0u;
    static constexpr ::std::uintptr_t kRva_get_Opponents = 0xE9C0DB0u;
    static constexpr ::std::uintptr_t kRva_set_Opponents = 0xE9C0DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeRoyaleLobby_TypeDefinitionIndex = 69190u;
#pragma pack(push, 1)
class MatchThreeRoyaleLobby : public ::RPG::Client::BaseLobby {
public:
    using u_u_c = ::RPG::Client::MatchThreeRoyaleLobby__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::MatchThreeRoyaleLobby__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::RPG::Client::MatchThreeOpponentData*>* m_Opponents_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeSelfBird = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ChangeSelfBird { static constexpr ::std::uintptr_t rva = 0xE9BFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSelfBird"; using Fn = Fn_ChangeSelfBird; };
    ::System::Void ChangeSelfBird(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_CHANGESELFBIRD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_CHANGESELFBIRD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMatch { static constexpr ::std::uintptr_t rva = 0xE9BFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMatch"; using Fn = Fn_StartMatch; };
    ::System::Void StartMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_STARTMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_STARTMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeSelfState = ::System::Void (*)(void*, ::CJHHGHKGAIL, const ::MethodInfo*);
    struct Hook_ChangeSelfState { static constexpr ::std::uintptr_t rva = 0xE9BFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSelfState"; using Fn = Fn_ChangeSelfState; };
    ::System::Void ChangeSelfState(::CJHHGHKGAIL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_CHANGESELFSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJHHGHKGAIL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_CHANGESELFSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOpponentDataByUID = ::RPG::Client::MatchThreeOpponentData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOpponentDataByUID { static constexpr ::std::uintptr_t rva = 0xE9C01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOpponentDataByUID"; using Fn = Fn_GetOpponentDataByUID; };
    ::RPG::Client::MatchThreeOpponentData* GetOpponentDataByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_GETOPPONENTDATABYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_GETOPPONENTDATABYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveCurUseBird = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveCurUseBird { static constexpr ::std::uintptr_t rva = 0xE9C02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveCurUseBird"; using Fn = Fn_SaveCurUseBird; };
    ::System::Void SaveCurUseBird(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_SAVECURUSEBIRD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_SAVECURUSEBIRD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurOpponentCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurOpponentCount { static constexpr ::std::uintptr_t rva = 0xE9C0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurOpponentCount"; using Fn = Fn_GetCurOpponentCount; };
    ::System::Int32 GetCurOpponentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_GETCUROPPONENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_GETCUROPPONENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProcessedOpponents = ::Il2CppList<::RPG::Client::MatchThreeOpponentData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProcessedOpponents { static constexpr ::std::uintptr_t rva = 0xE9C0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessedOpponents"; using Fn = Fn_GetProcessedOpponents; };
    ::Il2CppList<::RPG::Client::MatchThreeOpponentData*>* GetProcessedOpponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_GETPROCESSEDOPPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeOpponentData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_GETPROCESSEDOPPONENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xE9C08A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_OnMemberChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMemberChange { static constexpr ::std::uintptr_t rva = 0xE9C0990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnMemberChange"; using Fn = Fn_m_OnMemberChange; };
    ::System::Void m_OnMemberChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_ONMEMBERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_ONMEMBERCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMemberChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnMatchResultMembersChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMatchResultMembersChange { static constexpr ::std::uintptr_t rva = 0xE9C0C60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnMatchResultMembersChange"; using Fn = Fn_m_OnMatchResultMembersChange; };
    ::System::Void m_OnMatchResultMembersChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_ONMATCHRESULTMEMBERSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnMatchResultMembersChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SyncOpponents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncOpponents { static constexpr ::std::uintptr_t rva = 0xE9C09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncOpponents"; using Fn = Fn_m_SyncOpponents; };
    ::System::Void m_SyncOpponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_SYNCOPPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_SYNCOPPONENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMembersByLobbyState = ::Il2CppList<::RPG::Client::LobbyMemberData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMembersByLobbyState { static constexpr ::std::uintptr_t rva = 0xE9C0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMembersByLobbyState"; using Fn = Fn_m_GetMembersByLobbyState; };
    ::Il2CppList<::RPG::Client::LobbyMemberData*>* m_GetMembersByLobbyState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_GETMEMBERSBYLOBBYSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LobbyMemberData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_GETMEMBERSBYLOBBYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInMatchedState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInMatchedState { static constexpr ::std::uintptr_t rva = 0xE9C0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInMatchedState"; using Fn = Fn_m_IsInMatchedState; };
    ::System::Boolean m_IsInMatchedState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_ISINMATCHEDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_ISINMATCHEDSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfOpponentData = ::RPG::Client::MatchThreeOpponentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfOpponentData { static constexpr ::std::uintptr_t rva = 0xE9BFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfOpponentData"; using Fn = Fn_get_SelfOpponentData; };
    ::RPG::Client::MatchThreeOpponentData* get_SelfOpponentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_GET_SELFOPPONENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_GET_SELFOPPONENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Opponents = ::Il2CppList<::RPG::Client::MatchThreeOpponentData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Opponents { static constexpr ::std::uintptr_t rva = 0xE9C0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Opponents"; using Fn = Fn_get_Opponents; };
    ::Il2CppList<::RPG::Client::MatchThreeOpponentData*>* get_Opponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_GET_OPPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeOpponentData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_GET_OPPONENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Opponents = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MatchThreeOpponentData*>*, const ::MethodInfo*);
    struct Hook_set_Opponents { static constexpr ::std::uintptr_t rva = 0xE9C0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Opponents"; using Fn = Fn_set_Opponents; };
    ::System::Void set_Opponents(::Il2CppList<::RPG::Client::MatchThreeOpponentData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEROYALELOBBY_SET_OPPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MatchThreeOpponentData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEROYALELOBBY_SET_OPPONENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeRoyaleLobby) == 0x68, "MatchThreeRoyaleLobby size mismatch");
static_assert(offsetof(MatchThreeRoyaleLobby, m_Opponents_k_u_BackingField) == 0x60, "MatchThreeRoyaleLobby.m_Opponents_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
