#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE78ED10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_U_U_C_U_DISPLAYCLASS4_0_ONLIMAONEWSSUBMITISSUE_B_0_OFFSET UNITYSDK_OFFSET(0xE78EDA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_U_U_C_U_DISPLAYCLASS4_0_ONLIMAONEWSSUBMITISSUE_B_1_OFFSET UNITYSDK_OFFSET(0xE78EFF0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85077u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_animationEvent = 0x20u;
    static constexpr ::std::size_t kField_blockID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE78ED10u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsSubmitIssue_b_u_0 = 0xE78EDA0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimaoNewsSubmitIssue_b_u_1 = 0xE78EFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 85077u;
#pragma pack(push, 1)
class LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_1; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsIssueControl* u_u_4_u_this; // 0x18
    ::RPG::Client::RPGAnimationEvent* animationEvent; // 0x20
    ::System::UInt32 blockID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE78ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsSubmitIssue_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsSubmitIssue_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE78EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnLimaoNewsSubmitIssue>b__0"; using Fn = Fn_m_OnLimaoNewsSubmitIssue_b_u_0; };
    ::System::Void m_OnLimaoNewsSubmitIssue_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_U_U_C_U_DISPLAYCLASS4_0_ONLIMAONEWSSUBMITISSUE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_U_U_C_U_DISPLAYCLASS4_0_ONLIMAONEWSSUBMITISSUE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLimaoNewsSubmitIssue_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLimaoNewsSubmitIssue_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE78EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnLimaoNewsSubmitIssue>b__1"; using Fn = Fn_m_OnLimaoNewsSubmitIssue_b_u_1; };
    ::System::Void m_OnLimaoNewsSubmitIssue_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_U_U_C_U_DISPLAYCLASS4_0_ONLIMAONEWSSUBMITISSUE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUECONTROL_U_U_C_U_DISPLAYCLASS4_0_ONLIMAONEWSSUBMITISSUE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0) == 0x30, "LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0, u_u_9_u_1) == 0x10, "LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0, animationEvent) == 0x20, "LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0.animationEvent offset mismatch");
static_assert(offsetof(LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0, blockID) == 0x28, "LimaoNewsIssueControl__u_u_c_u_DisplayClass4_0.blockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
