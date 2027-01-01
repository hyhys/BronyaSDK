#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMMODULE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF683D10)
#define RPG_CLIENT_TEAMMODULE_U_U_C_U_DISPLAYCLASS7_0_GETMAINLINETEAM_B_0_OFFSET UNITYSDK_OFFSET(0xF691100)

namespace RPG::Client {
namespace offsets {
struct TeamModule__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71281u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF683D10u;
    static constexpr ::std::uintptr_t kRva_m_GetMainlineTeam_b_u_0 = 0xF691100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamModule__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 71281u;
#pragma pack(push, 1)
class TeamModule__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::UInt32 index; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF683D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMainlineTeam_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::TeamData*, const ::MethodInfo*);
    struct Hook_m_GetMainlineTeam_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF691100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMainlineTeam>b__0"; using Fn = Fn_m_GetMainlineTeam_b_u_0; };
    ::System::Boolean m_GetMainlineTeam_b_u_0(::RPG::Client::TeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMODULE_U_U_C_U_DISPLAYCLASS7_0_GETMAINLINETEAM_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMODULE_U_U_C_U_DISPLAYCLASS7_0_GETMAINLINETEAM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamModule__u_u_c_u_DisplayClass7_0) == 0x18, "TeamModule__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(TeamModule__u_u_c_u_DisplayClass7_0, index) == 0x10, "TeamModule__u_u_c_u_DisplayClass7_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
