#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE630A30)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE630A70)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_UPDATE_B_1_0_OFFSET UNITYSDK_OFFSET(0xE630A80)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_UPDATE_B_1_1_OFFSET UNITYSDK_OFFSET(0xE630A90)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_GET_TRACKSPOTLIGHTCONFIGS_B_17_0_OFFSET UNITYSDK_OFFSET(0xE630B30)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_GET_SPOTLIGHTIDS_B_23_0_OFFSET UNITYSDK_OFFSET(0xE630B50)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightTrack__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68181u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x1E4A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1E4A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x1E4B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x1E4B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x1E4C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE630A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE630A70u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_1_0 = 0xE630A80u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_1_1 = 0xE630A90u;
    static constexpr ::std::uintptr_t kRva__get_TrackSpotLightConfigs_b_u_17_0 = 0xE630B30u;
    static constexpr ::std::uintptr_t kRva__get_SpotLightIDs_b_u_23_0 = 0xE630B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightTrack__u_u_c_TypeDefinitionIndex = 68181u;
#pragma pack(push, 1)
class GridFightSpotLightTrack__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightTrack__u_u_c_TypeDefinitionIndex, 0x1E4A0u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightSpotLightTrack__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightSpotLightTrack__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightTrack__u_u_c_TypeDefinitionIndex, 0x1E4A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightTrack__u_u_c_TypeDefinitionIndex, 0x1E4B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightTrack__u_u_c_TypeDefinitionIndex, 0x1E4B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightSpotLightTrack__u_u_c_TypeDefinitionIndex, 0x1E4C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE630A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE630A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update_b_u_1_0 = ::System::Boolean (*)(void*, ::NAODPHAPKOA*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE630A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__1_0"; using Fn = Fn_m_Update_b_u_1_0; };
    ::System::Boolean m_Update_b_u_1_0(::NAODPHAPKOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_UPDATE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NAODPHAPKOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_UPDATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Update_b_u_1_1 = ::RPG::Client::GridFightSpotLightTrackGroup* (*)(void*, ::NAODPHAPKOA*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xE630A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__1_1"; using Fn = Fn_m_Update_b_u_1_1; };
    ::RPG::Client::GridFightSpotLightTrackGroup* m_Update_b_u_1_1(::NAODPHAPKOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_UPDATE_B_1_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightTrackGroup* (*)(void*, ::NAODPHAPKOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_UPDATE_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_TrackSpotLightConfigs_b_u_17_0 = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightSpotLightTrackGroup*, const ::MethodInfo*);
    struct Hook__get_TrackSpotLightConfigs_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xE630B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TrackSpotLightConfigs>b__17_0"; using Fn = Fn__get_TrackSpotLightConfigs_b_u_17_0; };
    ::Il2CppObject* _get_TrackSpotLightConfigs_b_u_17_0(::RPG::Client::GridFightSpotLightTrackGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_GET_TRACKSPOTLIGHTCONFIGS_B_17_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightSpotLightTrackGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_GET_TRACKSPOTLIGHTCONFIGS_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_SpotLightIDs_b_u_23_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightConfig*, const ::MethodInfo*);
    struct Hook__get_SpotLightIDs_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xE630B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SpotLightIDs>b__23_0"; using Fn = Fn__get_SpotLightIDs_b_u_23_0; };
    ::System::UInt32 _get_SpotLightIDs_b_u_23_0(::RPG::Client::GridFightSpotLightConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_GET_SPOTLIGHTIDS_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightSpotLightConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_U_U_C_GET_SPOTLIGHTIDS_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightTrack__u_u_c) == 0x10, "GridFightSpotLightTrack__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
