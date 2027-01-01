#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xDF04D60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_AWAKE_OFFSET UNITYSDK_OFFSET(0xDF040A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_SETUP_OFFSET UNITYSDK_OFFSET(0xDF04240)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_PLAYCHANGE_OFFSET UNITYSDK_OFFSET(0xDF044F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_UPDATE_OFFSET UNITYSDK_OFFSET(0xDF04730)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_UPDATEPERCENTS_OFFSET UNITYSDK_OFFSET(0xDF047E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_UPDATERANKING_OFFSET UNITYSDK_OFFSET(0xDF04970)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_COMPAREENTRIESBYINDEX_OFFSET UNITYSDK_OFFSET(0xDF04B00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_COMPAREENTRIESBYPERCENTTHENINDEX_OFFSET UNITYSDK_OFFSET(0xDF04C90)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2BrandRankingList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79777u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Duration = 0x18u;
    static constexpr ::std::size_t kField_m_Entries = 0x20u;
    static constexpr ::std::size_t kField_m_InitialIndices = 0x28u;
    static constexpr ::std::size_t kField_m_RankedEntries = 0x30u;
    static constexpr ::std::size_t kField_m_MaxPercent = 0x38u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x3Cu;
    static constexpr ::std::size_t kField_m_TargetPercents = 0x40u;
    static constexpr ::std::size_t kField_m_PercentChangeSpeed = 0x48u;
    static constexpr ::std::size_t kField_m_ElapsedSincePlay = 0x4Cu;
    static constexpr ::std::size_t kField_m_OnPlayEnd = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF04D60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDF040A0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xDF04240u;
    static constexpr ::std::uintptr_t kRva_PlayChange = 0xDF044F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDF04730u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePercents = 0xDF047E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRanking = 0xDF04970u;
    static constexpr ::std::uintptr_t kRva_m_CompareEntriesByIndex = 0xDF04B00u;
    static constexpr ::std::uintptr_t kRva_m_CompareEntriesByPercentThenIndex = 0xDF04C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2BrandRankingList_TypeDefinitionIndex = 79777u;
#pragma pack(push, 1)
class DiceCombatV2BrandRankingList : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingList__u_u_c;
    ::System::Single m_Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*>* m_Entries; // 0x20
    ::Il2CppDictionary<::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*, ::System::Int32>* m_InitialIndices; // 0x28
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*>* m_RankedEntries; // 0x30
    ::System::Int32 m_MaxPercent; // 0x38
    ::System::Boolean m_IsPlaying; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::Il2CppList<::System::Int32>* m_TargetPercents; // 0x40
    ::System::Single m_PercentChangeSpeed; // 0x48
    ::System::Single m_ElapsedSincePlay; // 0x4C
    ::System::Action* m_OnPlayEnd; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF04D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDF040A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xDF04240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_SETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayChange = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayChange { static constexpr ::std::uintptr_t rva = 0xDF044F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayChange"; using Fn = Fn_PlayChange; };
    ::System::Void PlayChange(::Il2CppList<::System::Int32>* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_PLAYCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_PLAYCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDF04730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePercents = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdatePercents { static constexpr ::std::uintptr_t rva = 0xDF047E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePercents"; using Fn = Fn_m_UpdatePercents; };
    ::System::Void m_UpdatePercents(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_UPDATEPERCENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_UPDATEPERCENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRanking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRanking { static constexpr ::std::uintptr_t rva = 0xDF04970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRanking"; using Fn = Fn_m_UpdateRanking; };
    ::System::Void m_UpdateRanking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_UPDATERANKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_UPDATERANKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompareEntriesByIndex = ::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*, ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*, const ::MethodInfo*);
    struct Hook_m_CompareEntriesByIndex { static constexpr ::std::uintptr_t rva = 0xDF04B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareEntriesByIndex"; using Fn = Fn_m_CompareEntriesByIndex; };
    ::System::Int32 m_CompareEntriesByIndex(::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry* a1, ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_COMPAREENTRIESBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*, ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_COMPAREENTRIESBYINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CompareEntriesByPercentThenIndex = ::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*, ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*, const ::MethodInfo*);
    struct Hook_m_CompareEntriesByPercentThenIndex { static constexpr ::std::uintptr_t rva = 0xDF04C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareEntriesByPercentThenIndex"; using Fn = Fn_m_CompareEntriesByPercentThenIndex; };
    ::System::Int32 m_CompareEntriesByPercentThenIndex(::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry* a1, ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_COMPAREENTRIESBYPERCENTTHENINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*, ::RPG::Client::DiceCombat::DiceCombatV2BrandRankingEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGLIST_COMPAREENTRIESBYPERCENTTHENINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2BrandRankingList) == 0x58, "DiceCombatV2BrandRankingList size mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingList, m_Duration) == 0x18, "DiceCombatV2BrandRankingList.m_Duration offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingList, m_Entries) == 0x20, "DiceCombatV2BrandRankingList.m_Entries offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingList, m_InitialIndices) == 0x28, "DiceCombatV2BrandRankingList.m_InitialIndices offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingList, m_RankedEntries) == 0x30, "DiceCombatV2BrandRankingList.m_RankedEntries offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingList, m_MaxPercent) == 0x38, "DiceCombatV2BrandRankingList.m_MaxPercent offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingList, m_IsPlaying) == 0x3C, "DiceCombatV2BrandRankingList.m_IsPlaying offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingList, m_TargetPercents) == 0x40, "DiceCombatV2BrandRankingList.m_TargetPercents offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingList, m_PercentChangeSpeed) == 0x48, "DiceCombatV2BrandRankingList.m_PercentChangeSpeed offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingList, m_ElapsedSincePlay) == 0x4C, "DiceCombatV2BrandRankingList.m_ElapsedSincePlay offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingList, m_OnPlayEnd) == 0x50, "DiceCombatV2BrandRankingList.m_OnPlayEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
