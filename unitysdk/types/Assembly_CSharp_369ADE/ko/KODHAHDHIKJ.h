#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KODHAHDHIKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F5380)
#define KODHAHDHIKJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4F6A00)
#define KODHAHDHIKJ_KFIBDOGGFGK_OFFSET UNITYSDK_OFFSET(0xC4F51D0)
#define KODHAHDHIKJ_NIPLGDLHOLH_OFFSET UNITYSDK_OFFSET(0xC4F5220)
#define KODHAHDHIKJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC4F5270)
#define KODHAHDHIKJ_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC4F5420)
#define KODHAHDHIKJ_CHKALMPGMGD_OFFSET UNITYSDK_OFFSET(0xC4F5620)
#define KODHAHDHIKJ_MOPAMIJAFDG_OFFSET UNITYSDK_OFFSET(0xC4F5FC0)
#define KODHAHDHIKJ_FODEMABAADL_OFFSET UNITYSDK_OFFSET(0xC4F6210)
#define KODHAHDHIKJ_IFNCGMDKJJL_OFFSET UNITYSDK_OFFSET(0xC4F62D0)
#define KODHAHDHIKJ_OEBJNFMABJO_OFFSET UNITYSDK_OFFSET(0xC4F58C0)
#define KODHAHDHIKJ_DBKNAJJPAIJ_OFFSET UNITYSDK_OFFSET(0xC4F5A30)
#define KODHAHDHIKJ_DONMKEKENDH_OFFSET UNITYSDK_OFFSET(0xC4F5BA0)
#define KODHAHDHIKJ_BNIOPNAKJEM_OFFSET UNITYSDK_OFFSET(0xC4F6180)
#define KODHAHDHIKJ_BLLNFEDGPCJ_OFFSET UNITYSDK_OFFSET(0xC4F6760)
#define KODHAHDHIKJ_MDLILHPGHDP_OFFSET UNITYSDK_OFFSET(0xC4F6810)

