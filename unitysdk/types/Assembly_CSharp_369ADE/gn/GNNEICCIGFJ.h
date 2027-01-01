#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMDKMIJLJFH.h"

#define GNNEICCIGFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x175C1EE0)
#define GNNEICCIGFJ_HKELDKHOPGM_OFFSET UNITYSDK_OFFSET(0x175C1EF0)
#define GNNEICCIGFJ_KGFJBCGKGFK_OFFSET UNITYSDK_OFFSET(0x175C1FC0)
#define GNNEICCIGFJ_MIIJDIDNPNC_OFFSET UNITYSDK_OFFSET(0x175C2400)
#define GNNEICCIGFJ_DEBKJILBPJD_OFFSET UNITYSDK_OFFSET(0x175C2650)
#define GNNEICCIGFJ_JPHMMEHDLLA_OFFSET UNITYSDK_OFFSET(0x175C28F0)
#define GNNEICCIGFJ_LAIFDNDIGKL_OFFSET UNITYSDK_OFFSET(0x175C2E10)
#define GNNEICCIGFJ_FOJGLOJGJBA_OFFSET UNITYSDK_OFFSET(0x175C3100)
#define GNNEICCIGFJ_CPMDEHADFCA_OFFSET UNITYSDK_OFFSET(0x175C35C0)
#define GNNEICCIGFJ_BELPPBKKMMN_OFFSET UNITYSDK_OFFSET(0x175C39C0)
#define GNNEICCIGFJ_ELCNNDPOFAK_OFFSET UNITYSDK_OFFSET(0x175C41D0)

