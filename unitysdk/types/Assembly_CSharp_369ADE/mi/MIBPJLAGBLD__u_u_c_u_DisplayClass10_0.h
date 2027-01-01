#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC991920)
#define MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS10_0_SHOWLOANPERFORMENCE_B_0_OFFSET UNITYSDK_OFFSET(0xC991E80)
#define MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS10_0_SHOWLOANPERFORMENCE_B_1_OFFSET UNITYSDK_OFFSET(0xC992010)

namespace offsets {
struct MIBPJLAGBLD__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80038u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prepareData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_loanServerSyncData = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC991920u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowLoanPerformence_b_u_0 = 0xC991E80u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowLoanPerformence_b_u_1 = 0xC992010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIBPJLAGBLD__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 80038u;
#pragma pack(push, 1)
class MIBPJLAGBLD__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* prepareData; // 0x10
    ::MIBPJLAGBLD* u_u_4_u_this; // 0x18
    ::EEFNMFGDGMA* loanServerSyncData; // 0x20
    ::System::Action* u_u_9_u_1; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC991920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowLoanPerformence_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowLoanPerformence_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC991E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowLoanPerformence>b__0"; using Fn = Fn_u_u_ShowLoanPerformence_b_u_0; };
    ::System::Void u_u_ShowLoanPerformence_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS10_0_SHOWLOANPERFORMENCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS10_0_SHOWLOANPERFORMENCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowLoanPerformence_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowLoanPerformence_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC992010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowLoanPerformence>b__1"; using Fn = Fn_u_u_ShowLoanPerformence_b_u_1; };
    ::System::Void u_u_ShowLoanPerformence_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS10_0_SHOWLOANPERFORMENCE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS10_0_SHOWLOANPERFORMENCE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIBPJLAGBLD__u_u_c_u_DisplayClass10_0) == 0x30, "MIBPJLAGBLD__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(MIBPJLAGBLD__u_u_c_u_DisplayClass10_0, prepareData) == 0x10, "MIBPJLAGBLD__u_u_c_u_DisplayClass10_0.prepareData offset mismatch");
static_assert(offsetof(MIBPJLAGBLD__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x18, "MIBPJLAGBLD__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MIBPJLAGBLD__u_u_c_u_DisplayClass10_0, loanServerSyncData) == 0x20, "MIBPJLAGBLD__u_u_c_u_DisplayClass10_0.loanServerSyncData offset mismatch");
static_assert(offsetof(MIBPJLAGBLD__u_u_c_u_DisplayClass10_0, u_u_9_u_1) == 0x28, "MIBPJLAGBLD__u_u_c_u_DisplayClass10_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
