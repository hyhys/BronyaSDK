#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE629340)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS75_0_GETACTIVESPOTLIGHTBINDINGBYROLEID_B_0_OFFSET UNITYSDK_OFFSET(0xE62E6F0)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightManager__u_u_c_u_DisplayClass75_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68168u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE629340u;
    static constexpr ::std::uintptr_t kRva_m_GetActiveSpotLightBindingByRoleId_b_u_0 = 0xE62E6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightManager__u_u_c_u_DisplayClass75_0_TypeDefinitionIndex = 68168u;
#pragma pack(push, 1)
class GridFightSpotLightManager__u_u_c_u_DisplayClass75_0 : public ::Il2CppObject {
public:
    ::System::UInt32 roleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE629340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActiveSpotLightBindingByRoleId_b_u_0 = ::System::Boolean (*)(void*, ::ACNDKIFJLJC*, const ::MethodInfo*);
    struct Hook_m_GetActiveSpotLightBindingByRoleId_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE62E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActiveSpotLightBindingByRoleId>b__0"; using Fn = Fn_m_GetActiveSpotLightBindingByRoleId_b_u_0; };
    ::System::Boolean m_GetActiveSpotLightBindingByRoleId_b_u_0(::ACNDKIFJLJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS75_0_GETACTIVESPOTLIGHTBINDINGBYROLEID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ACNDKIFJLJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER_U_U_C_U_DISPLAYCLASS75_0_GETACTIVESPOTLIGHTBINDINGBYROLEID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightManager__u_u_c_u_DisplayClass75_0) == 0x18, "GridFightSpotLightManager__u_u_c_u_DisplayClass75_0 size mismatch");
static_assert(offsetof(GridFightSpotLightManager__u_u_c_u_DisplayClass75_0, roleID) == 0x10, "GridFightSpotLightManager__u_u_c_u_DisplayClass75_0.roleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
