#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define IIMLPJNGLFH_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE1850)
#define IIMLPJNGLFH_CCTOR_OFFSET UNITYSDK_OFFSET(0xBDE1860)
#define IIMLPJNGLFH_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xBDE0160)
#define IIMLPJNGLFH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDE0290)
#define IIMLPJNGLFH_LCJHBLOMABA_OFFSET UNITYSDK_OFFSET(0xBDE0620)
#define IIMLPJNGLFH_KGLIDGCDFBP_OFFSET UNITYSDK_OFFSET(0xBDE0740)
#define IIMLPJNGLFH_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0xBDE07D0)
#define IIMLPJNGLFH_EBLMEKGAKAD_OFFSET UNITYSDK_OFFSET(0xBDE0300)
#define IIMLPJNGLFH_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0xBDE0B40)
#define IIMLPJNGLFH_CFKCFDIFEML_OFFSET UNITYSDK_OFFSET(0xBDE1540)
#define IIMLPJNGLFH_CONHCMOGADH_OFFSET UNITYSDK_OFFSET(0xBDE1550)
#define IIMLPJNGLFH_JKKKNKOIAGG_OFFSET UNITYSDK_OFFSET(0xBDE0AB0)
#define IIMLPJNGLFH_FLCPHONNELH_OFFSET UNITYSDK_OFFSET(0xBDE1560)
#define IIMLPJNGLFH_PGDMPPKFDMH_OFFSET UNITYSDK_OFFSET(0xBDE1570)
#define IIMLPJNGLFH_GCFKBGCGMLP_OFFSET UNITYSDK_OFFSET(0xBDE1580)
#define IIMLPJNGLFH_NOHDPEMNGAI_OFFSET UNITYSDK_OFFSET(0xBDE16D0)

