#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC991040)
#define MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS7_0_CONFIRMLOAN_B_0_OFFSET UNITYSDK_OFFSET(0xC992090)
#define MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS7_0_CONFIRMLOAN_B_1_OFFSET UNITYSDK_OFFSET(0xC992130)

namespace offsets {
struct MIBPJLAGBLD__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80039u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prepareData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC991040u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmLoan_b_u_0 = 0xC992090u;
    static constexpr ::std::uintptr_t kRva_m_ConfirmLoan_b_u_1 = 0xC992130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIBPJLAGBLD__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 80039u;
#pragma pack(push, 1)
class MIBPJLAGBLD__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRace::CakeRaceLoanPrepareData* prepareData; // 0x10
    ::MIBPJLAGBLD* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC991040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConfirmLoan_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConfirmLoan_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC992090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmLoan>b__0"; using Fn = Fn_m_ConfirmLoan_b_u_0; };
    ::Il2CppObject* m_ConfirmLoan_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS7_0_CONFIRMLOAN_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS7_0_CONFIRMLOAN_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConfirmLoan_b_u_1 = ::System::Void (*)(void*, ::EEFNMFGDGMA*, const ::MethodInfo*);
    struct Hook_m_ConfirmLoan_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC992130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConfirmLoan>b__1"; using Fn = Fn_m_ConfirmLoan_b_u_1; };
    ::System::Void m_ConfirmLoan_b_u_1(::EEFNMFGDGMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS7_0_CONFIRMLOAN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEFNMFGDGMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBPJLAGBLD_U_U_C_U_DISPLAYCLASS7_0_CONFIRMLOAN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIBPJLAGBLD__u_u_c_u_DisplayClass7_0) == 0x20, "MIBPJLAGBLD__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(MIBPJLAGBLD__u_u_c_u_DisplayClass7_0, prepareData) == 0x10, "MIBPJLAGBLD__u_u_c_u_DisplayClass7_0.prepareData offset mismatch");
static_assert(offsetof(MIBPJLAGBLD__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x18, "MIBPJLAGBLD__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
