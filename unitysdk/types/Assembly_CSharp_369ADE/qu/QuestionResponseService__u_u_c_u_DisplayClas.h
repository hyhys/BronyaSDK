#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E9A30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_U_U_C_U_DISPLAYCLASS12_0_TRIGGERGIFT_B_0_OFFSET UNITYSDK_OFFSET(0xD6E9EB0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct QuestionResponseService__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78928u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_giftIds = 0x10u;
    static constexpr ::std::size_t kField_gameFlow = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E9A30u;
    static constexpr ::std::uintptr_t kRva_u_u_TriggerGift_b_u_0 = 0xD6E9EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuestionResponseService__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 78928u;
#pragma pack(push, 1)
class QuestionResponseService__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* giftIds; // 0x10
    ::RPG::Client::BaseGameFlow* gameFlow; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TriggerGift_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TriggerGift_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6E9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TriggerGift>b__0"; using Fn = Fn_u_u_TriggerGift_b_u_0; };
    ::System::Void u_u_TriggerGift_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_U_U_C_U_DISPLAYCLASS12_0_TRIGGERGIFT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONRESPONSESERVICE_U_U_C_U_DISPLAYCLASS12_0_TRIGGERGIFT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuestionResponseService__u_u_c_u_DisplayClass12_0) == 0x20, "QuestionResponseService__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(QuestionResponseService__u_u_c_u_DisplayClass12_0, giftIds) == 0x10, "QuestionResponseService__u_u_c_u_DisplayClass12_0.giftIds offset mismatch");
static_assert(offsetof(QuestionResponseService__u_u_c_u_DisplayClass12_0, gameFlow) == 0x18, "QuestionResponseService__u_u_c_u_DisplayClass12_0.gameFlow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
