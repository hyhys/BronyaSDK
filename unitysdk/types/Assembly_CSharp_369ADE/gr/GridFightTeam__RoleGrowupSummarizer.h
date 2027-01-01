#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE64EAB0)
#define RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xE64EEC0)
#define RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE64F690)

namespace RPG::Client {
namespace offsets {
struct GridFightTeam__RoleGrowupSummarizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68049u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BeforeLevelByName = 0x10u;
    static constexpr ::std::size_t kField_m_Params = 0x18u;
    static constexpr ::std::size_t kField_m_AfterLevelByName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE64EAB0u;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xE64EEC0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE64F690u;
    static constexpr int kSlot_UpdateAfter = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeam__RoleGrowupSummarizer_TypeDefinitionIndex = 68049u;
#pragma pack(push, 1)
class GridFightTeam__RoleGrowupSummarizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    using GrowupParam = ::RPG::Client::GridFightTeam__RoleGrowupSummarizer__GrowupParam;
    using u_u_c = ::RPG::Client::GridFightTeam__RoleGrowupSummarizer__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightTeam__RoleGrowupSummarizer__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightTeam__RoleGrowupSummarizer__u_u_c_u_DisplayClass6_0;
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* m_BeforeLevelByName; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::Client::GridFightTeam__RoleGrowupSummarizer__GrowupParam*>* m_Params; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* m_AfterLevelByName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE64EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xE64EEC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE64F690u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAM_ROLEGROWUPSUMMARIZER_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeam__RoleGrowupSummarizer) == 0x28, "GridFightTeam__RoleGrowupSummarizer size mismatch");
static_assert(offsetof(GridFightTeam__RoleGrowupSummarizer, m_BeforeLevelByName) == 0x10, "GridFightTeam__RoleGrowupSummarizer.m_BeforeLevelByName offset mismatch");
static_assert(offsetof(GridFightTeam__RoleGrowupSummarizer, m_Params) == 0x18, "GridFightTeam__RoleGrowupSummarizer.m_Params offset mismatch");
static_assert(offsetof(GridFightTeam__RoleGrowupSummarizer, m_AfterLevelByName) == 0x20, "GridFightTeam__RoleGrowupSummarizer.m_AfterLevelByName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
