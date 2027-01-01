#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D3D80)
#define RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_U_U_C_U_DISPLAYCLASS2_0_SYNC_B_0_OFFSET UNITYSDK_OFFSET(0xE5D3EA0)

namespace RPG::Client {
namespace offsets {
struct GridFightPortalServerData__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67947u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_update = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D3D80u;
    static constexpr ::std::uintptr_t kRva_m_Sync_b_u_0 = 0xE5D3EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPortalServerData__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 67947u;
#pragma pack(push, 1)
class GridFightPortalServerData__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::MOENFCDKGMJ* update; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightPortalData*, const ::MethodInfo*);
    struct Hook_m_Sync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5D3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Sync>b__0"; using Fn = Fn_m_Sync_b_u_0; };
    ::System::Boolean m_Sync_b_u_0(::RPG::Client::GridFightPortalData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_U_U_C_U_DISPLAYCLASS2_0_SYNC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightPortalData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPORTALSERVERDATA_U_U_C_U_DISPLAYCLASS2_0_SYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPortalServerData__u_u_c_u_DisplayClass2_0) == 0x18, "GridFightPortalServerData__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GridFightPortalServerData__u_u_c_u_DisplayClass2_0, update) == 0x10, "GridFightPortalServerData__u_u_c_u_DisplayClass2_0.update offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
