#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE77F6C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_U_U_C_U_DISPLAYCLASS3_0_PLAYFADEINANIMATION_B_0_OFFSET UNITYSDK_OFFSET(0xE77FAC0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsCommentWithReplyControl__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85042u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_animationName = 0x10u;
    static constexpr ::std::size_t kField_animationEvent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE77F6C0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayFadeInAnimation_b_u_0 = 0xE77FAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsCommentWithReplyControl__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 85042u;
#pragma pack(push, 1)
class LimaoNewsCommentWithReplyControl__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::String* animationName; // 0x10
    ::RPG::Client::RPGAnimationEvent* animationEvent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE77F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayFadeInAnimation_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayFadeInAnimation_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE77FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayFadeInAnimation>b__0"; using Fn = Fn_u_u_PlayFadeInAnimation_b_u_0; };
    ::System::Void u_u_PlayFadeInAnimation_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_U_U_C_U_DISPLAYCLASS3_0_PLAYFADEINANIMATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_U_U_C_U_DISPLAYCLASS3_0_PLAYFADEINANIMATION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsCommentWithReplyControl__u_u_c_u_DisplayClass3_0) == 0x20, "LimaoNewsCommentWithReplyControl__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl__u_u_c_u_DisplayClass3_0, animationName) == 0x10, "LimaoNewsCommentWithReplyControl__u_u_c_u_DisplayClass3_0.animationName offset mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl__u_u_c_u_DisplayClass3_0, animationEvent) == 0x18, "LimaoNewsCommentWithReplyControl__u_u_c_u_DisplayClass3_0.animationEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
