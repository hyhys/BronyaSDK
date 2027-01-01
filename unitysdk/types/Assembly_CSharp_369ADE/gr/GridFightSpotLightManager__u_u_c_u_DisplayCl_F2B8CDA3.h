#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE62E3D0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS45_0_SYNCTRACKS_B_1_OFFSET UNITYSDK_OFFSET(0xE62E3E0)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightManager__u_u_c_u_DisplayClass45_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68158u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_infos = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE62E3D0u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncTracks_b_u_1 = 0xE62E3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightManager__u_u_c_u_DisplayClass45_0_TypeDefinitionIndex = 68158u;
#pragma pack(push, 1)
class GridFightSpotLightManager__u_u_c_u_DisplayClass45_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::OGEIHMPCFKA*>* infos; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE62E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncTracks_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*);
    struct Hook_u_u_SyncTracks_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE62E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncTracks>b__1"; using Fn = Fn_u_u_SyncTracks_b_u_1; };
    ::System::Boolean u_u_SyncTracks_b_u_1(::RPG::Client::GridFightSpotLightTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS45_0_SYNCTRACKS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS45_0_SYNCTRACKS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightManager__u_u_c_u_DisplayClass45_0) == 0x18, "GridFightSpotLightManager__u_u_c_u_DisplayClass45_0 size mismatch");
static_assert(offsetof(GridFightSpotLightManager__u_u_c_u_DisplayClass45_0, infos) == 0x10, "GridFightSpotLightManager__u_u_c_u_DisplayClass45_0.infos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
