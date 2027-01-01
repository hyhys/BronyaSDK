#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE830D80)
#define RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS3_0_STARTTRANSITION_B_0_OFFSET UNITYSDK_OFFSET(0xE831100)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80220u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_finishCallback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE830D80u;
    static constexpr ::std::uintptr_t kRva_u_u_StartTransition_b_u_0 = 0xE831100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 80220u;
#pragma pack(push, 1)
class ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::Action* finishCallback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE830D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartTransition_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartTransition_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE831100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartTransition>b__0"; using Fn = Fn_u_u_StartTransition_b_u_0; };
    ::System::Void u_u_StartTransition_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS3_0_STARTTRANSITION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS3_0_STARTTRANSITION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass3_0) == 0x18, "ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass3_0, finishCallback) == 0x10, "ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass3_0.finishCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
