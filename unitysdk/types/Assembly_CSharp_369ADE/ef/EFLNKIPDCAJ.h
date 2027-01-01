#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EFLNKIPDCAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x162F6180)
#define EFLNKIPDCAJ_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0x162F3BE0)
#define EFLNKIPDCAJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162F3DD0)
#define EFLNKIPDCAJ_LCJHBLOMABA_OFFSET UNITYSDK_OFFSET(0x162F41B0)
#define EFLNKIPDCAJ_KGLIDGCDFBP_OFFSET UNITYSDK_OFFSET(0x162F42D0)
#define EFLNKIPDCAJ_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0x162F4360)
#define EFLNKIPDCAJ_EBLMEKGAKAD_OFFSET UNITYSDK_OFFSET(0x162F3E70)
#define EFLNKIPDCAJ_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0x162F4AA0)
#define EFLNKIPDCAJ_GET_MOTIONPARAM_OFFSET UNITYSDK_OFFSET(0x162F6060)
#define EFLNKIPDCAJ_SET_MOTIONPARAM_OFFSET UNITYSDK_OFFSET(0x162F6070)
#define EFLNKIPDCAJ_GKAJOHLHPLD_OFFSET UNITYSDK_OFFSET(0x162F6080)
#define EFLNKIPDCAJ_HNOCOHMGFMC_OFFSET UNITYSDK_OFFSET(0x162F60D0)
#define EFLNKIPDCAJ_JKKKNKOIAGG_OFFSET UNITYSDK_OFFSET(0x162F4930)
#define EFLNKIPDCAJ_FLCPHONNELH_OFFSET UNITYSDK_OFFSET(0x162F6140)
#define EFLNKIPDCAJ_PGDMPPKFDMH_OFFSET UNITYSDK_OFFSET(0x162F6150)
#define EFLNKIPDCAJ_CONHCMOGADH_OFFSET UNITYSDK_OFFSET(0x162F6160)
#define EFLNKIPDCAJ_CFKCFDIFEML_OFFSET UNITYSDK_OFFSET(0x162F6170)

