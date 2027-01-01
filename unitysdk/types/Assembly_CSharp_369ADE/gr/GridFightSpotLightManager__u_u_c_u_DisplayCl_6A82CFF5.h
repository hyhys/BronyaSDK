#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/df/DFNHMOGNJGJ.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE626CA0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_SYNCGUIDETRACKS_B_0_OFFSET UNITYSDK_OFFSET(0xE62E580)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_SYNCGUIDETRACKS_B_3_OFFSET UNITYSDK_OFFSET(0xE62E620)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_SYNCGUIDETRACKS_B_4_OFFSET UNITYSDK_OFFSET(0xE62E640)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightManager__u_u_c_u_DisplayClass55_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68164u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x18u;
    static constexpr ::std::size_t kField_source = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE626CA0u;
    static constexpr ::std::uintptr_t kRva_m_SyncGuideTracks_b_u_0 = 0xE62E580u;
    static constexpr ::std::uintptr_t kRva_m_SyncGuideTracks_b_u_3 = 0xE62E620u;
    static constexpr ::std::uintptr_t kRva_m_SyncGuideTracks_b_u_4 = 0xE62E640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightManager__u_u_c_u_DisplayClass55_0_TypeDefinitionIndex = 68164u;
#pragma pack(push, 1)
class GridFightSpotLightManager__u_u_c_u_DisplayClass55_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_3; // 0x10
    ::Il2CppObject* u_u_9_u_4; // 0x18
    ::DFNHMOGNJGJ source; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE626CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncGuideTracks_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*);
    struct Hook_m_SyncGuideTracks_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE62E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncGuideTracks>b__0"; using Fn = Fn_m_SyncGuideTracks_b_u_0; };
    ::System::Boolean m_SyncGuideTracks_b_u_0(::RPG::Client::GridFightSpotLightTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_SYNCGUIDETRACKS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_SYNCGUIDETRACKS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGuideTracks_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightTrackGroup*, const ::MethodInfo*);
    struct Hook_m_SyncGuideTracks_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE62E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncGuideTracks>b__3"; using Fn = Fn_m_SyncGuideTracks_b_u_3; };
    ::System::Boolean m_SyncGuideTracks_b_u_3(::RPG::Client::GridFightSpotLightTrackGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_SYNCGUIDETRACKS_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightTrackGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_SYNCGUIDETRACKS_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGuideTracks_b_u_4 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightTrackGroup*, const ::MethodInfo*);
    struct Hook_m_SyncGuideTracks_b_u_4 { static constexpr ::std::uintptr_t rva = 0xE62E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncGuideTracks>b__4"; using Fn = Fn_m_SyncGuideTracks_b_u_4; };
    ::System::Boolean m_SyncGuideTracks_b_u_4(::RPG::Client::GridFightSpotLightTrackGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_SYNCGUIDETRACKS_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightTrackGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS55_0_SYNCGUIDETRACKS_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightManager__u_u_c_u_DisplayClass55_0) == 0x28, "GridFightSpotLightManager__u_u_c_u_DisplayClass55_0 size mismatch");
static_assert(offsetof(GridFightSpotLightManager__u_u_c_u_DisplayClass55_0, u_u_9_u_3) == 0x10, "GridFightSpotLightManager__u_u_c_u_DisplayClass55_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(GridFightSpotLightManager__u_u_c_u_DisplayClass55_0, u_u_9_u_4) == 0x18, "GridFightSpotLightManager__u_u_c_u_DisplayClass55_0.u_u_9_u_4 offset mismatch");
static_assert(offsetof(GridFightSpotLightManager__u_u_c_u_DisplayClass55_0, source) == 0x20, "GridFightSpotLightManager__u_u_c_u_DisplayClass55_0.source offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
