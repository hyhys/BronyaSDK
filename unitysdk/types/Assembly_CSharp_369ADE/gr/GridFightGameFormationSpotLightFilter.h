#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A9B70)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_FILTERTAG_OFFSET UNITYSDK_OFFSET(0xE4A8560)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_REMOVETAG_OFFSET UNITYSDK_OFFSET(0xE4A85C0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_ISFILTEREDTAG_OFFSET UNITYSDK_OFFSET(0xE4A8620)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_FILTERDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE4A8680)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_REMOVEDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE4A86E0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_ISFILTEREDDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE4A8740)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_RESET_OFFSET UNITYSDK_OFFSET(0xE4A87A0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GET_ISFILTERON_OFFSET UNITYSDK_OFFSET(0xE4A8890)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GET_TAGFILTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0xE4A8900)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GET_DIFFICULTYFILTEREDCOUNT_OFFSET UNITYSDK_OFFSET(0xE4A8950)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTS_OFFSET UNITYSDK_OFFSET(0xE4A89A0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTS_OFFSET_2 UNITYSDK_OFFSET(0xE4A8C20)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTSFORALLROLES_OFFSET UNITYSDK_OFFSET(0xE4A8CC0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTSWITHOUTROLE_OFFSET UNITYSDK_OFFSET(0xE4A8D10)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETALLTAGCONFIGS_OFFSET UNITYSDK_OFFSET(0xE4A8DB0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETALLDIFFICULTYADDS_OFFSET UNITYSDK_OFFSET(0xE4A97F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_APPLY_OFFSET UNITYSDK_OFFSET(0xE4A89F0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_SATISFY_OFFSET UNITYSDK_OFFSET(0xE4A9840)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_SATISFYROLE_OFFSET UNITYSDK_OFFSET(0xE4A99E0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_ENSUREALLLOADED_OFFSET UNITYSDK_OFFSET(0xE4A8E00)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_SATISFY_B_21_0_OFFSET UNITYSDK_OFFSET(0xE4A9C00)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationSpotLightFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67422u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedFilteredSpotLights = 0x10u;
    static constexpr ::std::size_t kField_m_FilteredTagIDs = 0x18u;
    static constexpr ::std::size_t kField_m_FilteredDifficultyAdds = 0x20u;
    static constexpr ::std::size_t kField_m_AllDifficultyAdds = 0x28u;
    static constexpr ::std::size_t kField_m_AllSpotLights = 0x30u;
    static constexpr ::std::size_t kField_m_AllTagConfigs = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A9B70u;
    static constexpr ::std::uintptr_t kRva_FilterTag = 0xE4A8560u;
    static constexpr ::std::uintptr_t kRva_RemoveTag = 0xE4A85C0u;
    static constexpr ::std::uintptr_t kRva_IsFilteredTag = 0xE4A8620u;
    static constexpr ::std::uintptr_t kRva_FilterDifficulty = 0xE4A8680u;
    static constexpr ::std::uintptr_t kRva_RemoveDifficulty = 0xE4A86E0u;
    static constexpr ::std::uintptr_t kRva_IsFilteredDifficulty = 0xE4A8740u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE4A87A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFilterOn = 0xE4A8890u;
    static constexpr ::std::uintptr_t kRva_get_TagFilteredCount = 0xE4A8900u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyFilteredCount = 0xE4A8950u;
    static constexpr ::std::uintptr_t kRva_GetFilteredSpotLights = 0xE4A89A0u;
    static constexpr ::std::uintptr_t kRva_GetFilteredSpotLights_2 = 0xE4A8C20u;
    static constexpr ::std::uintptr_t kRva_GetFilteredSpotLightsForAllRoles = 0xE4A8CC0u;
    static constexpr ::std::uintptr_t kRva_GetFilteredSpotLightsWithoutRole = 0xE4A8D10u;
    static constexpr ::std::uintptr_t kRva_GetAllTagConfigs = 0xE4A8DB0u;
    static constexpr ::std::uintptr_t kRva_GetAllDifficultyAdds = 0xE4A97F0u;
    static constexpr ::std::uintptr_t kRva_m_Apply = 0xE4A89F0u;
    static constexpr ::std::uintptr_t kRva_m_Satisfy = 0xE4A9840u;
    static constexpr ::std::uintptr_t kRva_m_SatisfyRole = 0xE4A99E0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureAllLoaded = 0xE4A8E00u;
    static constexpr ::std::uintptr_t kRva_u_u_Satisfy_b_u_21_0 = 0xE4A9C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationSpotLightFilter_TypeDefinitionIndex = 67422u;
