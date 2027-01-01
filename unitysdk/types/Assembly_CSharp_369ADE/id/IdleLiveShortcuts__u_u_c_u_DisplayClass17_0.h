#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C9EE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS17_0_DOENTERGAMEFLOW_B_0_OFFSET UNITYSDK_OFFSET(0xD6CA090)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveShortcuts__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78890u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameFlowPrepareService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C9EE0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoEnterGameFlow_b_u_0 = 0xD6CA090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveShortcuts__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 78890u;
#pragma pack(push, 1)
class IdleLiveShortcuts__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::FHFCJKKKNLP* gameFlowPrepareService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoEnterGameFlow_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_u_u_DoEnterGameFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6CA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoEnterGameFlow>b__0"; using Fn = Fn_u_u_DoEnterGameFlow_b_u_0; };
    ::System::Void u_u_DoEnterGameFlow_b_u_0(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS17_0_DOENTERGAMEFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVESHORTCUTS_U_U_C_U_DISPLAYCLASS17_0_DOENTERGAMEFLOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveShortcuts__u_u_c_u_DisplayClass17_0) == 0x18, "IdleLiveShortcuts__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(IdleLiveShortcuts__u_u_c_u_DisplayClass17_0, gameFlowPrepareService) == 0x10, "IdleLiveShortcuts__u_u_c_u_DisplayClass17_0.gameFlowPrepareService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
