#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2SCORE_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E0BD0)
#define RPG_CLIENT_MATCHTHREEV2SCORE_GET_DATA_OFFSET UNITYSDK_OFFSET(0xE9E0810)
#define RPG_CLIENT_MATCHTHREEV2SCORE_SET_DATA_OFFSET UNITYSDK_OFFSET(0xE9E0820)
#define RPG_CLIENT_MATCHTHREEV2SCORE_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xE9E0830)
#define RPG_CLIENT_MATCHTHREEV2SCORE_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xE9E0840)
#define RPG_CLIENT_MATCHTHREEV2SCORE_GET_STATICCOUNT_OFFSET UNITYSDK_OFFSET(0xE9E0850)
#define RPG_CLIENT_MATCHTHREEV2SCORE_SET_STATICCOUNT_OFFSET UNITYSDK_OFFSET(0xE9E0860)
#define RPG_CLIENT_MATCHTHREEV2SCORE_GET_SCOREID_OFFSET UNITYSDK_OFFSET(0xE9E0870)
#define RPG_CLIENT_MATCHTHREEV2SCORE_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE9E08C0)
#define RPG_CLIENT_MATCHTHREEV2SCORE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE9E0AA0)
#define RPG_CLIENT_MATCHTHREEV2SCORE_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE9E0AF0)
#define RPG_CLIENT_MATCHTHREEV2SCORE_CREATE_OFFSET UNITYSDK_OFFSET(0xE9E0B40)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2Score_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69177u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StaticCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E0BD0u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0xE9E0810u;
    static constexpr ::std::uintptr_t kRva_set_Data = 0xE9E0820u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xE9E0830u;
    static constexpr int kSlot_get_Score = 8;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xE9E0840u;
    static constexpr ::std::uintptr_t kRva_get_StaticCount = 0xE9E0850u;
    static constexpr ::std::uintptr_t kRva_set_StaticCount = 0xE9E0860u;
    static constexpr ::std::uintptr_t kRva_get_ScoreID = 0xE9E0870u;
    static constexpr int kSlot_get_ScoreID = 4;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE9E08C0u;
    static constexpr int kSlot_get_Title = 5;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE9E0AA0u;
    static constexpr int kSlot_get_Type = 6;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE9E0AF0u;
    static constexpr int kSlot_get_Rarity = 7;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9E0B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2Score_TypeDefinitionIndex = 69177u;
#pragma pack(push, 1)
class MatchThreeV2Score : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeV2PvpScoreData* m_Data_k_u_BackingField; // 0x10
    ::System::Int32 m_Score_k_u_BackingField; // 0x18
    ::System::UInt32 m_StaticCount_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Data = ::RPG::Client::MatchThreeV2PvpScoreData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0xE9E0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::RPG::Client::MatchThreeV2PvpScoreData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PvpScoreData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Data = ::System::Void (*)(void*, ::RPG::Client::MatchThreeV2PvpScoreData*, const ::MethodInfo*);
    struct Hook_set_Data { static constexpr ::std::uintptr_t rva = 0xE9E0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Data"; using Fn = Fn_set_Data; };
    ::System::Void set_Data(::RPG::Client::MatchThreeV2PvpScoreData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_SET_DATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeV2PvpScoreData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_SET_DATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Score = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xE9E0830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::Int32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Score() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xE9E0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StaticCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaticCount { static constexpr ::std::uintptr_t rva = 0xE9E0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticCount"; using Fn = Fn_get_StaticCount; };
    ::System::UInt32 get_StaticCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_GET_STATICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_GET_STATICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StaticCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StaticCount { static constexpr ::std::uintptr_t rva = 0xE9E0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StaticCount"; using Fn = Fn_set_StaticCount; };
    ::System::Void set_StaticCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_SET_STATICCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_SET_STATICCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScoreID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreID { static constexpr ::std::uintptr_t rva = 0xE9E0870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ScoreID"; using Fn = Fn_get_ScoreID; };
    ::System::UInt32 get_ScoreID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_GET_SCOREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_GET_SCOREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ScoreID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE9E08C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Type = ::RPG::GameCore::MatchThreeScoreType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE9E0AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::MatchThreeScoreType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeScoreType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MatchThreeScoreType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MatchThreeScoreType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Rarity = ::RPG::GameCore::MatchThreeRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE9E0AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::MatchThreeRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MatchThreeRarityType CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MatchThreeRarityType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2Score* (*)(::RPG::Client::MatchThreeV2PvpScoreData*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9E0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2Score* Create(::RPG::Client::MatchThreeV2PvpScoreData* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2SCORE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2Score* (*)(::RPG::Client::MatchThreeV2PvpScoreData*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2SCORE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2Score) == 0x20, "MatchThreeV2Score size mismatch");
static_assert(offsetof(MatchThreeV2Score, m_Data_k_u_BackingField) == 0x10, "MatchThreeV2Score.m_Data_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2Score, m_Score_k_u_BackingField) == 0x18, "MatchThreeV2Score.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2Score, m_StaticCount_k_u_BackingField) == 0x1C, "MatchThreeV2Score.m_StaticCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
