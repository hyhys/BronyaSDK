#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF1D60)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESH_B_0_OFFSET UNITYSDK_OFFSET(0xDBF1F80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESH_B_1_OFFSET UNITYSDK_OFFSET(0xDBF2190)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceSettleConfirmControl__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86998u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF1D60u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_0 = 0xDBF1F80u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_1 = 0xDBF2190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceSettleConfirmControl__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 86998u;
#pragma pack(push, 1)
class ChallengeTierceSettleConfirmControl__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel* vm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDBF1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__0"; using Fn = Fn_u_u_Refresh_b_u_0; };
    ::System::Void u_u_Refresh_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESH_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDBF2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__1"; using Fn = Fn_u_u_Refresh_b_u_1; };
    ::System::Void u_u_Refresh_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceSettleConfirmControl__u_u_c_u_DisplayClass10_0) == 0x18, "ChallengeTierceSettleConfirmControl__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmControl__u_u_c_u_DisplayClass10_0, vm) == 0x10, "ChallengeTierceSettleConfirmControl__u_u_c_u_DisplayClass10_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
