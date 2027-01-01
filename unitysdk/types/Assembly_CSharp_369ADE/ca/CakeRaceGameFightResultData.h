#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBAE200)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_CURRENTSECTION_OFFSET UNITYSDK_OFFSET(0xDBAE070)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_SECTIONS_OFFSET UNITYSDK_OFFSET(0xDBAE0C0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_FIGHTRESULTCATDATALIST_OFFSET UNITYSDK_OFFSET(0xDB9EFF0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_SORTEDPARTICIPANTDATALIST_OFFSET UNITYSDK_OFFSET(0xDB9CDE0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_LASTSELFGAMERANKINDEX_OFFSET UNITYSDK_OFFSET(0xDBAE110)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_SET_LASTSELFGAMERANKINDEX_OFFSET UNITYSDK_OFFSET(0xDBAE120)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBAE130)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GETRANKENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDBAE350)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_SETLASTSELFGAMERANKINDEX_OFFSET UNITYSDK_OFFSET(0xDB9CD90)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDBAE2F0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INITPARTICIPANTDATAMAP_OFFSET UNITYSDK_OFFSET(0xDBAE5A0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INITCATDATALIST_OFFSET UNITYSDK_OFFSET(0xDBB1500)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INITSORTEDPARTICIPANTLIST_OFFSET UNITYSDK_OFFSET(0xDBB1CF0)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_TRYREFRESHOFFLINEPARTICIPANT_OFFSET UNITYSDK_OFFSET(0xDBB2B90)
#define RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_SETOFFLINEPARTICIPANT_OFFSET UNITYSDK_OFFSET(0xDBB2BE0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameFightResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65642u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SortedParticipantDataList = 0x10u;
    static constexpr ::std::size_t kField_m_FightResultCatDataList = 0x18u;
    static constexpr ::std::size_t kField_m_SectionViewData = 0x20u;
    static constexpr ::std::size_t kField_m_ParticipantMap = 0x28u;
    static constexpr ::std::size_t kField_m_LastSelfGameRankIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBAE200u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSection = 0xDBAE070u;
    static constexpr ::std::uintptr_t kRva_get_Sections = 0xDBAE0C0u;
    static constexpr ::std::uintptr_t kRva_get_FightResultCatDataList = 0xDB9EFF0u;
    static constexpr ::std::uintptr_t kRva_get_SortedParticipantDataList = 0xDB9CDE0u;
    static constexpr ::std::uintptr_t kRva_get_LastSelfGameRankIndex = 0xDBAE110u;
    static constexpr ::std::uintptr_t kRva_set_LastSelfGameRankIndex = 0xDBAE120u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBAE130u;
    static constexpr ::std::uintptr_t kRva_GetRankEndTimeStamp = 0xDBAE350u;
    static constexpr ::std::uintptr_t kRva_SetLastSelfGameRankIndex = 0xDB9CD90u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBAE2F0u;
    static constexpr ::std::uintptr_t kRva_m_InitParticipantDataMap = 0xDBAE5A0u;
    static constexpr ::std::uintptr_t kRva_m_InitCatDataList = 0xDBB1500u;
    static constexpr ::std::uintptr_t kRva_m_InitSortedParticipantList = 0xDBB1CF0u;
    static constexpr ::std::uintptr_t kRva_TryRefreshOfflineParticipant = 0xDBB2B90u;
    static constexpr ::std::uintptr_t kRva_m_SetOfflineParticipant = 0xDBB2BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameFightResultData_TypeDefinitionIndex = 65642u;