namespace offsets {
struct KODHAHDHIKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77788u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKALNEJIKCO = 0x10u;
    static constexpr ::std::size_t kField_DNPOJOFIAHM = 0x18u;
    static constexpr ::std::uint32_t kStatic_BKJCLADBFLK = 0x10E50u;
    static constexpr ::std::uint32_t kStatic_AEKPBJAFKKC = 0x10E60u;
    static constexpr ::std::uint32_t kStatic_HKAHOGLBKKA = 0x10E70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F5380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4F6A00u;
    static constexpr ::std::uintptr_t kRva_KFIBDOGGFGK = 0xC4F51D0u;
    static constexpr ::std::uintptr_t kRva_NIPLGDLHOLH = 0xC4F5220u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC4F5270u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC4F5420u;
    static constexpr int kSlot_PJPFIHFAHGO = 4;
    static constexpr ::std::uintptr_t kRva_CHKALMPGMGD = 0xC4F5620u;
    static constexpr int kSlot_CHKALMPGMGD = 5;
    static constexpr ::std::uintptr_t kRva_MOPAMIJAFDG = 0xC4F5FC0u;
    static constexpr int kSlot_MOPAMIJAFDG = 6;
    static constexpr ::std::uintptr_t kRva_FODEMABAADL = 0xC4F6210u;
    static constexpr int kSlot_FODEMABAADL = 7;
    static constexpr ::std::uintptr_t kRva_IFNCGMDKJJL = 0xC4F62D0u;
    static constexpr int kSlot_IFNCGMDKJJL = 8;
    static constexpr ::std::uintptr_t kRva_OEBJNFMABJO = 0xC4F58C0u;
    static constexpr ::std::uintptr_t kRva_DBKNAJJPAIJ = 0xC4F5A30u;
    static constexpr ::std::uintptr_t kRva_DONMKEKENDH = 0xC4F5BA0u;
    static constexpr ::std::uintptr_t kRva_BNIOPNAKJEM = 0xC4F6180u;
    static constexpr ::std::uintptr_t kRva_BLLNFEDGPCJ = 0xC4F6760u;
    static constexpr ::std::uintptr_t kRva_MDLILHPGHDP = 0xC4F6810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KODHAHDHIKJ_TypeDefinitionIndex = 77788u;
#pragma pack(push, 1)
class KODHAHDHIKJ : public ::Il2CppObject {
public:
    using u_u_c = ::KODHAHDHIKJ__u_u_c;
    using u_u_c_u_DisplayClass15_0 = ::KODHAHDHIKJ__u_u_c_u_DisplayClass15_0;
    ::Il2CppDictionary<::RPG::GameCore::RelicType, ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>*>* MKALNEJIKCO; // 0x10
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* DNPOJOFIAHM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_BKJCLADBFLK() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(KODHAHDHIKJ_TypeDefinitionIndex, 0x10E50u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_AEKPBJAFKKC() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(KODHAHDHIKJ_TypeDefinitionIndex, 0x10E60u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_HKAHOGLBKKA() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(KODHAHDHIKJ_TypeDefinitionIndex, 0x10E70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4F6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KFIBDOGGFGK = ::DHLPMJFEECF* (*)(void*, const ::MethodInfo*);
    struct Hook_KFIBDOGGFGK { static constexpr ::std::uintptr_t rva = 0xC4F51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFIBDOGGFGK"; using Fn = Fn_KFIBDOGGFGK; };
    ::DHLPMJFEECF* KFIBDOGGFGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_KFIBDOGGFGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHLPMJFEECF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_KFIBDOGGFGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIPLGDLHOLH = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_NIPLGDLHOLH { static constexpr ::std::uintptr_t rva = 0xC4F5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPLGDLHOLH"; using Fn = Fn_NIPLGDLHOLH; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* NIPLGDLHOLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_NIPLGDLHOLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_NIPLGDLHOLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KODHAHDHIKJ* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC4F5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KODHAHDHIKJ* BPLPBPMEODA(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KODHAHDHIKJ* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC4F5420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CHKALMPGMGD = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CHKALMPGMGD { static constexpr ::std::uintptr_t rva = 0xC4F5620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHKALMPGMGD"; using Fn = Fn_CHKALMPGMGD; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* CHKALMPGMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_CHKALMPGMGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_CHKALMPGMGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* CallVirtual_CHKALMPGMGD() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MOPAMIJAFDG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MOPAMIJAFDG { static constexpr ::std::uintptr_t rva = 0xC4F5FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MOPAMIJAFDG"; using Fn = Fn_MOPAMIJAFDG; };
    ::System::Boolean MOPAMIJAFDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_MOPAMIJAFDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_MOPAMIJAFDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MOPAMIJAFDG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FODEMABAADL = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_FODEMABAADL { static constexpr ::std::uintptr_t rva = 0xC4F6210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FODEMABAADL"; using Fn = Fn_FODEMABAADL; };
    ::RPG::Client::TextID FODEMABAADL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_FODEMABAADL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_FODEMABAADL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_FODEMABAADL() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IFNCGMDKJJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFNCGMDKJJL { static constexpr ::std::uintptr_t rva = 0xC4F62D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IFNCGMDKJJL"; using Fn = Fn_IFNCGMDKJJL; };
    ::System::Void IFNCGMDKJJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_IFNCGMDKJJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_IFNCGMDKJJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFNCGMDKJJL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OEBJNFMABJO = ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_OEBJNFMABJO { static constexpr ::std::uintptr_t rva = 0xC4F58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEBJNFMABJO"; using Fn = Fn_OEBJNFMABJO; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* OEBJNFMABJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_OEBJNFMABJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_OEBJNFMABJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBKNAJJPAIJ = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_DBKNAJJPAIJ { static constexpr ::std::uintptr_t rva = 0xC4F5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBKNAJJPAIJ"; using Fn = Fn_DBKNAJJPAIJ; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* DBKNAJJPAIJ(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_DBKNAJJPAIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_DBKNAJJPAIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DONMKEKENDH = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_DONMKEKENDH { static constexpr ::std::uintptr_t rva = 0xC4F5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DONMKEKENDH"; using Fn = Fn_DONMKEKENDH; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* DONMKEKENDH(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_DONMKEKENDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_DONMKEKENDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNIOPNAKJEM = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_BNIOPNAKJEM { static constexpr ::std::uintptr_t rva = 0xC4F6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNIOPNAKJEM"; using Fn = Fn_BNIOPNAKJEM; };
    ::System::Boolean BNIOPNAKJEM(::RPG::Client::RelicItemData* a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_BNIOPNAKJEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_BNIOPNAKJEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BLLNFEDGPCJ = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_BLLNFEDGPCJ { static constexpr ::std::uintptr_t rva = 0xC4F6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLLNFEDGPCJ"; using Fn = Fn_BLLNFEDGPCJ; };
    ::System::Boolean BLLNFEDGPCJ(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_BLLNFEDGPCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_BLLNFEDGPCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDLILHPGHDP = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_MDLILHPGHDP { static constexpr ::std::uintptr_t rva = 0xC4F6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLILHPGHDP"; using Fn = Fn_MDLILHPGHDP; };
    ::System::Boolean MDLILHPGHDP(::Il2CppList<::RPG::Client::RelicItemData*>* a1, ::RPG::Client::RelicItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_MDLILHPGHDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_MDLILHPGHDP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KODHAHDHIKJ) == 0x20, "KODHAHDHIKJ size mismatch");
static_assert(offsetof(KODHAHDHIKJ, MKALNEJIKCO) == 0x10, "KODHAHDHIKJ.MKALNEJIKCO offset mismatch");
static_assert(offsetof(KODHAHDHIKJ, DNPOJOFIAHM) == 0x18, "KODHAHDHIKJ.DNPOJOFIAHM offset mismatch");
UNITYSDK_DIAG_POP
