#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xF4448C0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_ROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF4448D0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_ROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF4448E0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_TOURNEXP_OFFSET UNITYSDK_OFFSET(0xF4448F0)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_TOURNEXP_OFFSET UNITYSDK_OFFSET(0xF444900)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_TALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF444910)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_TALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF444920)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_SEASONTALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF444930)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_SEASONTALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF444940)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_DIVISION_OFFSET UNITYSDK_OFFSET(0xF444950)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_DIVISION_OFFSET UNITYSDK_OFFSET(0xF444960)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_ISALLSCORESEMPTY_OFFSET UNITYSDK_OFFSET(0xF444970)
#define RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_ISALLTALENTCOINSEMPTY_OFFSET UNITYSDK_OFFSET(0xF444A00)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaGameSettleResultComposition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70995u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SeasonTalentCoin_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalentCoin_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Division_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RogueScore_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TournExp_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4448C0u;
    static constexpr ::std::uintptr_t kRva_get_RogueScore = 0xF4448D0u;
    static constexpr int kSlot_get_RogueScore = 5;
    static constexpr ::std::uintptr_t kRva_set_RogueScore = 0xF4448E0u;
    static constexpr ::std::uintptr_t kRva_get_TournExp = 0xF4448F0u;
    static constexpr int kSlot_get_TournExp = 6;
    static constexpr ::std::uintptr_t kRva_set_TournExp = 0xF444900u;
    static constexpr ::std::uintptr_t kRva_get_TalentCoin = 0xF444910u;
    static constexpr int kSlot_get_TalentCoin = 7;
    static constexpr ::std::uintptr_t kRva_set_TalentCoin = 0xF444920u;
    static constexpr ::std::uintptr_t kRva_get_SeasonTalentCoin = 0xF444930u;
    static constexpr int kSlot_get_SeasonTalentCoin = 4;
    static constexpr ::std::uintptr_t kRva_set_SeasonTalentCoin = 0xF444940u;
    static constexpr ::std::uintptr_t kRva_get_Division = 0xF444950u;
    static constexpr int kSlot_get_Division = 10;
    static constexpr ::std::uintptr_t kRva_set_Division = 0xF444960u;
    static constexpr ::std::uintptr_t kRva_IsAllScoresEmpty = 0xF444970u;
    static constexpr int kSlot_IsAllScoresEmpty = 8;
    static constexpr ::std::uintptr_t kRva_IsAllTalentCoinsEmpty = 0xF444A00u;
    static constexpr int kSlot_IsAllTalentCoinsEmpty = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaGameSettleResultComposition_TypeDefinitionIndex = 70995u;
#pragma pack(push, 1)
class RogueTournPersonaGameSettleResultComposition : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_SeasonTalentCoin_k_u_BackingField; // 0x10
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_TalentCoin_k_u_BackingField; // 0x18
    ::RPG::Client::IRogueTournGameDivisionSettleResult* m_Division_k_u_BackingField; // 0x20
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_RogueScore_k_u_BackingField; // 0x28
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_TournExp_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4448C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueScore = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueScore { static constexpr ::std::uintptr_t rva = 0xF4448D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RogueScore"; using Fn = Fn_get_RogueScore; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_RogueScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_ROGUESCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_ROGUESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_RogueScore() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_RogueScore = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_RogueScore { static constexpr ::std::uintptr_t rva = 0xF4448E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueScore"; using Fn = Fn_set_RogueScore; };
    ::System::Void set_RogueScore(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_ROGUESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_ROGUESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TournExp = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournExp { static constexpr ::std::uintptr_t rva = 0xF4448F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TournExp"; using Fn = Fn_get_TournExp; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_TournExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_TOURNEXP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_TOURNEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_TournExp() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_TournExp = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_TournExp { static constexpr ::std::uintptr_t rva = 0xF444900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TournExp"; using Fn = Fn_set_TournExp; };
    ::System::Void set_TournExp(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_TOURNEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_TOURNEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentCoin = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentCoin { static constexpr ::std::uintptr_t rva = 0xF444910u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TalentCoin"; using Fn = Fn_get_TalentCoin; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_TalentCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_TALENTCOIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_TALENTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_TalentCoin() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_TalentCoin = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_TalentCoin { static constexpr ::std::uintptr_t rva = 0xF444920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentCoin"; using Fn = Fn_set_TalentCoin; };
    ::System::Void set_TalentCoin(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_TALENTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_TALENTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonTalentCoin = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonTalentCoin { static constexpr ::std::uintptr_t rva = 0xF444930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SeasonTalentCoin"; using Fn = Fn_get_SeasonTalentCoin; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_SeasonTalentCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_SEASONTALENTCOIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_SEASONTALENTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_SeasonTalentCoin() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SeasonTalentCoin = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_SeasonTalentCoin { static constexpr ::std::uintptr_t rva = 0xF444940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonTalentCoin"; using Fn = Fn_set_SeasonTalentCoin; };
    ::System::Void set_SeasonTalentCoin(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_SEASONTALENTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_SEASONTALENTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Division = ::RPG::Client::IRogueTournGameDivisionSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Division { static constexpr ::std::uintptr_t rva = 0xF444950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Division"; using Fn = Fn_get_Division; };
    ::RPG::Client::IRogueTournGameDivisionSettleResult* get_Division(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_DIVISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameDivisionSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_GET_DIVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameDivisionSettleResult* CallVirtual_get_Division() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameDivisionSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Division = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameDivisionSettleResult*, const ::MethodInfo*);
    struct Hook_set_Division { static constexpr ::std::uintptr_t rva = 0xF444960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Division"; using Fn = Fn_set_Division; };
    ::System::Void set_Division(::RPG::Client::IRogueTournGameDivisionSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_DIVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameDivisionSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_SET_DIVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllScoresEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllScoresEmpty { static constexpr ::std::uintptr_t rva = 0xF444970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsAllScoresEmpty"; using Fn = Fn_IsAllScoresEmpty; };
    ::System::Boolean IsAllScoresEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_ISALLSCORESEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_ISALLSCORESEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAllScoresEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsAllTalentCoinsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllTalentCoinsEmpty { static constexpr ::std::uintptr_t rva = 0xF444A00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsAllTalentCoinsEmpty"; using Fn = Fn_IsAllTalentCoinsEmpty; };
    ::System::Boolean IsAllTalentCoinsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_ISALLTALENTCOINSEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAGAMESETTLERESULTCOMPOSITION_ISALLTALENTCOINSEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAllTalentCoinsEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaGameSettleResultComposition) == 0x38, "RogueTournPersonaGameSettleResultComposition size mismatch");
static_assert(offsetof(RogueTournPersonaGameSettleResultComposition, m_SeasonTalentCoin_k_u_BackingField) == 0x10, "RogueTournPersonaGameSettleResultComposition.m_SeasonTalentCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameSettleResultComposition, m_TalentCoin_k_u_BackingField) == 0x18, "RogueTournPersonaGameSettleResultComposition.m_TalentCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameSettleResultComposition, m_Division_k_u_BackingField) == 0x20, "RogueTournPersonaGameSettleResultComposition.m_Division_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameSettleResultComposition, m_RogueScore_k_u_BackingField) == 0x28, "RogueTournPersonaGameSettleResultComposition.m_RogueScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaGameSettleResultComposition, m_TournExp_k_u_BackingField) == 0x30, "RogueTournPersonaGameSettleResultComposition.m_TournExp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
