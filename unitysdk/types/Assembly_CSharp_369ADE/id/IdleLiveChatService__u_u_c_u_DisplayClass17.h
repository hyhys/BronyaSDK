#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD68E890)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_U_U_C_U_DISPLAYCLASS17_0_ADDSPECIALCHAT_B_0_OFFSET UNITYSDK_OFFSET(0xD68EDA0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveChatService__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78854u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_specialChatData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_trigger = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68E890u;
    static constexpr ::std::uintptr_t kRva_m_AddSpecialChat_b_u_0 = 0xD68EDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveChatService__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 78854u;
#pragma pack(push, 1)
class IdleLiveChatService__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::GDCJNKCNJDL* specialChatData; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveChatService* u_u_4_u_this; // 0x18
    ::PBHBHNNFDCM* trigger; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSpecialChat_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddSpecialChat_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD68EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddSpecialChat>b__0"; using Fn = Fn_m_AddSpecialChat_b_u_0; };
    ::System::Void m_AddSpecialChat_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_U_U_C_U_DISPLAYCLASS17_0_ADDSPECIALCHAT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHATSERVICE_U_U_C_U_DISPLAYCLASS17_0_ADDSPECIALCHAT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveChatService__u_u_c_u_DisplayClass17_0) == 0x28, "IdleLiveChatService__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(IdleLiveChatService__u_u_c_u_DisplayClass17_0, specialChatData) == 0x10, "IdleLiveChatService__u_u_c_u_DisplayClass17_0.specialChatData offset mismatch");
static_assert(offsetof(IdleLiveChatService__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x18, "IdleLiveChatService__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IdleLiveChatService__u_u_c_u_DisplayClass17_0, trigger) == 0x20, "IdleLiveChatService__u_u_c_u_DisplayClass17_0.trigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
