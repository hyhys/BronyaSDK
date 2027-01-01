#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS168_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD8560D0)
#define RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS168_0_ONSERVERRESPONDSKILLCASTFAIL_B_0_OFFSET UNITYSDK_OFFSET(0xD85D1A0)

namespace RPG::Client {
namespace offsets {
struct AdventurePhase__u_u_c_u_DisplayClass168_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62559u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_needReloadingResultWhenSkillCastFail = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8560D0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnServerRespondSkillCastFail_b_u_0 = 0xD85D1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePhase__u_u_c_u_DisplayClass168_0_TypeDefinitionIndex = 62559u;
#pragma pack(push, 1)
class AdventurePhase__u_u_c_u_DisplayClass168_0 : public ::Il2CppObject {
public:
    ::RPG::Client::AdventurePhase* u_u_4_u_this; // 0x10
    ::System::Boolean needReloadingResultWhenSkillCastFail; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8560D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS168_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS168_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnServerRespondSkillCastFail_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnServerRespondSkillCastFail_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD85D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnServerRespondSkillCastFail>b__0"; using Fn = Fn_u_u_OnServerRespondSkillCastFail_b_u_0; };
    ::System::Void u_u_OnServerRespondSkillCastFail_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS168_0_ONSERVERRESPONDSKILLCASTFAIL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASE_U_U_C_U_DISPLAYCLASS168_0_ONSERVERRESPONDSKILLCASTFAIL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePhase__u_u_c_u_DisplayClass168_0) == 0x20, "AdventurePhase__u_u_c_u_DisplayClass168_0 size mismatch");
static_assert(offsetof(AdventurePhase__u_u_c_u_DisplayClass168_0, u_u_4_u_this) == 0x10, "AdventurePhase__u_u_c_u_DisplayClass168_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AdventurePhase__u_u_c_u_DisplayClass168_0, needReloadingResultWhenSkillCastFail) == 0x18, "AdventurePhase__u_u_c_u_DisplayClass168_0.needReloadingResultWhenSkillCastFail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
