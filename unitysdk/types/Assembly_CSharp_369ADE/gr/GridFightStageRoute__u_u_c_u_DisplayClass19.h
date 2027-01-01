#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE63A000)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS19_0_GETNODE_B_0_OFFSET UNITYSDK_OFFSET(0xE63A540)

namespace RPG::Client {
namespace offsets {
struct GridFightStageRoute__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68192u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SectionID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE63A000u;
    static constexpr ::std::uintptr_t kRva_m_GetNode_b_u_0 = 0xE63A540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageRoute__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 68192u;
#pragma pack(push, 1)
class GridFightStageRoute__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::System::UInt32 SectionID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE63A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNode_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*);
    struct Hook_m_GetNode_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE63A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNode>b__0"; using Fn = Fn_m_GetNode_b_u_0; };
    ::System::Boolean m_GetNode_b_u_0(::RPG::Client::GridFightStageNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS19_0_GETNODE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_U_U_C_U_DISPLAYCLASS19_0_GETNODE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageRoute__u_u_c_u_DisplayClass19_0) == 0x18, "GridFightStageRoute__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(GridFightStageRoute__u_u_c_u_DisplayClass19_0, SectionID) == 0x10, "GridFightStageRoute__u_u_c_u_DisplayClass19_0.SectionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
