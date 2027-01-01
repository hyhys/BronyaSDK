#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEV2RANKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9DE830)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE9DE380)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE9DE3E0)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xE9C5480)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE9DE3F0)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE9DE4B0)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MEDIUMICONPATH_OFFSET UNITYSDK_OFFSET(0xE9DE550)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_LARGEICONPATH_OFFSET UNITYSDK_OFFSET(0xE9DE5F0)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MINSCORE_OFFSET UNITYSDK_OFFSET(0xE9DE690)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MAXSCOREINCLUSIVE_OFFSET UNITYSDK_OFFSET(0xE9DE790)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MAXSCOREEXCLUSIVE_OFFSET UNITYSDK_OFFSET(0xE9DE6F0)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9DE840)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_SETUPNEIGHBORS_OFFSET UNITYSDK_OFFSET(0xE9DE8A0)
#define RPG_CLIENT_MATCHTHREEV2RANKDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE9DE8F0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2RankData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69144u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrevRankData = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9DE830u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE9DE380u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE9DE3E0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xE9C5480u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE9DE3F0u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xE9DE4B0u;
    static constexpr ::std::uintptr_t kRva_get_MediumIconPath = 0xE9DE550u;
    static constexpr ::std::uintptr_t kRva_get_LargeIconPath = 0xE9DE5F0u;
    static constexpr ::std::uintptr_t kRva_get_MinScore = 0xE9DE690u;
    static constexpr ::std::uintptr_t kRva_get_MaxScoreInclusive = 0xE9DE790u;
    static constexpr ::std::uintptr_t kRva_get_MaxScoreExclusive = 0xE9DE6F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9DE840u;
    static constexpr ::std::uintptr_t kRva_SetupNeighbors = 0xE9DE8A0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE9DE8F0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2RankData_TypeDefinitionIndex = 69144u;
#pragma pack(push, 1)
class MatchThreeV2RankData : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeV2RankData* m_PrevRankData; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9DE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::MatchThreeV2PVPRankRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE9DE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::MatchThreeV2PVPRankRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeV2PVPRankRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE9DE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xE9C5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE9DE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xE9DE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MediumIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MediumIconPath { static constexpr ::std::uintptr_t rva = 0xE9DE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MediumIconPath"; using Fn = Fn_get_MediumIconPath; };
    ::System::String* get_MediumIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MEDIUMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MEDIUMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LargeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LargeIconPath { static constexpr ::std::uintptr_t rva = 0xE9DE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LargeIconPath"; using Fn = Fn_get_LargeIconPath; };
    ::System::String* get_LargeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_LARGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_LARGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinScore { static constexpr ::std::uintptr_t rva = 0xE9DE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinScore"; using Fn = Fn_get_MinScore; };
    ::System::UInt32 get_MinScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MINSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MINSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxScoreInclusive = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScoreInclusive { static constexpr ::std::uintptr_t rva = 0xE9DE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScoreInclusive"; using Fn = Fn_get_MaxScoreInclusive; };
    ::System::UInt32 get_MaxScoreInclusive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MAXSCOREINCLUSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MAXSCOREINCLUSIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxScoreExclusive = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScoreExclusive { static constexpr ::std::uintptr_t rva = 0xE9DE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScoreExclusive"; using Fn = Fn_get_MaxScoreExclusive; };
    ::System::UInt32 get_MaxScoreExclusive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MAXSCOREEXCLUSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_GET_MAXSCOREEXCLUSIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2RankData* (*)(::RPG::GameCore::MatchThreeV2PVPRankRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9DE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2RankData* Create(::RPG::GameCore::MatchThreeV2PVPRankRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2RankData* (*)(::RPG::GameCore::MatchThreeV2PVPRankRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetupNeighbors = ::System::Void (*)(void*, ::RPG::Client::MatchThreeV2RankData*, const ::MethodInfo*);
    struct Hook_SetupNeighbors { static constexpr ::std::uintptr_t rva = 0xE9DE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupNeighbors"; using Fn = Fn_SetupNeighbors; };
    ::System::Void SetupNeighbors(::RPG::Client::MatchThreeV2RankData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_SETUPNEIGHBORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeV2RankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_SETUPNEIGHBORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::MatchThreeV2RankData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE9DE8F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::MatchThreeV2RankData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2RANKDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MatchThreeV2RankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2RANKDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::MatchThreeV2RankData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2RankData) == 0x20, "MatchThreeV2RankData size mismatch");
static_assert(offsetof(MatchThreeV2RankData, m_PrevRankData) == 0x10, "MatchThreeV2RankData.m_PrevRankData offset mismatch");
static_assert(offsetof(MatchThreeV2RankData, m_ID_k_u_BackingField) == 0x18, "MatchThreeV2RankData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
