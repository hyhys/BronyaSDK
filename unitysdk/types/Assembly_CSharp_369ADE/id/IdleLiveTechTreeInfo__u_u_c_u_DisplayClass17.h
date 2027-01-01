#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E11F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS17_0_GETPOWERFACTOR_B_0_OFFSET UNITYSDK_OFFSET(0xD6E1520)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTechTreeInfo__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78978u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_captainTags = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E11F0u;
    static constexpr ::std::uintptr_t kRva_m_GetPowerFactor_b_u_0 = 0xD6E1520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTechTreeInfo__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 78978u;
#pragma pack(push, 1)
class IdleLiveTechTreeInfo__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* captainTags; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPowerFactor_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_GetPowerFactor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6E1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPowerFactor>b__0"; using Fn = Fn_m_GetPowerFactor_b_u_0; };
    ::System::Boolean m_GetPowerFactor_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS17_0_GETPOWERFACTOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS17_0_GETPOWERFACTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTechTreeInfo__u_u_c_u_DisplayClass17_0) == 0x18, "IdleLiveTechTreeInfo__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(IdleLiveTechTreeInfo__u_u_c_u_DisplayClass17_0, captainTags) == 0x10, "IdleLiveTechTreeInfo__u_u_c_u_DisplayClass17_0.captainTags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