namespace offsets {
struct EFLNKIPDCAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56497u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHAFOIJJLHE = 0x18u;
    static constexpr ::std::size_t kField_KMELJDKNDNA = 0x20u;
    static constexpr ::std::size_t kField_KJKBINDMEEE = 0x28u;
    static constexpr ::std::size_t kField_NKMHIDCDADC = 0x30u;
    static constexpr ::std::size_t kField_MPDDCNCBDAF = 0x38u;
    static constexpr ::std::size_t kField_EDHHLDCELMK = 0x40u;
    static constexpr ::std::size_t kField_m_MotionParam_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_JAIGGDJJADB = 0x50u;
    static constexpr ::std::size_t kField_FCBJKKGDOIC = 0x58u;
    static constexpr ::std::size_t kField_ELLAGDBDHFL = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F6180u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0x162F3BE0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x162F3DD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LCJHBLOMABA = 0x162F41B0u;
    static constexpr int kSlot_LCJHBLOMABA = 13;
    static constexpr ::std::uintptr_t kRva_KGLIDGCDFBP = 0x162F42D0u;
    static constexpr int kSlot_KGLIDGCDFBP = 14;
    static constexpr ::std::uintptr_t kRva_LPFBANCOMPE = 0x162F4360u;
    static constexpr int kSlot_LPFBANCOMPE = 11;
    static constexpr ::std::uintptr_t kRva_EBLMEKGAKAD = 0x162F3E70u;
    static constexpr int kSlot_EBLMEKGAKAD = 12;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0x162F4AA0u;
    static constexpr int kSlot_KCKGCEBBCIE = 10;
    static constexpr ::std::uintptr_t kRva_get_MotionParam = 0x162F6060u;
    static constexpr ::std::uintptr_t kRva_set_MotionParam = 0x162F6070u;
    static constexpr ::std::uintptr_t kRva_GKAJOHLHPLD = 0x162F6080u;
    static constexpr ::std::uintptr_t kRva_HNOCOHMGFMC = 0x162F60D0u;
    static constexpr ::std::uintptr_t kRva_JKKKNKOIAGG = 0x162F4930u;
    static constexpr int kSlot_JKKKNKOIAGG = 17;
    static constexpr ::std::uintptr_t kRva_FLCPHONNELH = 0x162F6140u;
    static constexpr ::std::uintptr_t kRva_PGDMPPKFDMH = 0x162F6150u;
    static constexpr ::std::uintptr_t kRva_CONHCMOGADH = 0x162F6160u;
    static constexpr int kSlot_CONHCMOGADH = 16;
    static constexpr ::std::uintptr_t kRva_CFKCFDIFEML = 0x162F6170u;
    static constexpr int kSlot_CFKCFDIFEML = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFLNKIPDCAJ_TypeDefinitionIndex = 56497u;
#pragma pack(push, 1)
class EFLNKIPDCAJ : public ::RPG::GameCore::GameComponentBase {
public:
    ::MOMODPMFIKE* IHAFOIJJLHE; // 0x18
    ::Il2CppList<::RPG::GameCore::IVec2>* KMELJDKNDNA; // 0x20
    ::MOMODPMFIKE* KJKBINDMEEE; // 0x28
    ::LNHNKDOIOAG* NKMHIDCDADC; // 0x30
    ::Il2CppList<::CEOAOADFGLI*>* MPDDCNCBDAF; // 0x38
    ::OIGMKDJOFJC* EDHHLDCELMK; // 0x40
    ::RPG::GameCore::RtCharacterMotionParam* m_MotionParam_k_u_BackingField; // 0x48
    ::KAOOFGPIBGF* JAIGGDJJADB; // 0x50
    ::System::Boolean FCBJKKGDOIC; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::RPG::GameCore::FixPoint ELLAGDBDHFL; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0x162F3BE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x162F3DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LCJHBLOMABA = ::System::Void (*)(void*, ::CEOAOADFGLI*, const ::MethodInfo*);
    struct Hook_LCJHBLOMABA { static constexpr ::std::uintptr_t rva = 0x162F41B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LCJHBLOMABA"; using Fn = Fn_LCJHBLOMABA; };
    ::System::Void LCJHBLOMABA(::CEOAOADFGLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_LCJHBLOMABA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEOAOADFGLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_LCJHBLOMABA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LCJHBLOMABA(::CEOAOADFGLI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_KGLIDGCDFBP = ::System::Void (*)(void*, ::CEOAOADFGLI*, const ::MethodInfo*);
    struct Hook_KGLIDGCDFBP { static constexpr ::std::uintptr_t rva = 0x162F42D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KGLIDGCDFBP"; using Fn = Fn_KGLIDGCDFBP; };
    ::System::Void KGLIDGCDFBP(::CEOAOADFGLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_KGLIDGCDFBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEOAOADFGLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_KGLIDGCDFBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KGLIDGCDFBP(::CEOAOADFGLI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_LPFBANCOMPE = ::RPG::GameCore::RtMoveStopReason (*)(void*, ::IFMBINHDMOI*, const ::MethodInfo*);
    struct Hook_LPFBANCOMPE { static constexpr ::std::uintptr_t rva = 0x162F4360u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LPFBANCOMPE"; using Fn = Fn_LPFBANCOMPE; };
    ::RPG::GameCore::RtMoveStopReason LPFBANCOMPE(::IFMBINHDMOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_LPFBANCOMPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtMoveStopReason (*)(void*, ::IFMBINHDMOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_LPFBANCOMPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::RtMoveStopReason CallVirtual_LPFBANCOMPE(::IFMBINHDMOI* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtMoveStopReason>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_EBLMEKGAKAD = ::System::Void (*)(void*, ::IFMBINHDMOI*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*);
    struct Hook_EBLMEKGAKAD { static constexpr ::std::uintptr_t rva = 0x162F3E70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EBLMEKGAKAD"; using Fn = Fn_EBLMEKGAKAD; };
    ::System::Void EBLMEKGAKAD(::IFMBINHDMOI* a1, ::RPG::GameCore::RtMoveStopReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_EBLMEKGAKAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFMBINHDMOI*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_EBLMEKGAKAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EBLMEKGAKAD(::IFMBINHDMOI* a1, ::RPG::GameCore::RtMoveStopReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0x162F4AA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_MotionParam = ::RPG::GameCore::RtCharacterMotionParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MotionParam { static constexpr ::std::uintptr_t rva = 0x162F6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MotionParam"; using Fn = Fn_get_MotionParam; };
    ::RPG::GameCore::RtCharacterMotionParam* get_MotionParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_GET_MOTIONPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterMotionParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_GET_MOTIONPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MotionParam = ::System::Void (*)(void*, ::RPG::GameCore::RtCharacterMotionParam*, const ::MethodInfo*);
    struct Hook_set_MotionParam { static constexpr ::std::uintptr_t rva = 0x162F6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MotionParam"; using Fn = Fn_set_MotionParam; };
    ::System::Void set_MotionParam(::RPG::GameCore::RtCharacterMotionParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_SET_MOTIONPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtCharacterMotionParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_SET_MOTIONPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKAJOHLHPLD = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GKAJOHLHPLD { static constexpr ::std::uintptr_t rva = 0x162F6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKAJOHLHPLD"; using Fn = Fn_GKAJOHLHPLD; };
    ::RPG::GameCore::FixPoint GKAJOHLHPLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_GKAJOHLHPLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_GKAJOHLHPLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNOCOHMGFMC = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_HNOCOHMGFMC { static constexpr ::std::uintptr_t rva = 0x162F60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNOCOHMGFMC"; using Fn = Fn_HNOCOHMGFMC; };
    ::RPG::GameCore::FixPoint HNOCOHMGFMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_HNOCOHMGFMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_HNOCOHMGFMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKKKNKOIAGG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKKKNKOIAGG { static constexpr ::std::uintptr_t rva = 0x162F4930u; static constexpr int slot = 17; static constexpr ::std::string_view name = "JKKKNKOIAGG"; using Fn = Fn_JKKKNKOIAGG; };
    ::System::Boolean JKKKNKOIAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_JKKKNKOIAGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_JKKKNKOIAGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JKKKNKOIAGG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FLCPHONNELH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLCPHONNELH { static constexpr ::std::uintptr_t rva = 0x162F6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLCPHONNELH"; using Fn = Fn_FLCPHONNELH; };
    ::System::Boolean FLCPHONNELH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_FLCPHONNELH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_FLCPHONNELH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGDMPPKFDMH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PGDMPPKFDMH { static constexpr ::std::uintptr_t rva = 0x162F6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGDMPPKFDMH"; using Fn = Fn_PGDMPPKFDMH; };
    ::System::Void PGDMPPKFDMH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_PGDMPPKFDMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_PGDMPPKFDMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CONHCMOGADH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CONHCMOGADH { static constexpr ::std::uintptr_t rva = 0x162F6160u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CONHCMOGADH"; using Fn = Fn_CONHCMOGADH; };
    ::System::Boolean CONHCMOGADH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_CONHCMOGADH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_CONHCMOGADH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CONHCMOGADH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_CFKCFDIFEML = ::IFMBINHDMOI* (*)(void*, const ::MethodInfo*);
    struct Hook_CFKCFDIFEML { static constexpr ::std::uintptr_t rva = 0x162F6170u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CFKCFDIFEML"; using Fn = Fn_CFKCFDIFEML; };
    ::IFMBINHDMOI* CFKCFDIFEML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFLNKIPDCAJ_CFKCFDIFEML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFMBINHDMOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFLNKIPDCAJ_CFKCFDIFEML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IFMBINHDMOI* CallVirtual_CFKCFDIFEML() {
        return ::unitysdk::invoke_virtual<::IFMBINHDMOI*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFLNKIPDCAJ) == 0x68, "EFLNKIPDCAJ size mismatch");
static_assert(offsetof(EFLNKIPDCAJ, IHAFOIJJLHE) == 0x18, "EFLNKIPDCAJ.IHAFOIJJLHE offset mismatch");
static_assert(offsetof(EFLNKIPDCAJ, KMELJDKNDNA) == 0x20, "EFLNKIPDCAJ.KMELJDKNDNA offset mismatch");
static_assert(offsetof(EFLNKIPDCAJ, KJKBINDMEEE) == 0x28, "EFLNKIPDCAJ.KJKBINDMEEE offset mismatch");
static_assert(offsetof(EFLNKIPDCAJ, NKMHIDCDADC) == 0x30, "EFLNKIPDCAJ.NKMHIDCDADC offset mismatch");
static_assert(offsetof(EFLNKIPDCAJ, MPDDCNCBDAF) == 0x38, "EFLNKIPDCAJ.MPDDCNCBDAF offset mismatch");
static_assert(offsetof(EFLNKIPDCAJ, EDHHLDCELMK) == 0x40, "EFLNKIPDCAJ.EDHHLDCELMK offset mismatch");
static_assert(offsetof(EFLNKIPDCAJ, m_MotionParam_k_u_BackingField) == 0x48, "EFLNKIPDCAJ.m_MotionParam_k_u_BackingField offset mismatch");
static_assert(offsetof(EFLNKIPDCAJ, JAIGGDJJADB) == 0x50, "EFLNKIPDCAJ.JAIGGDJJADB offset mismatch");
static_assert(offsetof(EFLNKIPDCAJ, FCBJKKGDOIC) == 0x58, "EFLNKIPDCAJ.FCBJKKGDOIC offset mismatch");
static_assert(offsetof(EFLNKIPDCAJ, ELLAGDBDHFL) == 0x60, "EFLNKIPDCAJ.ELLAGDBDHFL offset mismatch");
UNITYSDK_DIAG_POP
