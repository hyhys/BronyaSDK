#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C1490)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_U_U_C_U_DISPLAYCLASS1_0_TAKEMESSAGEREWARD_B_0_OFFSET UNITYSDK_OFFSET(0xD6C14B0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveMessageService__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78943u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_contentRewardService = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C1490u;
    static constexpr ::std::uintptr_t kRva_m_TakeMessageReward_b_u_0 = 0xD6C14B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveMessageService__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 78943u;
#pragma pack(push, 1)
class IdleLiveMessageService__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveMessageService* u_u_4_u_this; // 0x10
    ::FAKDJHMJOHF* contentRewardService; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TakeMessageReward_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TakeMessageReward_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6C14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TakeMessageReward>b__0"; using Fn = Fn_m_TakeMessageReward_b_u_0; };
    ::System::Void m_TakeMessageReward_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_U_U_C_U_DISPLAYCLASS1_0_TAKEMESSAGEREWARD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_U_U_C_U_DISPLAYCLASS1_0_TAKEMESSAGEREWARD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveMessageService__u_u_c_u_DisplayClass1_0) == 0x20, "IdleLiveMessageService__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(IdleLiveMessageService__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "IdleLiveMessageService__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IdleLiveMessageService__u_u_c_u_DisplayClass1_0, contentRewardService) == 0x18, "IdleLiveMessageService__u_u_c_u_DisplayClass1_0.contentRewardService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
