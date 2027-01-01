#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BMDAMDMLEJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF95B0)
#define BMDAMDMLEJD_OFHMHPKEECI_OFFSET UNITYSDK_OFFSET(0xCAF95F0)
#define BMDAMDMLEJD_MEJFCKNFJHO_OFFSET UNITYSDK_OFFSET(0xCAF96F0)
#define BMDAMDMLEJD_ADDGCLCMNDI_OFFSET UNITYSDK_OFFSET(0xCAF97E0)
#define BMDAMDMLEJD_AIHNOLEAEBP_OFFSET UNITYSDK_OFFSET(0xCAF98C0)
#define BMDAMDMLEJD_HFKNGCIPCBE_OFFSET UNITYSDK_OFFSET(0xCAF9A20)
#define BMDAMDMLEJD_EDKLPHAPIOD_OFFSET UNITYSDK_OFFSET(0xCAF9D40)
#define BMDAMDMLEJD_LJKOOOIIHKH_OFFSET UNITYSDK_OFFSET(0xCAF9E40)
#define BMDAMDMLEJD_OENCOPFPLLH_OFFSET UNITYSDK_OFFSET(0xCAF9F60)
#define BMDAMDMLEJD_LFDLBAAALIP_OFFSET UNITYSDK_OFFSET(0xCAFA060)
#define BMDAMDMLEJD_CNKIALKFHCB_OFFSET UNITYSDK_OFFSET(0xCAFA170)
#define BMDAMDMLEJD_LOKCHJHCJDJ_OFFSET UNITYSDK_OFFSET(0xCAFA280)

