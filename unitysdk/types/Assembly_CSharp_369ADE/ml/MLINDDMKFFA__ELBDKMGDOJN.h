#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLINDDMKFFA_ELBDKMGDOJN_CTOR_OFFSET UNITYSDK_OFFSET(0xC9FC960)
#define MLINDDMKFFA_ELBDKMGDOJN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9FC9A0)
#define MLINDDMKFFA_ELBDKMGDOJN_BLAFOEHBHFI_OFFSET UNITYSDK_OFFSET(0xC9FD5B0)
#define MLINDDMKFFA_ELBDKMGDOJN_EBPJNFPNBMJ_OFFSET UNITYSDK_OFFSET(0xC9FCB50)
#define MLINDDMKFFA_ELBDKMGDOJN_MPDJHBPCMDM_OFFSET UNITYSDK_OFFSET(0xC9FD2D0)
#define MLINDDMKFFA_ELBDKMGDOJN_CREATEREQUIREMENTINFOS_B_11_0_OFFSET UNITYSDK_OFFSET(0xC9FD8A0)

namespace offsets {
struct MLINDDMKFFA__ELBDKMGDOJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84326u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EACKIMBKBJF = 0x10u;
    static constexpr ::std::size_t kField_JGJPOOFDENC = 0x18u;
    static constexpr ::std::size_t kField_PONKAEHCHGF = 0x20u;
    static constexpr ::std::size_t kField_DBGBKJCANHM = 0x28u;
    static constexpr ::std::size_t kField_AFKPGPDBMKH = 0x30u;
    static constexpr ::std::size_t kField_ADFPAJCDEPN = 0x38u;
    static constexpr ::std::size_t kField_BDLGFMBOOGC = 0x40u;
    static constexpr ::std::size_t kField_MOOEPGBJJAF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9FC960u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9FC9A0u;
    static constexpr ::std::uintptr_t kRva_BLAFOEHBHFI = 0xC9FD5B0u;
    static constexpr ::std::uintptr_t kRva_EBPJNFPNBMJ = 0xC9FCB50u;
    static constexpr ::std::uintptr_t kRva_MPDJHBPCMDM = 0xC9FD2D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateRequirementInfos_b_u_11_0 = 0xC9FD8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLINDDMKFFA__ELBDKMGDOJN_TypeDefinitionIndex = 84326u;
#pragma pack(push, 1)
class MLINDDMKFFA__ELBDKMGDOJN : public ::Il2CppObject {
public:
    using u_u_c = ::MLINDDMKFFA__ELBDKMGDOJN__u_u_c;
    using u_u_c_u_DisplayClass12_0 = ::MLINDDMKFFA__ELBDKMGDOJN__u_u_c_u_DisplayClass12_0;
    ::OJCGAGMLEGN* EACKIMBKBJF; // 0x10
    ::KCJNGDLDKFG* JGJPOOFDENC; // 0x18
    ::JOOHEPGEHNK* PONKAEHCHGF; // 0x20
    ::DBHGOLFACFL__DCDDABCGKJG* DBGBKJCANHM; // 0x28
    ::NDCLBAKBEIP* AFKPGPDBMKH; // 0x30
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel__Factory* ADFPAJCDEPN; // 0x38
    ::AMFNPJFKAOH* BDLGFMBOOGC; // 0x40
    ::MPEOLIBNMGE* MOOEPGBJJAF; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MPEOLIBNMGE*, ::AMFNPJFKAOH*, ::OJCGAGMLEGN*, ::NDCLBAKBEIP*, ::JOOHEPGEHNK*, ::DBHGOLFACFL__DCDDABCGKJG*, ::KCJNGDLDKFG*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel__Factory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9FC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MPEOLIBNMGE* a1, ::AMFNPJFKAOH* a2, ::OJCGAGMLEGN* a3, ::NDCLBAKBEIP* a4, ::JOOHEPGEHNK* a5, ::DBHGOLFACFL__DCDDABCGKJG* a6, ::KCJNGDLDKFG* a7, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel__Factory* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPEOLIBNMGE*, ::AMFNPJFKAOH*, ::OJCGAGMLEGN*, ::NDCLBAKBEIP*, ::JOOHEPGEHNK*, ::DBHGOLFACFL__DCDDABCGKJG*, ::KCJNGDLDKFG*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel__Factory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MLINDDMKFFA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9FC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MLINDDMKFFA* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLINDDMKFFA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLAFOEHBHFI = ::System::Void (*)(void*, ::MLINDDMKFFA*, const ::MethodInfo*);
    struct Hook_BLAFOEHBHFI { static constexpr ::std::uintptr_t rva = 0xC9FD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLAFOEHBHFI"; using Fn = Fn_BLAFOEHBHFI; };
    ::System::Void BLAFOEHBHFI(::MLINDDMKFFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_BLAFOEHBHFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLINDDMKFFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_BLAFOEHBHFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBPJNFPNBMJ = ::Il2CppList<::CELAKJDDDOH*>* (*)(void*, ::PJPPGJEDCOG*, const ::MethodInfo*);
    struct Hook_EBPJNFPNBMJ { static constexpr ::std::uintptr_t rva = 0xC9FCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPJNFPNBMJ"; using Fn = Fn_EBPJNFPNBMJ; };
    ::Il2CppList<::CELAKJDDDOH*>* EBPJNFPNBMJ(::PJPPGJEDCOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_EBPJNFPNBMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CELAKJDDDOH*>* (*)(void*, ::PJPPGJEDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_EBPJNFPNBMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPDJHBPCMDM = ::DBHGOLFACFL* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MPDJHBPCMDM { static constexpr ::std::uintptr_t rva = 0xC9FD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDJHBPCMDM"; using Fn = Fn_MPDJHBPCMDM; };
    ::DBHGOLFACFL* MPDJHBPCMDM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_MPDJHBPCMDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBHGOLFACFL* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_MPDJHBPCMDM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateRequirementInfos_b_u_11_0 = ::NDFBOPJIKAG* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateRequirementInfos_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xC9FD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateRequirementInfos>b__11_0"; using Fn = Fn_u_u_CreateRequirementInfos_b_u_11_0; };
    ::NDFBOPJIKAG* u_u_CreateRequirementInfos_b_u_11_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLINDDMKFFA_ELBDKMGDOJN_CREATEREQUIREMENTINFOS_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDFBOPJIKAG* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLINDDMKFFA_ELBDKMGDOJN_CREATEREQUIREMENTINFOS_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLINDDMKFFA__ELBDKMGDOJN) == 0x50, "MLINDDMKFFA__ELBDKMGDOJN size mismatch");
static_assert(offsetof(MLINDDMKFFA__ELBDKMGDOJN, EACKIMBKBJF) == 0x10, "MLINDDMKFFA__ELBDKMGDOJN.EACKIMBKBJF offset mismatch");
static_assert(offsetof(MLINDDMKFFA__ELBDKMGDOJN, JGJPOOFDENC) == 0x18, "MLINDDMKFFA__ELBDKMGDOJN.JGJPOOFDENC offset mismatch");
static_assert(offsetof(MLINDDMKFFA__ELBDKMGDOJN, PONKAEHCHGF) == 0x20, "MLINDDMKFFA__ELBDKMGDOJN.PONKAEHCHGF offset mismatch");
static_assert(offsetof(MLINDDMKFFA__ELBDKMGDOJN, DBGBKJCANHM) == 0x28, "MLINDDMKFFA__ELBDKMGDOJN.DBGBKJCANHM offset mismatch");
static_assert(offsetof(MLINDDMKFFA__ELBDKMGDOJN, AFKPGPDBMKH) == 0x30, "MLINDDMKFFA__ELBDKMGDOJN.AFKPGPDBMKH offset mismatch");
static_assert(offsetof(MLINDDMKFFA__ELBDKMGDOJN, ADFPAJCDEPN) == 0x38, "MLINDDMKFFA__ELBDKMGDOJN.ADFPAJCDEPN offset mismatch");
static_assert(offsetof(MLINDDMKFFA__ELBDKMGDOJN, BDLGFMBOOGC) == 0x40, "MLINDDMKFFA__ELBDKMGDOJN.BDLGFMBOOGC offset mismatch");
static_assert(offsetof(MLINDDMKFFA__ELBDKMGDOJN, MOOEPGBJJAF) == 0x48, "MLINDDMKFFA__ELBDKMGDOJN.MOOEPGBJJAF offset mismatch");
UNITYSDK_DIAG_POP
