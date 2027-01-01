#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF6B60)
#define RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_U_U_C_U_DISPLAYCLASS3_0_IMMEDIATELYEXECUTECOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xDDF70D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraSettleCommandManager__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66081u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_command = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF6B60u;
    static constexpr ::std::uintptr_t kRva_m_ImmediatelyExecuteCommand_b_u_0 = 0xDDF70D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraSettleCommandManager__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 66081u;
#pragma pack(push, 1)
class ChimeraSettleCommandManager__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::Client::IChimeraSettleCommand* command; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ImmediatelyExecuteCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ImmediatelyExecuteCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDDF70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ImmediatelyExecuteCommand>b__0"; using Fn = Fn_m_ImmediatelyExecuteCommand_b_u_0; };
    ::System::Void m_ImmediatelyExecuteCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_U_U_C_U_DISPLAYCLASS3_0_IMMEDIATELYEXECUTECOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDMANAGER_U_U_C_U_DISPLAYCLASS3_0_IMMEDIATELYEXECUTECOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraSettleCommandManager__u_u_c_u_DisplayClass3_0) == 0x18, "ChimeraSettleCommandManager__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ChimeraSettleCommandManager__u_u_c_u_DisplayClass3_0, command) == 0x10, "ChimeraSettleCommandManager__u_u_c_u_DisplayClass3_0.command offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