namespace offsets {
struct IIMLPJNGLFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56332u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBKHKFMMCLG = 0x18u;
    static constexpr ::std::size_t kField_EDHHLDCELMK = 0x20u;
    static constexpr ::std::size_t kField_JAIGGDJJADB = 0x28u;
    static constexpr ::std::size_t kField_MPDDCNCBDAF = 0x30u;
    static constexpr ::std::size_t kField_COPKEBGNPBH = 0x38u;
    static constexpr ::std::size_t kField_FCBJKKGDOIC = 0x40u;
    static constexpr ::std::uint32_t kStatic_ECEBACKCLGA = 0x15DB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE1850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBDE1860u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xBDE0160u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDE0290u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LCJHBLOMABA = 0xBDE0620u;
    static constexpr int kSlot_LCJHBLOMABA = 13;
    static constexpr ::std::uintptr_t kRva_KGLIDGCDFBP = 0xBDE0740u;
    static constexpr int kSlot_KGLIDGCDFBP = 14;
    static constexpr ::std::uintptr_t kRva_LPFBANCOMPE = 0xBDE07D0u;
    static constexpr int kSlot_LPFBANCOMPE = 11;
    static constexpr ::std::uintptr_t kRva_EBLMEKGAKAD = 0xBDE0300u;
    static constexpr int kSlot_EBLMEKGAKAD = 12;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0xBDE0B40u;
    static constexpr int kSlot_KCKGCEBBCIE = 10;
    static constexpr ::std::uintptr_t kRva_CFKCFDIFEML = 0xBDE1540u;
    static constexpr int kSlot_CFKCFDIFEML = 15;
    static constexpr ::std::uintptr_t kRva_CONHCMOGADH = 0xBDE1550u;
    static constexpr int kSlot_CONHCMOGADH = 16;
    static constexpr ::std::uintptr_t kRva_JKKKNKOIAGG = 0xBDE0AB0u;
    static constexpr int kSlot_JKKKNKOIAGG = 17;
    static constexpr ::std::uintptr_t kRva_FLCPHONNELH = 0xBDE1560u;
    static constexpr ::std::uintptr_t kRva_PGDMPPKFDMH = 0xBDE1570u;
    static constexpr ::std::uintptr_t kRva_GCFKBGCGMLP = 0xBDE1580u;
    static constexpr ::std::uintptr_t kRva_NOHDPEMNGAI = 0xBDE16D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMLPJNGLFH_TypeDefinitionIndex = 56332u;
#pragma pack(push, 1)
class IIMLPJNGLFH : public ::RPG::GameCore::GameComponentBase {
public:
    ::CMJBLLIHDKP* MBKHKFMMCLG; // 0x18
    ::IFMBINHDMOI* EDHHLDCELMK; // 0x20
    ::KAOOFGPIBGF* JAIGGDJJADB; // 0x28
    ::Il2CppList<::CEOAOADFGLI*>* MPDDCNCBDAF; // 0x30
    ::CBPHAOJJAMH* COPKEBGNPBH; // 0x38
    ::System::Boolean FCBJKKGDOIC; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_ECEBACKCLGA() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(IIMLPJNGLFH_TypeDefinitionIndex, 0x15DB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBDE1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xBDE0160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDE0290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LCJHBLOMABA = ::System::Void (*)(void*, ::CEOAOADFGLI*, const ::MethodInfo*);
    struct Hook_LCJHBLOMABA { static constexpr ::std::uintptr_t rva = 0xBDE0620u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LCJHBLOMABA"; using Fn = Fn_LCJHBLOMABA; };
    ::System::Void LCJHBLOMABA(::CEOAOADFGLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_LCJHBLOMABA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEOAOADFGLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_LCJHBLOMABA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LCJHBLOMABA(::CEOAOADFGLI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_KGLIDGCDFBP = ::System::Void (*)(void*, ::CEOAOADFGLI*, const ::MethodInfo*);
    struct Hook_KGLIDGCDFBP { static constexpr ::std::uintptr_t rva = 0xBDE0740u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KGLIDGCDFBP"; using Fn = Fn_KGLIDGCDFBP; };
    ::System::Void KGLIDGCDFBP(::CEOAOADFGLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_KGLIDGCDFBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEOAOADFGLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_KGLIDGCDFBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KGLIDGCDFBP(::CEOAOADFGLI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_LPFBANCOMPE = ::RPG::GameCore::RtMoveStopReason (*)(void*, ::IFMBINHDMOI*, const ::MethodInfo*);
    struct Hook_LPFBANCOMPE { static constexpr ::std::uintptr_t rva = 0xBDE07D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LPFBANCOMPE"; using Fn = Fn_LPFBANCOMPE; };
    ::RPG::GameCore::RtMoveStopReason LPFBANCOMPE(::IFMBINHDMOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_LPFBANCOMPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtMoveStopReason (*)(void*, ::IFMBINHDMOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_LPFBANCOMPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::RtMoveStopReason CallVirtual_LPFBANCOMPE(::IFMBINHDMOI* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtMoveStopReason>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_EBLMEKGAKAD = ::System::Void (*)(void*, ::IFMBINHDMOI*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*);
    struct Hook_EBLMEKGAKAD { static constexpr ::std::uintptr_t rva = 0xBDE0300u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EBLMEKGAKAD"; using Fn = Fn_EBLMEKGAKAD; };
    ::System::Void EBLMEKGAKAD(::IFMBINHDMOI* a1, ::RPG::GameCore::RtMoveStopReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_EBLMEKGAKAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFMBINHDMOI*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_EBLMEKGAKAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EBLMEKGAKAD(::IFMBINHDMOI* a1, ::RPG::GameCore::RtMoveStopReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0xBDE0B40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CFKCFDIFEML = ::IFMBINHDMOI* (*)(void*, const ::MethodInfo*);
    struct Hook_CFKCFDIFEML { static constexpr ::std::uintptr_t rva = 0xBDE1540u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CFKCFDIFEML"; using Fn = Fn_CFKCFDIFEML; };
    ::IFMBINHDMOI* CFKCFDIFEML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_CFKCFDIFEML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFMBINHDMOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_CFKCFDIFEML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IFMBINHDMOI* CallVirtual_CFKCFDIFEML() {
        return ::unitysdk::invoke_virtual<::IFMBINHDMOI*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_CONHCMOGADH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CONHCMOGADH { static constexpr ::std::uintptr_t rva = 0xBDE1550u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CONHCMOGADH"; using Fn = Fn_CONHCMOGADH; };
    ::System::Boolean CONHCMOGADH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_CONHCMOGADH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_CONHCMOGADH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CONHCMOGADH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_JKKKNKOIAGG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKKKNKOIAGG { static constexpr ::std::uintptr_t rva = 0xBDE0AB0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "JKKKNKOIAGG"; using Fn = Fn_JKKKNKOIAGG; };
    ::System::Boolean JKKKNKOIAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_JKKKNKOIAGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_JKKKNKOIAGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JKKKNKOIAGG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FLCPHONNELH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLCPHONNELH { static constexpr ::std::uintptr_t rva = 0xBDE1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLCPHONNELH"; using Fn = Fn_FLCPHONNELH; };
    ::System::Boolean FLCPHONNELH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_FLCPHONNELH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_FLCPHONNELH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGDMPPKFDMH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PGDMPPKFDMH { static constexpr ::std::uintptr_t rva = 0xBDE1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGDMPPKFDMH"; using Fn = Fn_PGDMPPKFDMH; };
    ::System::Void PGDMPPKFDMH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_PGDMPPKFDMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_PGDMPPKFDMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCFKBGCGMLP = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GCFKBGCGMLP { static constexpr ::std::uintptr_t rva = 0xBDE1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFKBGCGMLP"; using Fn = Fn_GCFKBGCGMLP; };
    ::RPG::GameCore::GameEntity* GCFKBGCGMLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_GCFKBGCGMLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_GCFKBGCGMLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOHDPEMNGAI = ::RPG::GameCore::FixVec3 (*)(void*, const ::MethodInfo*);
    struct Hook_NOHDPEMNGAI { static constexpr ::std::uintptr_t rva = 0xBDE16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHDPEMNGAI"; using Fn = Fn_NOHDPEMNGAI; };
    ::RPG::GameCore::FixVec3 NOHDPEMNGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMLPJNGLFH_NOHDPEMNGAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMLPJNGLFH_NOHDPEMNGAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMLPJNGLFH) == 0x48, "IIMLPJNGLFH size mismatch");
static_assert(offsetof(IIMLPJNGLFH, MBKHKFMMCLG) == 0x18, "IIMLPJNGLFH.MBKHKFMMCLG offset mismatch");
static_assert(offsetof(IIMLPJNGLFH, EDHHLDCELMK) == 0x20, "IIMLPJNGLFH.EDHHLDCELMK offset mismatch");
static_assert(offsetof(IIMLPJNGLFH, JAIGGDJJADB) == 0x28, "IIMLPJNGLFH.JAIGGDJJADB offset mismatch");
static_assert(offsetof(IIMLPJNGLFH, MPDDCNCBDAF) == 0x30, "IIMLPJNGLFH.MPDDCNCBDAF offset mismatch");
static_assert(offsetof(IIMLPJNGLFH, COPKEBGNPBH) == 0x38, "IIMLPJNGLFH.COPKEBGNPBH offset mismatch");
static_assert(offsetof(IIMLPJNGLFH, FCBJKKGDOIC) == 0x40, "IIMLPJNGLFH.FCBJKKGDOIC offset mismatch");
UNITYSDK_DIAG_POP
