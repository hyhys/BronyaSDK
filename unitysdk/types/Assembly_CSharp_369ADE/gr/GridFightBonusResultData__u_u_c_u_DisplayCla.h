#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4148A0)
#define RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_U_U_C_U_DISPLAYCLASS6_0_HANDLEROLEUPDATE_B_0_OFFSET UNITYSDK_OFFSET(0xE415EF0)

namespace RPG::Client {
namespace offsets {
struct GridFightBonusResultData__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67081u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4148A0u;
    static constexpr ::std::uintptr_t kRva_m_HandleRoleUpdate_b_u_0 = 0xE415EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonusResultData__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 67081u;
#pragma pack(push, 1)
class GridFightBonusResultData__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* roleData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4148A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleRoleUpdate_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HandleRoleUpdate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE415EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleRoleUpdate>b__0"; using Fn = Fn_m_HandleRoleUpdate_b_u_0; };
    ::System::Boolean m_HandleRoleUpdate_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_U_U_C_U_DISPLAYCLASS6_0_HANDLEROLEUPDATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSRESULTDATA_U_U_C_U_DISPLAYCLASS6_0_HANDLEROLEUPDATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonusResultData__u_u_c_u_DisplayClass6_0) == 0x18, "GridFightBonusResultData__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(GridFightBonusResultData__u_u_c_u_DisplayClass6_0, roleData) == 0x10, "GridFightBonusResultData__u_u_c_u_DisplayClass6_0.roleData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
