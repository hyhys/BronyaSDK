#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC991600)
#define MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS9_0_TRYSHOWLOANPERFORMENCE_B_0_OFFSET UNITYSDK_OFFSET(0xC992160)

namespace offsets {
struct MIBPJLAGBLD__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80040u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prepareData = 0x10u;
    static constexpr ::std::size_t kField_loanServerSyncData = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC991600u;
    static constexpr ::std::uintptr_t kRva_u_u_TryShowLoanPerformence_b_u_0 = 0xC992160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIBPJLAGBLD__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 80040u;
#pragma pack(push, 1)
class MIBPJLAGBLD__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* prepareData; // 0x10
    ::EEFNMFGDGMA* loanServerSyncData; // 0x18
    ::MIBPJLAGBLD* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC991600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryShowLoanPerformence_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryShowLoanPerformence_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC992160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryShowLoanPerformence>b__0"; using Fn = Fn_u_u_TryShowLoanPerformence_b_u_0; };
    ::System::Void u_u_TryShowLoanPerformence_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS9_0_TRYSHOWLOANPERFORMENCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS9_0_TRYSHOWLOANPERFORMENCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIBPJLAGBLD__u_u_c_u_DisplayClass9_0) == 0x28, "MIBPJLAGBLD__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(MIBPJLAGBLD__u_u_c_u_DisplayClass9_0, prepareData) == 0x10, "MIBPJLAGBLD__u_u_c_u_DisplayClass9_0.prepareData offset mismatch");
static_assert(offsetof(MIBPJLAGBLD__u_u_c_u_DisplayClass9_0, loanServerSyncData) == 0x18, "MIBPJLAGBLD__u_u_c_u_DisplayClass9_0.loanServerSyncData offset mismatch");
static_assert(offsetof(MIBPJLAGBLD__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x20, "MIBPJLAGBLD__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