namespace offsets {
struct GNNEICCIGFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81938u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C1EE0u;
    static constexpr ::std::uintptr_t kRva_HKELDKHOPGM = 0x175C1EF0u;
    static constexpr int kSlot_HKELDKHOPGM = 4;
    static constexpr ::std::uintptr_t kRva_KGFJBCGKGFK = 0x175C1FC0u;
    static constexpr int kSlot_KGFJBCGKGFK = 29;
    static constexpr ::std::uintptr_t kRva_MIIJDIDNPNC = 0x175C2400u;
    static constexpr ::std::uintptr_t kRva_DEBKJILBPJD = 0x175C2650u;
    static constexpr int kSlot_DEBKJILBPJD = 6;
    static constexpr ::std::uintptr_t kRva_JPHMMEHDLLA = 0x175C28F0u;
    static constexpr int kSlot_JPHMMEHDLLA = 7;
    static constexpr ::std::uintptr_t kRva_LAIFDNDIGKL = 0x175C2E10u;
    static constexpr int kSlot_LAIFDNDIGKL = 15;
    static constexpr ::std::uintptr_t kRva_FOJGLOJGJBA = 0x175C3100u;
    static constexpr int kSlot_FOJGLOJGJBA = 26;
    static constexpr ::std::uintptr_t kRva_CPMDEHADFCA = 0x175C35C0u;
    static constexpr int kSlot_CPMDEHADFCA = 27;
    static constexpr ::std::uintptr_t kRva_BELPPBKKMMN = 0x175C39C0u;
    static constexpr int kSlot_BELPPBKKMMN = 30;
    static constexpr ::std::uintptr_t kRva_ELCNNDPOFAK = 0x175C41D0u;
    static constexpr int kSlot_ELCNNDPOFAK = 31;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNNEICCIGFJ_TypeDefinitionIndex = 81938u;
#pragma pack(push, 1)
class GNNEICCIGFJ : public ::HMDKMIJLJFH {
public:
    using u_u_c = ::GNNEICCIGFJ__u_u_c;
    ::EBLPAACAJCK* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EBLPAACAJCK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EBLPAACAJCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBLPAACAJCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKELDKHOPGM = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelBranchNode*, const ::MethodInfo*);
    struct Hook_HKELDKHOPGM { static constexpr ::std::uintptr_t rva = 0x175C1EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKELDKHOPGM"; using Fn = Fn_HKELDKHOPGM; };
    ::System::Boolean HKELDKHOPGM(::RPG::GameCore::ChimeraDuelBranchNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_HKELDKHOPGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelBranchNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_HKELDKHOPGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HKELDKHOPGM(::RPG::GameCore::ChimeraDuelBranchNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KGFJBCGKGFK = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelProbabilityNode*, const ::MethodInfo*);
    struct Hook_KGFJBCGKGFK { static constexpr ::std::uintptr_t rva = 0x175C1FC0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "KGFJBCGKGFK"; using Fn = Fn_KGFJBCGKGFK; };
    ::System::Boolean KGFJBCGKGFK(::RPG::GameCore::ChimeraDuelProbabilityNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_KGFJBCGKGFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelProbabilityNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_KGFJBCGKGFK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KGFJBCGKGFK(::RPG::GameCore::ChimeraDuelProbabilityNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_MIIJDIDNPNC = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelProbilityComparePredicate*, ::KAKADGHNMFK*, ::System::Double, const ::MethodInfo*);
    struct Hook_MIIJDIDNPNC { static constexpr ::std::uintptr_t rva = 0x175C2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIIJDIDNPNC"; using Fn = Fn_MIIJDIDNPNC; };
    ::System::Boolean MIIJDIDNPNC(::RPG::GameCore::ChimeraDuelProbilityComparePredicate* a1, ::KAKADGHNMFK* a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_MIIJDIDNPNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelProbilityComparePredicate*, ::KAKADGHNMFK*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_MIIJDIDNPNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DEBKJILBPJD = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelRepeatNode*, const ::MethodInfo*);
    struct Hook_DEBKJILBPJD { static constexpr ::std::uintptr_t rva = 0x175C2650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DEBKJILBPJD"; using Fn = Fn_DEBKJILBPJD; };
    ::System::Boolean DEBKJILBPJD(::RPG::GameCore::ChimeraDuelRepeatNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_DEBKJILBPJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelRepeatNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_DEBKJILBPJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DEBKJILBPJD(::RPG::GameCore::ChimeraDuelRepeatNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JPHMMEHDLLA = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelModifierContainerNode*, const ::MethodInfo*);
    struct Hook_JPHMMEHDLLA { static constexpr ::std::uintptr_t rva = 0x175C28F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JPHMMEHDLLA"; using Fn = Fn_JPHMMEHDLLA; };
    ::System::Boolean JPHMMEHDLLA(::RPG::GameCore::ChimeraDuelModifierContainerNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_JPHMMEHDLLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelModifierContainerNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_JPHMMEHDLLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JPHMMEHDLLA(::RPG::GameCore::ChimeraDuelModifierContainerNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LAIFDNDIGKL = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelSpawnAllyNpcHipplenMiniNode*, const ::MethodInfo*);
    struct Hook_LAIFDNDIGKL { static constexpr ::std::uintptr_t rva = 0x175C2E10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "LAIFDNDIGKL"; using Fn = Fn_LAIFDNDIGKL; };
    ::System::Boolean LAIFDNDIGKL(::RPG::GameCore::ChimeraDuelSpawnAllyNpcHipplenMiniNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_LAIFDNDIGKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelSpawnAllyNpcHipplenMiniNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_LAIFDNDIGKL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LAIFDNDIGKL(::RPG::GameCore::ChimeraDuelSpawnAllyNpcHipplenMiniNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_FOJGLOJGJBA = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelTalkNode*, const ::MethodInfo*);
    struct Hook_FOJGLOJGJBA { static constexpr ::std::uintptr_t rva = 0x175C3100u; static constexpr int slot = 26; static constexpr ::std::string_view name = "FOJGLOJGJBA"; using Fn = Fn_FOJGLOJGJBA; };
    ::System::Boolean FOJGLOJGJBA(::RPG::GameCore::ChimeraDuelTalkNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_FOJGLOJGJBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelTalkNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_FOJGLOJGJBA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FOJGLOJGJBA(::RPG::GameCore::ChimeraDuelTalkNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_CPMDEHADFCA = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelCustomTalkNode*, const ::MethodInfo*);
    struct Hook_CPMDEHADFCA { static constexpr ::std::uintptr_t rva = 0x175C35C0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CPMDEHADFCA"; using Fn = Fn_CPMDEHADFCA; };
    ::System::Boolean CPMDEHADFCA(::RPG::GameCore::ChimeraDuelCustomTalkNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_CPMDEHADFCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelCustomTalkNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_CPMDEHADFCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CPMDEHADFCA(::RPG::GameCore::ChimeraDuelCustomTalkNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_BELPPBKKMMN = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelReplaceSavedEntitiesNode*, const ::MethodInfo*);
    struct Hook_BELPPBKKMMN { static constexpr ::std::uintptr_t rva = 0x175C39C0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BELPPBKKMMN"; using Fn = Fn_BELPPBKKMMN; };
    ::System::Boolean BELPPBKKMMN(::RPG::GameCore::ChimeraDuelReplaceSavedEntitiesNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_BELPPBKKMMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelReplaceSavedEntitiesNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_BELPPBKKMMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BELPPBKKMMN(::RPG::GameCore::ChimeraDuelReplaceSavedEntitiesNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_ELCNNDPOFAK = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelNpcLeaveNode*, const ::MethodInfo*);
    struct Hook_ELCNNDPOFAK { static constexpr ::std::uintptr_t rva = 0x175C41D0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "ELCNNDPOFAK"; using Fn = Fn_ELCNNDPOFAK; };
    ::System::Boolean ELCNNDPOFAK(::RPG::GameCore::ChimeraDuelNpcLeaveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNNEICCIGFJ_ELCNNDPOFAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelNpcLeaveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNNEICCIGFJ_ELCNNDPOFAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ELCNNDPOFAK(::RPG::GameCore::ChimeraDuelNpcLeaveNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNNEICCIGFJ) == 0x28, "GNNEICCIGFJ size mismatch");
static_assert(offsetof(GNNEICCIGFJ, EEFMDEHLLFI) == 0x20, "GNNEICCIGFJ.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
