#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/df/DFNHMOGNJGJ.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xE630B00)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE625010)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xE6311A0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_GET_TRACKSPOTLIGHTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE6311B0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_GET_SPOTLIGHTIDS_OFFSET UNITYSDK_OFFSET(0xE624160)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_TOPROTO_OFFSET UNITYSDK_OFFSET(0xE627240)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_CREATECONFIGS_OFFSET UNITYSDK_OFFSET(0xE630BD0)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightTrackGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68178u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackSpotLightConfigs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE630B00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE625010u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xE6311A0u;
    static constexpr ::std::uintptr_t kRva_get_TrackSpotLightConfigs = 0xE6311B0u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightIDs = 0xE624160u;
    static constexpr ::std::uintptr_t kRva_ToProto = 0xE627240u;
    static constexpr ::std::uintptr_t kRva_m_CreateConfigs = 0xE630BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightTrackGroup_TypeDefinitionIndex = 68178u;
#pragma pack(push, 1)
class GridFightSpotLightTrackGroup : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightSpotLightTrackGroup__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_TrackSpotLightConfigs_k_u_BackingField; // 0x10
    ::DFNHMOGNJGJ m_Source_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAODPHAPKOA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE630B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAODPHAPKOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAODPHAPKOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DFNHMOGNJGJ, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE625010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DFNHMOGNJGJ a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFNHMOGNJGJ, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Source = ::DFNHMOGNJGJ (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xE6311A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::DFNHMOGNJGJ get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_GET_SOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DFNHMOGNJGJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackSpotLightConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackSpotLightConfigs { static constexpr ::std::uintptr_t rva = 0xE6311B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackSpotLightConfigs"; using Fn = Fn_get_TrackSpotLightConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* get_TrackSpotLightConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_GET_TRACKSPOTLIGHTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_GET_TRACKSPOTLIGHTCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpotLightIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightIDs { static constexpr ::std::uintptr_t rva = 0xE624160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightIDs"; using Fn = Fn_get_SpotLightIDs; };
    ::Il2CppList<::System::UInt32>* get_SpotLightIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_GET_SPOTLIGHTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_GET_SPOTLIGHTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToProto = ::NAODPHAPKOA* (*)(void*, const ::MethodInfo*);
    struct Hook_ToProto { static constexpr ::std::uintptr_t rva = 0xE627240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToProto"; using Fn = Fn_ToProto; };
    ::NAODPHAPKOA* ToProto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_TOPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAODPHAPKOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_TOPROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateConfigs { static constexpr ::std::uintptr_t rva = 0xE630BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateConfigs"; using Fn = Fn_m_CreateConfigs; };
    static ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_CreateConfigs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_CREATECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACKGROUP_CREATECONFIGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightTrackGroup) == 0x20, "GridFightSpotLightTrackGroup size mismatch");
static_assert(offsetof(GridFightSpotLightTrackGroup, m_TrackSpotLightConfigs_k_u_BackingField) == 0x10, "GridFightSpotLightTrackGroup.m_TrackSpotLightConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightTrackGroup, m_Source_k_u_BackingField) == 0x18, "GridFightSpotLightTrackGroup.m_Source_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