#pragma pack(push, 1)
class GridFightGameFormationSpotLightFilter : public ::Il2CppObject {
public:
    using RoleFilterType = ::RPG::Client::GridFightGameFormationSpotLightFilter__RoleFilterType;
    using u_u_c = ::RPG::Client::GridFightGameFormationSpotLightFilter__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_CachedFilteredSpotLights; // 0x10
    ::Il2CppObject* m_FilteredTagIDs; // 0x18
    ::Il2CppObject* m_FilteredDifficultyAdds; // 0x20
    ::Il2CppList<::System::Int32>* m_AllDifficultyAdds; // 0x28
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_AllSpotLights; // 0x30
    ::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>* m_AllTagConfigs; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FilterTag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FilterTag { static constexpr ::std::uintptr_t rva = 0xE4A8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterTag"; using Fn = Fn_FilterTag; };
    ::System::Void FilterTag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_FILTERTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_FILTERTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTag = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveTag { static constexpr ::std::uintptr_t rva = 0xE4A85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTag"; using Fn = Fn_RemoveTag; };
    ::System::Void RemoveTag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_REMOVETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_REMOVETAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFilteredTag = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFilteredTag { static constexpr ::std::uintptr_t rva = 0xE4A8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFilteredTag"; using Fn = Fn_IsFilteredTag; };
    ::System::Boolean IsFilteredTag(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_ISFILTEREDTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_ISFILTEREDTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FilterDifficulty = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FilterDifficulty { static constexpr ::std::uintptr_t rva = 0xE4A8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterDifficulty"; using Fn = Fn_FilterDifficulty; };
    ::System::Void FilterDifficulty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_FILTERDIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_FILTERDIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDifficulty = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveDifficulty { static constexpr ::std::uintptr_t rva = 0xE4A86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDifficulty"; using Fn = Fn_RemoveDifficulty; };
    ::System::Void RemoveDifficulty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_REMOVEDIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_REMOVEDIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFilteredDifficulty = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsFilteredDifficulty { static constexpr ::std::uintptr_t rva = 0xE4A8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFilteredDifficulty"; using Fn = Fn_IsFilteredDifficulty; };
    ::System::Boolean IsFilteredDifficulty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_ISFILTEREDDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_ISFILTEREDDIFFICULTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE4A87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFilterOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFilterOn { static constexpr ::std::uintptr_t rva = 0xE4A8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFilterOn"; using Fn = Fn_get_IsFilterOn; };
    ::System::Boolean get_IsFilterOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GET_ISFILTERON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GET_ISFILTERON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagFilteredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagFilteredCount { static constexpr ::std::uintptr_t rva = 0xE4A8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagFilteredCount"; using Fn = Fn_get_TagFilteredCount; };
    ::System::Int32 get_TagFilteredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GET_TAGFILTEREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GET_TAGFILTEREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DifficultyFilteredCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyFilteredCount { static constexpr ::std::uintptr_t rva = 0xE4A8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyFilteredCount"; using Fn = Fn_get_DifficultyFilteredCount; };
    ::System::Int32 get_DifficultyFilteredCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GET_DIFFICULTYFILTEREDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GET_DIFFICULTYFILTEREDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFilteredSpotLights = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFilteredSpotLights { static constexpr ::std::uintptr_t rva = 0xE4A89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilteredSpotLights"; using Fn = Fn_GetFilteredSpotLights; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* GetFilteredSpotLights(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFilteredSpotLights_2 = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_GetFilteredSpotLights_2 { static constexpr ::std::uintptr_t rva = 0xE4A8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilteredSpotLights"; using Fn = Fn_GetFilteredSpotLights_2; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* GetFilteredSpotLights_2(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFilteredSpotLightsForAllRoles = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFilteredSpotLightsForAllRoles { static constexpr ::std::uintptr_t rva = 0xE4A8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilteredSpotLightsForAllRoles"; using Fn = Fn_GetFilteredSpotLightsForAllRoles; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* GetFilteredSpotLightsForAllRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTSFORALLROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTSFORALLROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFilteredSpotLightsWithoutRole = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_GetFilteredSpotLightsWithoutRole { static constexpr ::std::uintptr_t rva = 0xE4A8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilteredSpotLightsWithoutRole"; using Fn = Fn_GetFilteredSpotLightsWithoutRole; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* GetFilteredSpotLightsWithoutRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTSWITHOUTROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETFILTEREDSPOTLIGHTSWITHOUTROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTagConfigs = ::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTagConfigs { static constexpr ::std::uintptr_t rva = 0xE4A8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTagConfigs"; using Fn = Fn_GetAllTagConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>* GetAllTagConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETALLTAGCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotlightTagConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETALLTAGCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllDifficultyAdds = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllDifficultyAdds { static constexpr ::std::uintptr_t rva = 0xE4A97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDifficultyAdds"; using Fn = Fn_GetAllDifficultyAdds; };
    ::Il2CppList<::System::Int32>* GetAllDifficultyAdds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETALLDIFFICULTYADDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_GETALLDIFFICULTYADDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Apply = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, ::System::UInt32, ::RPG::Client::GridFightGameFormationSpotLightFilter__RoleFilterType, const ::MethodInfo*);
    struct Hook_m_Apply { static constexpr ::std::uintptr_t rva = 0xE4A89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Apply"; using Fn = Fn_m_Apply; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_Apply(::System::UInt32 a1, ::RPG::Client::GridFightGameFormationSpotLightFilter__RoleFilterType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_APPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, ::System::UInt32, ::RPG::Client::GridFightGameFormationSpotLightFilter__RoleFilterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_APPLY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Satisfy = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightConfig*, ::System::UInt32, ::RPG::Client::GridFightGameFormationSpotLightFilter__RoleFilterType, const ::MethodInfo*);
    struct Hook_m_Satisfy { static constexpr ::std::uintptr_t rva = 0xE4A9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Satisfy"; using Fn = Fn_m_Satisfy; };
    ::System::Boolean m_Satisfy(::RPG::Client::GridFightSpotLightConfig* a1, ::System::UInt32 a2, ::RPG::Client::GridFightGameFormationSpotLightFilter__RoleFilterType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_SATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightConfig*, ::System::UInt32, ::RPG::Client::GridFightGameFormationSpotLightFilter__RoleFilterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_SATISFY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SatisfyRole = ::System::Boolean (*)(::RPG::Client::GridFightSpotLightConfig*, ::System::UInt32, ::RPG::Client::GridFightGameFormationSpotLightFilter__RoleFilterType, const ::MethodInfo*);
    struct Hook_m_SatisfyRole { static constexpr ::std::uintptr_t rva = 0xE4A99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SatisfyRole"; using Fn = Fn_m_SatisfyRole; };
    static ::System::Boolean m_SatisfyRole(::RPG::Client::GridFightSpotLightConfig* a1, ::System::UInt32 a2, ::RPG::Client::GridFightGameFormationSpotLightFilter__RoleFilterType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_SATISFYROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightSpotLightConfig*, ::System::UInt32, ::RPG::Client::GridFightGameFormationSpotLightFilter__RoleFilterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_SATISFYROLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EnsureAllLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureAllLoaded { static constexpr ::std::uintptr_t rva = 0xE4A8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureAllLoaded"; using Fn = Fn_m_EnsureAllLoaded; };
    ::System::Void m_EnsureAllLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_ENSUREALLLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_ENSUREALLLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Satisfy_b_u_21_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_Satisfy_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xE4A9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Satisfy>b__21_0"; using Fn = Fn_u_u_Satisfy_b_u_21_0; };
    ::System::Boolean u_u_Satisfy_b_u_21_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_SATISFY_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONSPOTLIGHTFILTER_SATISFY_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationSpotLightFilter) == 0x40, "GridFightGameFormationSpotLightFilter size mismatch");
static_assert(offsetof(GridFightGameFormationSpotLightFilter, m_CachedFilteredSpotLights) == 0x10, "GridFightGameFormationSpotLightFilter.m_CachedFilteredSpotLights offset mismatch");
static_assert(offsetof(GridFightGameFormationSpotLightFilter, m_FilteredTagIDs) == 0x18, "GridFightGameFormationSpotLightFilter.m_FilteredTagIDs offset mismatch");
static_assert(offsetof(GridFightGameFormationSpotLightFilter, m_FilteredDifficultyAdds) == 0x20, "GridFightGameFormationSpotLightFilter.m_FilteredDifficultyAdds offset mismatch");
static_assert(offsetof(GridFightGameFormationSpotLightFilter, m_AllDifficultyAdds) == 0x28, "GridFightGameFormationSpotLightFilter.m_AllDifficultyAdds offset mismatch");
static_assert(offsetof(GridFightGameFormationSpotLightFilter, m_AllSpotLights) == 0x30, "GridFightGameFormationSpotLightFilter.m_AllSpotLights offset mismatch");
static_assert(offsetof(GridFightGameFormationSpotLightFilter, m_AllTagConfigs) == 0x38, "GridFightGameFormationSpotLightFilter.m_AllTagConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
