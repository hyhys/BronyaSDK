#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E6F90)
#define RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_U_U_C_U_DISPLAYCLASS0_0_TRYCHECK_B_0_OFFSET UNITYSDK_OFFSET(0xE2E6FA0)

namespace RPG::Client {
namespace offsets {
struct FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66796u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onReject = 0x10u;
    static constexpr ::std::size_t kField_onApprove = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E6F90u;
    static constexpr ::std::uintptr_t kRva_m_TryCheck_b_u_0 = 0xE2E6FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 66796u;
#pragma pack(push, 1)
class FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::Action* onReject; // 0x10
    ::System::Action* onApprove; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCheck_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryCheck_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2E6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCheck>b__0"; using Fn = Fn_m_TryCheck_b_u_0; };
    ::System::Void m_TryCheck_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_U_U_C_U_DISPLAYCLASS0_0_TRYCHECK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESUPPORTNOVOICEPART_FATEMISSIONTRACKINGPRECAUTIONSTRATEGY_U_U_C_U_DISPLAYCLASS0_0_TRYCHECK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy__u_u_c_u_DisplayClass0_0) == 0x20, "FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy__u_u_c_u_DisplayClass0_0, onReject) == 0x10, "FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy__u_u_c_u_DisplayClass0_0.onReject offset mismatch");
static_assert(offsetof(FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy__u_u_c_u_DisplayClass0_0, onApprove) == 0x18, "FateSupportNoVoicePart__FateMissionTrackingPrecautionStrategy__u_u_c_u_DisplayClass0_0.onApprove offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
