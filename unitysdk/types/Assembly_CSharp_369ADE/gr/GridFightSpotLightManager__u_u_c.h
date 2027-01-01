#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE62E140)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE62E180)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCTRACKS_B_45_0_OFFSET UNITYSDK_OFFSET(0xE62E190)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCTRACKS_B_45_2_OFFSET UNITYSDK_OFFSET(0xE62E1A0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_TRACK_B_51_0_OFFSET UNITYSDK_OFFSET(0xE62E1F0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCGUIDETRACKS_B_55_1_OFFSET UNITYSDK_OFFSET(0xE62E210)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCGUIDETRACKS_B_55_2_OFFSET UNITYSDK_OFFSET(0xE62E230)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_CLONEGROUPS_B_56_0_OFFSET UNITYSDK_OFFSET(0xE62E250)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SHOULDSHOWTRAITLAYERBUFFMARKONBOARD_B_86_0_OFFSET UNITYSDK_OFFSET(0xE62E2C0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_GETBINDINGS_B_123_0_OFFSET UNITYSDK_OFFSET(0xE62E2F0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_GETBINDINGS_B_123_1_OFFSET UNITYSDK_OFFSET(0xE62E310)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_GETENEMYDIFFSPOTLIGHTCONFIGS_B_124_0_OFFSET UNITYSDK_OFFSET(0xE62E330)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_BUILDBINDINGS_B_126_0_OFFSET UNITYSDK_OFFSET(0xE62E390)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68156u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1D240u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_51_0 = 0x1D248u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_0 = 0x1D250u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_126_0 = 0x1D258u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_123_0 = 0x1D260u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_123_1 = 0x1D268u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_124_0 = 0x1D270u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_1 = 0x1D278u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_0 = 0x1D280u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_86_0 = 0x1D288u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_55_2 = 0x1D290u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_2 = 0x1D298u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE62E140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE62E180u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTracks_b_u_45_0 = 0xE62E190u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTracks_b_u_45_2 = 0xE62E1A0u;
    static constexpr ::std::uintptr_t kRva_m_Track_b_u_51_0 = 0xE62E1F0u;
    static constexpr ::std::uintptr_t kRva_m_SyncGuideTracks_b_u_55_1 = 0xE62E210u;
    static constexpr ::std::uintptr_t kRva_m_SyncGuideTracks_b_u_55_2 = 0xE62E230u;
    static constexpr ::std::uintptr_t kRva_u_u_CloneGroups_b_u_56_0 = 0xE62E250u;
    static constexpr ::std::uintptr_t kRva_m_ShouldShowTraitLayerBuffMarkOnBoard_b_u_86_0 = 0xE62E2C0u;
    static constexpr ::std::uintptr_t kRva_m_GetBindings_b_u_123_0 = 0xE62E2F0u;
    static constexpr ::std::uintptr_t kRva_m_GetBindings_b_u_123_1 = 0xE62E310u;
    static constexpr ::std::uintptr_t kRva_m_GetEnemyDiffSpotLightConfigs_b_u_124_0 = 0xE62E330u;
    static constexpr ::std::uintptr_t kRva_m_BuildBindings_b_u_126_0 = 0xE62E390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightManager__u_u_c_TypeDefinitionIndex = 68156u;
