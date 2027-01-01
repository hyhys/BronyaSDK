#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/df/DFNHMOGNJGJ.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE624E60)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS51_0_TRACK_B_1_OFFSET UNITYSDK_OFFSET(0xE62E540)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightManager__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68162u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_source = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE624E60u;
    static constexpr ::std::uintptr_t kRva_m_Track_b_u_1 = 0xE62E540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightManager__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 68162u;
#pragma pack(push, 1)
class GridFightSpotLightManager__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::DFNHMOGNJGJ source; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE624E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Track_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightTrackGroup*, const ::MethodInfo*);
    struct Hook_m_Track_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE62E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Track>b__1"; using Fn = Fn_m_Track_b_u_1; };
    ::System::Boolean m_Track_b_u_1(::RPG::Client::GridFightSpotLightTrackGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS51_0_TRACK_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightTrackGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS51_0_TRACK_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightManager__u_u_c_u_DisplayClass51_0) == 0x18, "GridFightSpotLightManager__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(GridFightSpotLightManager__u_u_c_u_DisplayClass51_0, source) == 0x10, "GridFightSpotLightManager__u_u_c_u_DisplayClass51_0.source offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