#pragma pack(push, 1)
class CakeRaceGameFightResultData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CakeRaceGameFightResultData__u_u_c;
    ::Il2CppList<::RPG::Client::CakeRaceGameFightResultParticipantData*>* m_SortedParticipantDataList; // 0x10
    ::Il2CppList<::RPG::Client::CakeRaceGameFightResultCatData*>* m_FightResultCatDataList; // 0x18
    ::LNLAOECCCDM* m_SectionViewData; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeRaceGameFightResultParticipantData*>* m_ParticipantMap; // 0x28
    ::System::Int32 m_LastSelfGameRankIndex_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LNLAOECCCDM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBAE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LNLAOECCCDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNLAOECCCDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSection = ::HONBPDEJDCC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSection { static constexpr ::std::uintptr_t rva = 0xDBAE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSection"; using Fn = Fn_get_CurrentSection; };
    ::HONBPDEJDCC* get_CurrentSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_CURRENTSECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HONBPDEJDCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_CURRENTSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sections = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sections { static constexpr ::std::uintptr_t rva = 0xDBAE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sections"; using Fn = Fn_get_Sections; };
    ::Il2CppObject* get_Sections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_SECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_SECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FightResultCatDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightResultCatDataList { static constexpr ::std::uintptr_t rva = 0xDB9EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightResultCatDataList"; using Fn = Fn_get_FightResultCatDataList; };
    ::Il2CppObject* get_FightResultCatDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_FIGHTRESULTCATDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_FIGHTRESULTCATDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortedParticipantDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortedParticipantDataList { static constexpr ::std::uintptr_t rva = 0xDB9CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortedParticipantDataList"; using Fn = Fn_get_SortedParticipantDataList; };
    ::Il2CppObject* get_SortedParticipantDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_SORTEDPARTICIPANTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_SORTEDPARTICIPANTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastSelfGameRankIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSelfGameRankIndex { static constexpr ::std::uintptr_t rva = 0xDBAE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSelfGameRankIndex"; using Fn = Fn_get_LastSelfGameRankIndex; };
    ::System::Int32 get_LastSelfGameRankIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_LASTSELFGAMERANKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GET_LASTSELFGAMERANKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastSelfGameRankIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LastSelfGameRankIndex { static constexpr ::std::uintptr_t rva = 0xDBAE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastSelfGameRankIndex"; using Fn = Fn_set_LastSelfGameRankIndex; };
    ::System::Void set_LastSelfGameRankIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_SET_LASTSELFGAMERANKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_SET_LASTSELFGAMERANKINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameFightResultData* (*)(::LNLAOECCCDM*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBAE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameFightResultData* Create(::LNLAOECCCDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameFightResultData* (*)(::LNLAOECCCDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRankEndTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xDBAE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankEndTimeStamp"; using Fn = Fn_GetRankEndTimeStamp; };
    ::System::UInt64 GetRankEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GETRANKENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_GETRANKENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLastSelfGameRankIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLastSelfGameRankIndex { static constexpr ::std::uintptr_t rva = 0xDB9CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastSelfGameRankIndex"; using Fn = Fn_SetLastSelfGameRankIndex; };
    ::System::Void SetLastSelfGameRankIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_SETLASTSELFGAMERANKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_SETLASTSELFGAMERANKINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBAE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitParticipantDataMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitParticipantDataMap { static constexpr ::std::uintptr_t rva = 0xDBAE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitParticipantDataMap"; using Fn = Fn_m_InitParticipantDataMap; };
    ::System::Void m_InitParticipantDataMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INITPARTICIPANTDATAMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INITPARTICIPANTDATAMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCatDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCatDataList { static constexpr ::std::uintptr_t rva = 0xDBB1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCatDataList"; using Fn = Fn_m_InitCatDataList; };
    ::System::Void m_InitCatDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INITCATDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INITCATDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSortedParticipantList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSortedParticipantList { static constexpr ::std::uintptr_t rva = 0xDBB1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSortedParticipantList"; using Fn = Fn_m_InitSortedParticipantList; };
    ::System::Void m_InitSortedParticipantList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INITSORTEDPARTICIPANTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_INITSORTEDPARTICIPANTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRefreshOfflineParticipant = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRefreshOfflineParticipant { static constexpr ::std::uintptr_t rva = 0xDBB2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRefreshOfflineParticipant"; using Fn = Fn_TryRefreshOfflineParticipant; };
    ::System::Void TryRefreshOfflineParticipant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_TRYREFRESHOFFLINEPARTICIPANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_TRYREFRESHOFFLINEPARTICIPANT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetOfflineParticipant = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetOfflineParticipant { static constexpr ::std::uintptr_t rva = 0xDBB2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetOfflineParticipant"; using Fn = Fn_m_SetOfflineParticipant; };
    ::System::Void m_SetOfflineParticipant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_SETOFFLINEPARTICIPANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEFIGHTRESULTDATA_SETOFFLINEPARTICIPANT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameFightResultData) == 0x38, "CakeRaceGameFightResultData size mismatch");
static_assert(offsetof(CakeRaceGameFightResultData, m_SortedParticipantDataList) == 0x10, "CakeRaceGameFightResultData.m_SortedParticipantDataList offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultData, m_FightResultCatDataList) == 0x18, "CakeRaceGameFightResultData.m_FightResultCatDataList offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultData, m_SectionViewData) == 0x20, "CakeRaceGameFightResultData.m_SectionViewData offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultData, m_ParticipantMap) == 0x28, "CakeRaceGameFightResultData.m_ParticipantMap offset mismatch");
static_assert(offsetof(CakeRaceGameFightResultData, m_LastSelfGameRankIndex_k_u_BackingField) == 0x30, "CakeRaceGameFightResultData.m_LastSelfGameRankIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
