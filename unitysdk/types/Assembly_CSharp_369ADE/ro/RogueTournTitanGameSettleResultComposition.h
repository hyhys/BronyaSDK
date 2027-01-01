#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xF470C50)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_ROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF470C60)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_ROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF470C70)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_TOURNEXP_OFFSET UNITYSDK_OFFSET(0xF470C80)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_TOURNEXP_OFFSET UNITYSDK_OFFSET(0xF470C90)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_TALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF470CA0)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_TALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF470CB0)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_DIVISION_OFFSET UNITYSDK_OFFSET(0xF470CC0)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_DIVISION_OFFSET UNITYSDK_OFFSET(0xF470CD0)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_TITANTALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF470CE0)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_TITANTALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF470CF0)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_ISALLSCORESEMPTY_OFFSET UNITYSDK_OFFSET(0xF470D00)
#define RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_ISALLTALENTCOINSEMPTY_OFFSET UNITYSDK_OFFSET(0xF470D90)

namespace RPG::Client {
namespace offsets {
struct RogueTournTitanGameSettleResultComposition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70998u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RogueScore_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Division_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TournExp_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TalentCoin_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TitanTalentCoin_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF470C50u;
    static constexpr ::std::uintptr_t kRva_get_RogueScore = 0xF470C60u;
    static constexpr int kSlot_get_RogueScore = 5;
    static constexpr ::std::uintptr_t kRva_set_RogueScore = 0xF470C70u;
    static constexpr ::std::uintptr_t kRva_get_TournExp = 0xF470C80u;
    static constexpr int kSlot_get_TournExp = 6;
    static constexpr ::std::uintptr_t kRva_set_TournExp = 0xF470C90u;
    static constexpr ::std::uintptr_t kRva_get_TalentCoin = 0xF470CA0u;
    static constexpr int kSlot_get_TalentCoin = 7;
    static constexpr ::std::uintptr_t kRva_set_TalentCoin = 0xF470CB0u;
    static constexpr ::std::uintptr_t kRva_get_Division = 0xF470CC0u;
    static constexpr int kSlot_get_Division = 10;
    static constexpr ::std::uintptr_t kRva_set_Division = 0xF470CD0u;
    static constexpr ::std::uintptr_t kRva_get_TitanTalentCoin = 0xF470CE0u;
    static constexpr int kSlot_get_TitanTalentCoin = 4;
    static constexpr ::std::uintptr_t kRva_set_TitanTalentCoin = 0xF470CF0u;
    static constexpr ::std::uintptr_t kRva_IsAllScoresEmpty = 0xF470D00u;
    static constexpr int kSlot_IsAllScoresEmpty = 8;
    static constexpr ::std::uintptr_t kRva_IsAllTalentCoinsEmpty = 0xF470D90u;
    static constexpr int kSlot_IsAllTalentCoinsEmpty = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournTitanGameSettleResultComposition_TypeDefinitionIndex = 70998u;
#pragma pack(push, 1)
class RogueTournTitanGameSettleResultComposition : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_RogueScore_k_u_BackingField; // 0x10
    ::RPG::Client::IRogueTournGameDivisionSettleResult* m_Division_k_u_BackingField; // 0x18
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_TournExp_k_u_BackingField; // 0x20
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_TalentCoin_k_u_BackingField; // 0x28
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_TitanTalentCoin_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF470C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueScore = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueScore { static constexpr ::std::uintptr_t rva = 0xF470C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RogueScore"; using Fn = Fn_get_RogueScore; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_RogueScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_ROGUESCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_ROGUESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_RogueScore() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_RogueScore = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_RogueScore { static constexpr ::std::uintptr_t rva = 0xF470C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueScore"; using Fn = Fn_set_RogueScore; };
    ::System::Void set_RogueScore(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_ROGUESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_ROGUESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TournExp = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournExp { static constexpr ::std::uintptr_t rva = 0xF470C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TournExp"; using Fn = Fn_get_TournExp; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_TournExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_TOURNEXP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_TOURNEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_TournExp() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_TournExp = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_TournExp { static constexpr ::std::uintptr_t rva = 0xF470C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TournExp"; using Fn = Fn_set_TournExp; };
    ::System::Void set_TournExp(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_TOURNEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_TOURNEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentCoin = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentCoin { static constexpr ::std::uintptr_t rva = 0xF470CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TalentCoin"; using Fn = Fn_get_TalentCoin; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_TalentCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_TALENTCOIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_TALENTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_TalentCoin() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_TalentCoin = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_TalentCoin { static constexpr ::std::uintptr_t rva = 0xF470CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentCoin"; using Fn = Fn_set_TalentCoin; };
    ::System::Void set_TalentCoin(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_TALENTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_TALENTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Division = ::RPG::Client::IRogueTournGameDivisionSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Division { static constexpr ::std::uintptr_t rva = 0xF470CC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Division"; using Fn = Fn_get_Division; };
    ::RPG::Client::IRogueTournGameDivisionSettleResult* get_Division(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_DIVISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameDivisionSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_DIVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameDivisionSettleResult* CallVirtual_get_Division() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameDivisionSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Division = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameDivisionSettleResult*, const ::MethodInfo*);
    struct Hook_set_Division { static constexpr ::std::uintptr_t rva = 0xF470CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Division"; using Fn = Fn_set_Division; };
    ::System::Void set_Division(::RPG::Client::IRogueTournGameDivisionSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_DIVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameDivisionSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_DIVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitanTalentCoin = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanTalentCoin { static constexpr ::std::uintptr_t rva = 0xF470CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TitanTalentCoin"; using Fn = Fn_get_TitanTalentCoin; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_TitanTalentCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_TITANTALENTCOIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_GET_TITANTALENTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_TitanTalentCoin() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_TitanTalentCoin = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_TitanTalentCoin { static constexpr ::std::uintptr_t rva = 0xF470CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TitanTalentCoin"; using Fn = Fn_set_TitanTalentCoin; };
    ::System::Void set_TitanTalentCoin(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_TITANTALENTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_SET_TITANTALENTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllScoresEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllScoresEmpty { static constexpr ::std::uintptr_t rva = 0xF470D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsAllScoresEmpty"; using Fn = Fn_IsAllScoresEmpty; };
    ::System::Boolean IsAllScoresEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_ISALLSCORESEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_ISALLSCORESEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAllScoresEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsAllTalentCoinsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllTalentCoinsEmpty { static constexpr ::std::uintptr_t rva = 0xF470D90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsAllTalentCoinsEmpty"; using Fn = Fn_IsAllTalentCoinsEmpty; };
    ::System::Boolean IsAllTalentCoinsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_ISALLTALENTCOINSEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANGAMESETTLERESULTCOMPOSITION_ISALLTALENTCOINSEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAllTalentCoinsEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournTitanGameSettleResultComposition) == 0x38, "RogueTournTitanGameSettleResultComposition size mismatch");
static_assert(offsetof(RogueTournTitanGameSettleResultComposition, m_RogueScore_k_u_BackingField) == 0x10, "RogueTournTitanGameSettleResultComposition.m_RogueScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournTitanGameSettleResultComposition, m_Division_k_u_BackingField) == 0x18, "RogueTournTitanGameSettleResultComposition.m_Division_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournTitanGameSettleResultComposition, m_TournExp_k_u_BackingField) == 0x20, "RogueTournTitanGameSettleResultComposition.m_TournExp_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournTitanGameSettleResultComposition, m_TalentCoin_k_u_BackingField) == 0x28, "RogueTournTitanGameSettleResultComposition.m_TalentCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournTitanGameSettleResultComposition, m_TitanTalentCoin_k_u_BackingField) == 0x30, "RogueTournTitanGameSettleResultComposition.m_TitanTalentCoin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
