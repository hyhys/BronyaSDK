#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMLISTSORTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF6752B0)
#define RPG_CLIENT_TEAMLISTSORTER_CREATE_OFFSET UNITYSDK_OFFSET(0xF675200)
#define RPG_CLIENT_TEAMLISTSORTER_ADDRULE_OFFSET UNITYSDK_OFFSET(0xF675300)
#define RPG_CLIENT_TEAMLISTSORTER_DEFAULTSORTER_OFFSET UNITYSDK_OFFSET(0xF675490)
#define RPG_CLIENT_TEAMLISTSORTER_SORT_OFFSET UNITYSDK_OFFSET(0xF6754F0)
#define RPG_CLIENT_TEAMLISTSORTER_COMPARE_OFFSET UNITYSDK_OFFSET(0xF675630)
#define RPG_CLIENT_TEAMLISTSORTER_ISRETURNTRIALTEAM_OFFSET UNITYSDK_OFFSET(0xF675730)
#define RPG_CLIENT_TEAMLISTSORTER_SORTBYISRETURNTRIAL_OFFSET UNITYSDK_OFFSET(0xF675790)
#define RPG_CLIENT_TEAMLISTSORTER_SORTBYISFAVOURITE_OFFSET UNITYSDK_OFFSET(0xF675890)

namespace RPG::Client {
namespace offsets {
struct TeamListSorter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71272u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__comparers = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6752B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF675200u;
    static constexpr ::std::uintptr_t kRva_AddRule = 0xF675300u;
    static constexpr ::std::uintptr_t kRva_DefaultSorter = 0xF675490u;
    static constexpr ::std::uintptr_t kRva_Sort = 0xF6754F0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xF675630u;
    static constexpr ::std::uintptr_t kRva_m_IsReturnTrialTeam = 0xF675730u;
    static constexpr ::std::uintptr_t kRva_m_SortByIsReturnTrial = 0xF675790u;
    static constexpr ::std::uintptr_t kRva_m_SortByIsFavourite = 0xF675890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamListSorter_TypeDefinitionIndex = 71272u;
#pragma pack(push, 1)
class TeamListSorter : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* _comparers; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6752B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMLISTSORTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMLISTSORTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TeamListSorter* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF675200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TeamListSorter* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMLISTSORTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamListSorter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMLISTSORTER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddRule = ::RPG::Client::TeamListSorter* (*)(void*, ::RPG::Client::TeamDataSortRule, const ::MethodInfo*);
    struct Hook_AddRule { static constexpr ::std::uintptr_t rva = 0xF675300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRule"; using Fn = Fn_AddRule; };
    ::RPG::Client::TeamListSorter* AddRule(::RPG::Client::TeamDataSortRule a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMLISTSORTER_ADDRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamListSorter* (*)(void*, ::RPG::Client::TeamDataSortRule, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMLISTSORTER_ADDRULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DefaultSorter = ::RPG::Client::TeamListSorter* (*)(void*, const ::MethodInfo*);
    struct Hook_DefaultSorter { static constexpr ::std::uintptr_t rva = 0xF675490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultSorter"; using Fn = Fn_DefaultSorter; };
    ::RPG::Client::TeamListSorter* DefaultSorter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMLISTSORTER_DEFAULTSORTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamListSorter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMLISTSORTER_DEFAULTSORTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sort = ::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, ::Il2CppList<::RPG::Client::TeamData*>*, const ::MethodInfo*);
    struct Hook_Sort { static constexpr ::std::uintptr_t rva = 0xF6754F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort; };
    ::Il2CppList<::RPG::Client::TeamData*>* Sort(::Il2CppList<::RPG::Client::TeamData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMLISTSORTER_SORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, ::Il2CppList<::RPG::Client::TeamData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMLISTSORTER_SORT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xF675630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::Client::TeamData* a1, ::RPG::Client::TeamData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMLISTSORTER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMLISTSORTER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsReturnTrialTeam = ::System::Boolean (*)(void*, ::RPG::Client::TeamData*, const ::MethodInfo*);
    struct Hook_m_IsReturnTrialTeam { static constexpr ::std::uintptr_t rva = 0xF675730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsReturnTrialTeam"; using Fn = Fn_m_IsReturnTrialTeam; };
    ::System::Boolean m_IsReturnTrialTeam(::RPG::Client::TeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMLISTSORTER_ISRETURNTRIALTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMLISTSORTER_ISRETURNTRIALTEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortByIsReturnTrial = ::System::Int32 (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, const ::MethodInfo*);
    struct Hook_m_SortByIsReturnTrial { static constexpr ::std::uintptr_t rva = 0xF675790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortByIsReturnTrial"; using Fn = Fn_m_SortByIsReturnTrial; };
    ::System::Int32 m_SortByIsReturnTrial(::RPG::Client::TeamData* a1, ::RPG::Client::TeamData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMLISTSORTER_SORTBYISRETURNTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMLISTSORTER_SORTBYISRETURNTRIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortByIsFavourite = ::System::Int32 (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, const ::MethodInfo*);
    struct Hook_m_SortByIsFavourite { static constexpr ::std::uintptr_t rva = 0xF675890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortByIsFavourite"; using Fn = Fn_m_SortByIsFavourite; };
    ::System::Int32 m_SortByIsFavourite(::RPG::Client::TeamData* a1, ::RPG::Client::TeamData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMLISTSORTER_SORTBYISFAVOURITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TeamData*, ::RPG::Client::TeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMLISTSORTER_SORTBYISFAVOURITE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamListSorter) == 0x18, "TeamListSorter size mismatch");
static_assert(offsetof(TeamListSorter, _comparers) == 0x10, "TeamListSorter._comparers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
