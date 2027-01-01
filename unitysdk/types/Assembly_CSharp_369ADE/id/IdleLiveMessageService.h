#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C14A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_TAKEMESSAGEREWARD_OFFSET UNITYSDK_OFFSET(0xD6C12D0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveMessageService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78942u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MessageRewardsPendingToShow = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C14A0u;
    static constexpr ::std::uintptr_t kRva_TakeMessageReward = 0xD6C12D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveMessageService_TypeDefinitionIndex = 78942u;
#pragma pack(push, 1)
class IdleLiveMessageService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::ActivityIdleLive::IdleLiveMessageService__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* MessageRewardsPendingToShow; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeMessageReward = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TakeMessageReward { static constexpr ::std::uintptr_t rva = 0xD6C12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeMessageReward"; using Fn = Fn_TakeMessageReward; };
    ::System::Void TakeMessageReward(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_TAKEMESSAGEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEMESSAGESERVICE_TAKEMESSAGEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveMessageService) == 0x18, "IdleLiveMessageService size mismatch");
static_assert(offsetof(IdleLiveMessageService, MessageRewardsPendingToShow) == 0x10, "IdleLiveMessageService.MessageRewardsPendingToShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
