#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveTechTreeEffectType.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6DFC40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS8_0_GETACTIVENODESBYTYPE_B_0_OFFSET UNITYSDK_OFFSET(0xD6E1590)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTechTreeInfo__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78979u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6DFC40u;
    static constexpr ::std::uintptr_t kRva_m_GetActiveNodesByType_b_u_0 = 0xD6E1590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTechTreeInfo__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 78979u;
#pragma pack(push, 1)
class IdleLiveTechTreeInfo__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::IdleLiveTechTreeEffectType type; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6DFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActiveNodesByType_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_GetActiveNodesByType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6E1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActiveNodesByType>b__0"; using Fn = Fn_m_GetActiveNodesByType_b_u_0; };
    ::System::Boolean m_GetActiveNodesByType_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS8_0_GETACTIVENODESBYTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_U_U_C_U_DISPLAYCLASS8_0_GETACTIVENODESBYTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTechTreeInfo__u_u_c_u_DisplayClass8_0) == 0x18, "IdleLiveTechTreeInfo__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(IdleLiveTechTreeInfo__u_u_c_u_DisplayClass8_0, type) == 0x10, "IdleLiveTechTreeInfo__u_u_c_u_DisplayClass8_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
