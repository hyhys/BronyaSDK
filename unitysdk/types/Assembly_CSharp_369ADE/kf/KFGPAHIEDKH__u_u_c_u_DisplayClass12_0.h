#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFGPAHIEDKH_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC31AFB0)
#define KFGPAHIEDKH_U_U_C_U_DISPLAYCLASS12_0_ENQUEUECHATINVITEMESSAGE_B_0_OFFSET UNITYSDK_OFFSET(0xC31C1D0)

namespace offsets {
struct KFGPAHIEDKH__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84946u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entry = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC31AFB0u;
    static constexpr ::std::uintptr_t kRva_u_u_EnqueueChatInviteMessage_b_u_0 = 0xC31C1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFGPAHIEDKH__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 84946u;
#pragma pack(push, 1)
class KFGPAHIEDKH__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::KFGPAHIEDKH* u_u_4_u_this; // 0x10
    ::KFGPAHIEDKH__MMMKAHECPDP* entry; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC31AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGPAHIEDKH_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGPAHIEDKH_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnqueueChatInviteMessage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnqueueChatInviteMessage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC31C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnqueueChatInviteMessage>b__0"; using Fn = Fn_u_u_EnqueueChatInviteMessage_b_u_0; };
    ::System::Void u_u_EnqueueChatInviteMessage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGPAHIEDKH_U_U_C_U_DISPLAYCLASS12_0_ENQUEUECHATINVITEMESSAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGPAHIEDKH_U_U_C_U_DISPLAYCLASS12_0_ENQUEUECHATINVITEMESSAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFGPAHIEDKH__u_u_c_u_DisplayClass12_0) == 0x20, "KFGPAHIEDKH__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(KFGPAHIEDKH__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x10, "KFGPAHIEDKH__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KFGPAHIEDKH__u_u_c_u_DisplayClass12_0, entry) == 0x18, "KFGPAHIEDKH__u_u_c_u_DisplayClass12_0.entry offset mismatch");
UNITYSDK_DIAG_POP
