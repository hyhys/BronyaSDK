#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSEASONDIVISION_CTOR_OFFSET UNITYSDK_OFFSET(0xE6091F0)
#define RPG_CLIENT_GRIDFIGHTSEASONDIVISION_GETPREVDIVISIONID_OFFSET UNITYSDK_OFFSET(0xE60A870)
#define RPG_CLIENT_GRIDFIGHTSEASONDIVISION_HASANYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE60A950)
#define RPG_CLIENT_GRIDFIGHTSEASONDIVISION_TAKEALLDIVISIONREWARD_OFFSET UNITYSDK_OFFSET(0xE60AAD0)
#define RPG_CLIENT_GRIDFIGHTSEASONDIVISION_TAKEALLEXTRAREWARD_OFFSET UNITYSDK_OFFSET(0xE60ADB0)
#define RPG_CLIENT_GRIDFIGHTSEASONDIVISION_GETDISPLAYDIVISIONCONFIGS_OFFSET UNITYSDK_OFFSET(0xE60AFF0)
#define RPG_CLIENT_GRIDFIGHTSEASONDIVISION_INITSEASONDIVISIONREWARDS_OFFSET UNITYSDK_OFFSET(0xE60A620)

namespace RPG::Client {
namespace offsets {
struct GridFightSeasonDivision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67261u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SeasonDivisionConfigs = 0x10u;
    static constexpr ::std::size_t kField_SeasonDivisionRewards = 0x18u;
    static constexpr ::std::size_t kField_LastDivisionIDLUT = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6091F0u;
    static constexpr ::std::uintptr_t kRva_GetPrevDivisionID = 0xE60A870u;
    static constexpr ::std::uintptr_t kRva_HasAnyRewardCanTake = 0xE60A950u;
    static constexpr ::std::uintptr_t kRva_TakeAllDivisionReward = 0xE60AAD0u;
    static constexpr ::std::uintptr_t kRva_TakeAllExtraReward = 0xE60ADB0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayDivisionConfigs = 0xE60AFF0u;
    static constexpr ::std::uintptr_t kRva_m_InitSeasonDivisionRewards = 0xE60A620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonDivision_TypeDefinitionIndex = 67261u;
#pragma pack(push, 1)
class GridFightSeasonDivision : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightSeasonDivision__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightDivisionConfig*>* SeasonDivisionConfigs; // 0x10
    ::Il2CppList<::RPG::Client::GridFightDivisionLevelReward*>* SeasonDivisionRewards; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* LastDivisionIDLUT; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6091F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONDIVISION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONDIVISION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrevDivisionID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPrevDivisionID { static constexpr ::std::uintptr_t rva = 0xE60A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrevDivisionID"; using Fn = Fn_GetPrevDivisionID; };
    ::System::UInt32 GetPrevDivisionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONDIVISION_GETPREVDIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONDIVISION_GETPREVDIVISIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE60A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyRewardCanTake"; using Fn = Fn_HasAnyRewardCanTake; };
    ::System::Boolean HasAnyRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONDIVISION_HASANYREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONDIVISION_HASANYREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeAllDivisionReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeAllDivisionReward { static constexpr ::std::uintptr_t rva = 0xE60AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeAllDivisionReward"; using Fn = Fn_TakeAllDivisionReward; };
    ::System::Void TakeAllDivisionReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONDIVISION_TAKEALLDIVISIONREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONDIVISION_TAKEALLDIVISIONREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeAllExtraReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeAllExtraReward { static constexpr ::std::uintptr_t rva = 0xE60ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeAllExtraReward"; using Fn = Fn_TakeAllExtraReward; };
    ::System::Void TakeAllExtraReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONDIVISION_TAKEALLEXTRAREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONDIVISION_TAKEALLEXTRAREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayDivisionConfigs = ::Il2CppList<::RPG::Client::GridFightDivisionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayDivisionConfigs { static constexpr ::std::uintptr_t rva = 0xE60AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayDivisionConfigs"; using Fn = Fn_GetDisplayDivisionConfigs; };
    ::Il2CppList<::RPG::Client::GridFightDivisionConfig*>* GetDisplayDivisionConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONDIVISION_GETDISPLAYDIVISIONCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightDivisionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONDIVISION_GETDISPLAYDIVISIONCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSeasonDivisionRewards = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitSeasonDivisionRewards { static constexpr ::std::uintptr_t rva = 0xE60A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSeasonDivisionRewards"; using Fn = Fn_m_InitSeasonDivisionRewards; };
    ::System::Void m_InitSeasonDivisionRewards(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONDIVISION_INITSEASONDIVISIONREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONDIVISION_INITSEASONDIVISIONREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonDivision) == 0x28, "GridFightSeasonDivision size mismatch");
static_assert(offsetof(GridFightSeasonDivision, SeasonDivisionConfigs) == 0x10, "GridFightSeasonDivision.SeasonDivisionConfigs offset mismatch");
static_assert(offsetof(GridFightSeasonDivision, SeasonDivisionRewards) == 0x18, "GridFightSeasonDivision.SeasonDivisionRewards offset mismatch");
static_assert(offsetof(GridFightSeasonDivision, LastDivisionIDLUT) == 0x20, "GridFightSeasonDivision.LastDivisionIDLUT offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