namespace offsets {
struct BMDAMDMLEJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86043u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAKDPMOACNE = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::size_t kField_GPMKOIFLEPK = 0x20u;
    static constexpr ::std::size_t kField_NNJKCFIINAG = 0x28u;
    static constexpr ::std::size_t kField_AMLLKHJKPOD = 0x30u;
    static constexpr ::std::size_t kField_IGDLDOCAELL = 0x38u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF95B0u;
    static constexpr ::std::uintptr_t kRva_OFHMHPKEECI = 0xCAF95F0u;
    static constexpr ::std::uintptr_t kRva_MEJFCKNFJHO = 0xCAF96F0u;
    static constexpr ::std::uintptr_t kRva_ADDGCLCMNDI = 0xCAF97E0u;
    static constexpr ::std::uintptr_t kRva_AIHNOLEAEBP = 0xCAF98C0u;
    static constexpr ::std::uintptr_t kRva_HFKNGCIPCBE = 0xCAF9A20u;
    static constexpr ::std::uintptr_t kRva_EDKLPHAPIOD = 0xCAF9D40u;
    static constexpr ::std::uintptr_t kRva_LJKOOOIIHKH = 0xCAF9E40u;
    static constexpr ::std::uintptr_t kRva_OENCOPFPLLH = 0xCAF9F60u;
    static constexpr ::std::uintptr_t kRva_LFDLBAAALIP = 0xCAFA060u;
    static constexpr ::std::uintptr_t kRva_CNKIALKFHCB = 0xCAFA170u;
    static constexpr ::std::uintptr_t kRva_LOKCHJHCJDJ = 0xCAFA280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDAMDMLEJD_TypeDefinitionIndex = 86043u;
#pragma pack(push, 1)
class BMDAMDMLEJD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::BMDAMDMLEJD__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass9_0 = ::BMDAMDMLEJD__u_u_c_u_DisplayClass9_0;
    using m_ContinueCurrentLevelAsync_d_u_2 = ::BMDAMDMLEJD__m_ContinueCurrentLevelAsync_d_u_2;
    using m_EnterNodeAsync_d_u_6 = ::BMDAMDMLEJD__m_EnterNodeAsync_d_u_6;
    using m_FinishNodeAsync_d_u_4 = ::BMDAMDMLEJD__m_FinishNodeAsync_d_u_4;
    using m_RunNextRewardOrProgressAsync_d_u_3 = ::BMDAMDMLEJD__m_RunNextRewardOrProgressAsync_d_u_3;
    using m_StartLevelAsync_d_u_1 = ::BMDAMDMLEJD__m_StartLevelAsync_d_u_1;
    using u_u_OpenResultAndCloseBattleAsync_d_u_8 = ::BMDAMDMLEJD__u_u_OpenResultAndCloseBattleAsync_d_u_8;
    using u_u_PlayLevelProgressDialogAsync_d_u_11 = ::BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11;
    using u_u_PlayProgressAndEnterNodeAsync_d_u_10 = ::BMDAMDMLEJD__u_u_PlayProgressAndEnterNodeAsync_d_u_10;
    using u_u_RouteAfterFinishAsync_d_u_7 = ::BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7;
    ::CCIIBMDGFIJ* HAKDPMOACNE; // 0x10
    ::PHJEDBBDAJP* MJHHLOPFDNK; // 0x18
    ::NIFDKOKEMGA* GPMKOIFLEPK; // 0x20
    ::OCAAPFEHBBI* NNJKCFIINAG; // 0x28
    ::CCKNKBNHJCA* AMLLKHJKPOD; // 0x30
    ::FPFCCOBCBIA* IGDLDOCAELL; // 0x38
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CCKNKBNHJCA*, ::PHJEDBBDAJP*, ::ABOFEACHGAL*, ::OCAAPFEHBBI*, ::FPFCCOBCBIA*, ::CCIIBMDGFIJ*, ::NIFDKOKEMGA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CCKNKBNHJCA* a1, ::PHJEDBBDAJP* a2, ::ABOFEACHGAL* a3, ::OCAAPFEHBBI* a4, ::FPFCCOBCBIA* a5, ::CCIIBMDGFIJ* a6, ::NIFDKOKEMGA* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCKNKBNHJCA*, ::PHJEDBBDAJP*, ::ABOFEACHGAL*, ::OCAAPFEHBBI*, ::FPFCCOBCBIA*, ::CCIIBMDGFIJ*, ::NIFDKOKEMGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OFHMHPKEECI = ::Il2CppObject* (*)(void*, ::DALGALNGMDM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OFHMHPKEECI { static constexpr ::std::uintptr_t rva = 0xCAF95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFHMHPKEECI"; using Fn = Fn_OFHMHPKEECI; };
    ::Il2CppObject* OFHMHPKEECI(::DALGALNGMDM* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_OFHMHPKEECI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DALGALNGMDM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_OFHMHPKEECI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MEJFCKNFJHO = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_MEJFCKNFJHO { static constexpr ::std::uintptr_t rva = 0xCAF96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJFCKNFJHO"; using Fn = Fn_MEJFCKNFJHO; };
    ::Il2CppObject* MEJFCKNFJHO(::System::UInt32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_MEJFCKNFJHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_MEJFCKNFJHO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADDGCLCMNDI = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ADDGCLCMNDI { static constexpr ::std::uintptr_t rva = 0xCAF97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADDGCLCMNDI"; using Fn = Fn_ADDGCLCMNDI; };
    ::Il2CppObject* ADDGCLCMNDI(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_ADDGCLCMNDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_ADDGCLCMNDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIHNOLEAEBP = ::Il2CppObject* (*)(void*, ::KLGHLPLDDCD*, ::System::Action*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_AIHNOLEAEBP { static constexpr ::std::uintptr_t rva = 0xCAF98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIHNOLEAEBP"; using Fn = Fn_AIHNOLEAEBP; };
    ::Il2CppObject* AIHNOLEAEBP(::KLGHLPLDDCD* a1, ::System::Action* a2, ::Il2CppObject* a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_AIHNOLEAEBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KLGHLPLDDCD*, ::System::Action*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_AIHNOLEAEBP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HFKNGCIPCBE = ::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_HFKNGCIPCBE { static constexpr ::std::uintptr_t rva = 0xCAF9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKNGCIPCBE"; using Fn = Fn_HFKNGCIPCBE; };
    ::System::Boolean HFKNGCIPCBE(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_HFKNGCIPCBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_HFKNGCIPCBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDKLPHAPIOD = ::Il2CppObject* (*)(void*, ::DALGALNGMDM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_EDKLPHAPIOD { static constexpr ::std::uintptr_t rva = 0xCAF9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDKLPHAPIOD"; using Fn = Fn_EDKLPHAPIOD; };
    ::Il2CppObject* EDKLPHAPIOD(::DALGALNGMDM* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_EDKLPHAPIOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DALGALNGMDM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_EDKLPHAPIOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJKOOOIIHKH = ::Il2CppObject* (*)(void*, ::KLGHLPLDDCD*, ::System::Threading::CancellationToken, ::System::Action*, const ::MethodInfo*);
    struct Hook_LJKOOOIIHKH { static constexpr ::std::uintptr_t rva = 0xCAF9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKOOOIIHKH"; using Fn = Fn_LJKOOOIIHKH; };
    ::Il2CppObject* LJKOOOIIHKH(::KLGHLPLDDCD* a1, ::System::Threading::CancellationToken a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_LJKOOOIIHKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KLGHLPLDDCD*, ::System::Threading::CancellationToken, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_LJKOOOIIHKH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OENCOPFPLLH = ::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Threading::CancellationToken, ::System::Action*, const ::MethodInfo*);
    struct Hook_OENCOPFPLLH { static constexpr ::std::uintptr_t rva = 0xCAF9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OENCOPFPLLH"; using Fn = Fn_OENCOPFPLLH; };
    ::Il2CppObject* OENCOPFPLLH(::System::Boolean a1, ::System::Threading::CancellationToken a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_OENCOPFPLLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Threading::CancellationToken, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_OENCOPFPLLH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LFDLBAAALIP = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LFDLBAAALIP { static constexpr ::std::uintptr_t rva = 0xCAFA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFDLBAAALIP"; using Fn = Fn_LFDLBAAALIP; };
    ::System::Boolean LFDLBAAALIP(::System::Boolean a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_LFDLBAAALIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_LFDLBAAALIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNKIALKFHCB = ::Il2CppObject* (*)(void*, ::DALGALNGMDM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CNKIALKFHCB { static constexpr ::std::uintptr_t rva = 0xCAFA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKIALKFHCB"; using Fn = Fn_CNKIALKFHCB; };
    ::Il2CppObject* CNKIALKFHCB(::DALGALNGMDM* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_CNKIALKFHCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DALGALNGMDM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_CNKIALKFHCB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LOKCHJHCJDJ = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LOKCHJHCJDJ { static constexpr ::std::uintptr_t rva = 0xCAFA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKCHJHCJDJ"; using Fn = Fn_LOKCHJHCJDJ; };
    ::Il2CppObject* LOKCHJHCJDJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_LOKCHJHCJDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_LOKCHJHCJDJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDAMDMLEJD) == 0x48, "BMDAMDMLEJD size mismatch");
static_assert(offsetof(BMDAMDMLEJD, HAKDPMOACNE) == 0x10, "BMDAMDMLEJD.HAKDPMOACNE offset mismatch");
static_assert(offsetof(BMDAMDMLEJD, MJHHLOPFDNK) == 0x18, "BMDAMDMLEJD.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(BMDAMDMLEJD, GPMKOIFLEPK) == 0x20, "BMDAMDMLEJD.GPMKOIFLEPK offset mismatch");
static_assert(offsetof(BMDAMDMLEJD, NNJKCFIINAG) == 0x28, "BMDAMDMLEJD.NNJKCFIINAG offset mismatch");
static_assert(offsetof(BMDAMDMLEJD, AMLLKHJKPOD) == 0x30, "BMDAMDMLEJD.AMLLKHJKPOD offset mismatch");
static_assert(offsetof(BMDAMDMLEJD, IGDLDOCAELL) == 0x38, "BMDAMDMLEJD.IGDLDOCAELL offset mismatch");
static_assert(offsetof(BMDAMDMLEJD, MPFFGNPIDOA) == 0x40, "BMDAMDMLEJD.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