#pragma pack(push, 1)
class GridFightSpotLightManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightSpotLightManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightSpotLightManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D240u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_51_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D248u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D250u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_126_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D258u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_123_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D260u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_123_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D268u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_124_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D270u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D278u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_56_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D280u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_86_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D288u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_55_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D290u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightManager__u_u_c_TypeDefinitionIndex, 0x1D298u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE62E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE62E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncTracks_b_u_45_0 = ::System::Boolean (*)(void*, ::OGEIHMPCFKA*, const ::MethodInfo*);
    struct Hook_u_u_SyncTracks_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0xE62E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTracks>b__45_0"; using Fn = Fn_u_u_SyncTracks_b_u_45_0; };
    ::System::Boolean u_u_SyncTracks_b_u_45_0(::OGEIHMPCFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCTRACKS_B_45_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OGEIHMPCFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCTRACKS_B_45_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncTracks_b_u_45_2 = ::System::Int32 (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*);
    struct Hook_u_u_SyncTracks_b_u_45_2 { static constexpr ::std::uintptr_t rva = 0xE62E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTracks>b__45_2"; using Fn = Fn_u_u_SyncTracks_b_u_45_2; };
    ::System::Int32 u_u_SyncTracks_b_u_45_2(::RPG::Client::GridFightSpotLightTrack* a1, ::RPG::Client::GridFightSpotLightTrack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCTRACKS_B_45_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCTRACKS_B_45_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Track_b_u_51_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*);
    struct Hook_m_Track_b_u_51_0 { static constexpr ::std::uintptr_t rva = 0xE62E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Track>b__51_0"; using Fn = Fn_m_Track_b_u_51_0; };
    ::System::UInt32 m_Track_b_u_51_0(::RPG::Client::GridFightSpotLightTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_TRACK_B_51_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_TRACK_B_51_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGuideTracks_b_u_55_1 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*);
    struct Hook_m_SyncGuideTracks_b_u_55_1 { static constexpr ::std::uintptr_t rva = 0xE62E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncGuideTracks>b__55_1"; using Fn = Fn_m_SyncGuideTracks_b_u_55_1; };
    ::System::UInt32 m_SyncGuideTracks_b_u_55_1(::RPG::Client::GridFightSpotLightTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCGUIDETRACKS_B_55_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCGUIDETRACKS_B_55_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGuideTracks_b_u_55_2 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*);
    struct Hook_m_SyncGuideTracks_b_u_55_2 { static constexpr ::std::uintptr_t rva = 0xE62E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncGuideTracks>b__55_2"; using Fn = Fn_m_SyncGuideTracks_b_u_55_2; };
    ::System::UInt32 m_SyncGuideTracks_b_u_55_2(::RPG::Client::GridFightSpotLightTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCGUIDETRACKS_B_55_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SYNCGUIDETRACKS_B_55_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CloneGroups_b_u_56_0 = ::RPG::Client::GridFightSpotLightTrackGroup* (*)(void*, ::RPG::Client::GridFightSpotLightTrackGroup*, const ::MethodInfo*);
    struct Hook_u_u_CloneGroups_b_u_56_0 { static constexpr ::std::uintptr_t rva = 0xE62E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CloneGroups>b__56_0"; using Fn = Fn_u_u_CloneGroups_b_u_56_0; };
    ::RPG::Client::GridFightSpotLightTrackGroup* u_u_CloneGroups_b_u_56_0(::RPG::Client::GridFightSpotLightTrackGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_CLONEGROUPS_B_56_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightTrackGroup* (*)(void*, ::RPG::Client::GridFightSpotLightTrackGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_CLONEGROUPS_B_56_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShouldShowTraitLayerBuffMarkOnBoard_b_u_86_0 = ::System::Boolean (*)(void*, ::ACNDKIFJLJC*, const ::MethodInfo*);
    struct Hook_m_ShouldShowTraitLayerBuffMarkOnBoard_b_u_86_0 { static constexpr ::std::uintptr_t rva = 0xE62E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShouldShowTraitLayerBuffMarkOnBoard>b__86_0"; using Fn = Fn_m_ShouldShowTraitLayerBuffMarkOnBoard_b_u_86_0; };
    ::System::Boolean m_ShouldShowTraitLayerBuffMarkOnBoard_b_u_86_0(::ACNDKIFJLJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SHOULDSHOWTRAITLAYERBUFFMARKONBOARD_B_86_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ACNDKIFJLJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_SHOULDSHOWTRAITLAYERBUFFMARKONBOARD_B_86_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBindings_b_u_123_0 = ::System::UInt32 (*)(void*, ::ACNDKIFJLJC*, const ::MethodInfo*);
    struct Hook_m_GetBindings_b_u_123_0 { static constexpr ::std::uintptr_t rva = 0xE62E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBindings>b__123_0"; using Fn = Fn_m_GetBindings_b_u_123_0; };
    ::System::UInt32 m_GetBindings_b_u_123_0(::ACNDKIFJLJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_GETBINDINGS_B_123_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::ACNDKIFJLJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_GETBINDINGS_B_123_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBindings_b_u_123_1 = ::System::UInt32 (*)(void*, ::ACNDKIFJLJC*, const ::MethodInfo*);
    struct Hook_m_GetBindings_b_u_123_1 { static constexpr ::std::uintptr_t rva = 0xE62E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBindings>b__123_1"; using Fn = Fn_m_GetBindings_b_u_123_1; };
    ::System::UInt32 m_GetBindings_b_u_123_1(::ACNDKIFJLJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_GETBINDINGS_B_123_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::ACNDKIFJLJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_GETBINDINGS_B_123_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEnemyDiffSpotLightConfigs_b_u_124_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightConfig*, const ::MethodInfo*);
    struct Hook_m_GetEnemyDiffSpotLightConfigs_b_u_124_0 { static constexpr ::std::uintptr_t rva = 0xE62E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEnemyDiffSpotLightConfigs>b__124_0"; using Fn = Fn_m_GetEnemyDiffSpotLightConfigs_b_u_124_0; };
    ::System::UInt32 m_GetEnemyDiffSpotLightConfigs_b_u_124_0(::RPG::Client::GridFightSpotLightConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_GETENEMYDIFFSPOTLIGHTCONFIGS_B_124_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_GETENEMYDIFFSPOTLIGHTCONFIGS_B_124_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildBindings_b_u_126_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildBindings_b_u_126_0 { static constexpr ::std::uintptr_t rva = 0xE62E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildBindings>b__126_0"; using Fn = Fn_m_BuildBindings_b_u_126_0; };
    ::System::UInt32 m_BuildBindings_b_u_126_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_BUILDBINDINGS_B_126_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_BUILDBINDINGS_B_126_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightManager__u_u_c) == 0x10, "GridFightSpotLightManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
