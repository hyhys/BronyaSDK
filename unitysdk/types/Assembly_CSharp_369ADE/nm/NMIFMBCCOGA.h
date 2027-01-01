#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersPlayerInputType.h"

#define NMIFMBCCOGA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD23050)
#define NMIFMBCCOGA_OCCDJDEAAAM_OFFSET UNITYSDK_OFFSET(0xCD23060)
#define NMIFMBCCOGA_IBNBGMIJMFP_OFFSET UNITYSDK_OFFSET(0xCD230A0)
#define NMIFMBCCOGA_OHGPGECOKHC_OFFSET UNITYSDK_OFFSET(0xCD23100)
#define NMIFMBCCOGA_OOFFKJBMIPD_OFFSET UNITYSDK_OFFSET(0xCD23140)
#define NMIFMBCCOGA_OEDHBHOFIOK_OFFSET UNITYSDK_OFFSET(0xCD23290)
#define NMIFMBCCOGA_LIEJEGKDCKE_OFFSET UNITYSDK_OFFSET(0xCD23420)
#define NMIFMBCCOGA_KBOCBONCALJ_OFFSET UNITYSDK_OFFSET(0xCD235B0)
#define NMIFMBCCOGA_APMGFAAAAMN_OFFSET UNITYSDK_OFFSET(0xCD23740)
#define NMIFMBCCOGA_JCLLANOPJMI_OFFSET UNITYSDK_OFFSET(0xCD238D0)
#define NMIFMBCCOGA_HKAPADMGLHB_OFFSET UNITYSDK_OFFSET(0xCD23A50)
#define NMIFMBCCOGA_FIACIGKGLEA_OFFSET UNITYSDK_OFFSET(0xCD23BD0)
#define NMIFMBCCOGA_HOLEBGAPNEK_OFFSET UNITYSDK_OFFSET(0xCD23D60)
#define NMIFMBCCOGA_NIPKAMBJHLB_OFFSET UNITYSDK_OFFSET(0xCD23EE0)
#define NMIFMBCCOGA_PFCODDKFPLF_OFFSET UNITYSDK_OFFSET(0xCD24060)

namespace offsets {
struct NMIFMBCCOGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83789u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIMFLCOOHFG = 0x10u;
    static constexpr ::std::size_t kField_PEPCLIHNBNO = 0x18u;
    static constexpr ::std::size_t kField_KEBGBFELFPO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD23050u;
    static constexpr ::std::uintptr_t kRva_OCCDJDEAAAM = 0xCD23060u;
    static constexpr ::std::uintptr_t kRva_IBNBGMIJMFP = 0xCD230A0u;
    static constexpr ::std::uintptr_t kRva_OHGPGECOKHC = 0xCD23100u;
    static constexpr int kSlot_OHGPGECOKHC = 4;
    static constexpr ::std::uintptr_t kRva_OOFFKJBMIPD = 0xCD23140u;
    static constexpr int kSlot_OOFFKJBMIPD = 5;
    static constexpr ::std::uintptr_t kRva_OEDHBHOFIOK = 0xCD23290u;
    static constexpr int kSlot_OEDHBHOFIOK = 6;
    static constexpr ::std::uintptr_t kRva_LIEJEGKDCKE = 0xCD23420u;
    static constexpr int kSlot_LIEJEGKDCKE = 7;
    static constexpr ::std::uintptr_t kRva_KBOCBONCALJ = 0xCD235B0u;
    static constexpr int kSlot_KBOCBONCALJ = 8;
    static constexpr ::std::uintptr_t kRva_APMGFAAAAMN = 0xCD23740u;
    static constexpr int kSlot_APMGFAAAAMN = 9;
    static constexpr ::std::uintptr_t kRva_JCLLANOPJMI = 0xCD238D0u;
    static constexpr int kSlot_JCLLANOPJMI = 11;
    static constexpr ::std::uintptr_t kRva_HKAPADMGLHB = 0xCD23A50u;
    static constexpr int kSlot_HKAPADMGLHB = 12;
    static constexpr ::std::uintptr_t kRva_FIACIGKGLEA = 0xCD23BD0u;
    static constexpr int kSlot_FIACIGKGLEA = 13;
    static constexpr ::std::uintptr_t kRva_HOLEBGAPNEK = 0xCD23D60u;
    static constexpr int kSlot_HOLEBGAPNEK = 14;
    static constexpr ::std::uintptr_t kRva_NIPKAMBJHLB = 0xCD23EE0u;
    static constexpr int kSlot_NIPKAMBJHLB = 15;
    static constexpr ::std::uintptr_t kRva_PFCODDKFPLF = 0xCD24060u;
    static constexpr int kSlot_PFCODDKFPLF = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMIFMBCCOGA_TypeDefinitionIndex = 83789u;
#pragma pack(push, 1)
class NMIFMBCCOGA : public ::Il2CppObject {
public:
    ::PNGAOEKBINJ__MPKFHDILOHP* EIMFLCOOHFG; // 0x10
    ::System::Action* PEPCLIHNBNO; // 0x18
    ::RPG::GameCore::TeamTowersPlayerInputType KEBGBFELFPO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PNGAOEKBINJ__MPKFHDILOHP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD23050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PNGAOEKBINJ__MPKFHDILOHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNGAOEKBINJ__MPKFHDILOHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCCDJDEAAAM = ::PNGAOEKBINJ__MPKFHDILOHP* (*)(void*, const ::MethodInfo*);
    struct Hook_OCCDJDEAAAM { static constexpr ::std::uintptr_t rva = 0xCD23060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCDJDEAAAM"; using Fn = Fn_OCCDJDEAAAM; };
    ::PNGAOEKBINJ__MPKFHDILOHP* OCCDJDEAAAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_OCCDJDEAAAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNGAOEKBINJ__MPKFHDILOHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_OCCDJDEAAAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBNBGMIJMFP = ::System::Void (*)(void*, ::RPG::GameCore::TeamTowersPlayerInputType, ::System::Action*, const ::MethodInfo*);
    struct Hook_IBNBGMIJMFP { static constexpr ::std::uintptr_t rva = 0xCD230A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBNBGMIJMFP"; using Fn = Fn_IBNBGMIJMFP; };
    ::System::Void IBNBGMIJMFP(::RPG::GameCore::TeamTowersPlayerInputType a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_IBNBGMIJMFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamTowersPlayerInputType, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_IBNBGMIJMFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHGPGECOKHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHGPGECOKHC { static constexpr ::std::uintptr_t rva = 0xCD23100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OHGPGECOKHC"; using Fn = Fn_OHGPGECOKHC; };
    ::System::Void OHGPGECOKHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_OHGPGECOKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_OHGPGECOKHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHGPGECOKHC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OOFFKJBMIPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOFFKJBMIPD { static constexpr ::std::uintptr_t rva = 0xCD23140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OOFFKJBMIPD"; using Fn = Fn_OOFFKJBMIPD; };
    ::System::Void OOFFKJBMIPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_OOFFKJBMIPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_OOFFKJBMIPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OOFFKJBMIPD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OEDHBHOFIOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OEDHBHOFIOK { static constexpr ::std::uintptr_t rva = 0xCD23290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OEDHBHOFIOK"; using Fn = Fn_OEDHBHOFIOK; };
    ::System::Boolean OEDHBHOFIOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_OEDHBHOFIOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_OEDHBHOFIOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OEDHBHOFIOK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LIEJEGKDCKE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LIEJEGKDCKE { static constexpr ::std::uintptr_t rva = 0xCD23420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LIEJEGKDCKE"; using Fn = Fn_LIEJEGKDCKE; };
    ::System::Boolean LIEJEGKDCKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_LIEJEGKDCKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_LIEJEGKDCKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LIEJEGKDCKE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KBOCBONCALJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KBOCBONCALJ { static constexpr ::std::uintptr_t rva = 0xCD235B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KBOCBONCALJ"; using Fn = Fn_KBOCBONCALJ; };
    ::System::Boolean KBOCBONCALJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_KBOCBONCALJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_KBOCBONCALJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KBOCBONCALJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_APMGFAAAAMN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_APMGFAAAAMN { static constexpr ::std::uintptr_t rva = 0xCD23740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "APMGFAAAAMN"; using Fn = Fn_APMGFAAAAMN; };
    ::System::Boolean APMGFAAAAMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_APMGFAAAAMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_APMGFAAAAMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_APMGFAAAAMN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JCLLANOPJMI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JCLLANOPJMI { static constexpr ::std::uintptr_t rva = 0xCD238D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JCLLANOPJMI"; using Fn = Fn_JCLLANOPJMI; };
    ::System::Void JCLLANOPJMI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_JCLLANOPJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_JCLLANOPJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JCLLANOPJMI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_HKAPADMGLHB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKAPADMGLHB { static constexpr ::std::uintptr_t rva = 0xCD23A50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "HKAPADMGLHB"; using Fn = Fn_HKAPADMGLHB; };
    ::System::Void HKAPADMGLHB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_HKAPADMGLHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_HKAPADMGLHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKAPADMGLHB(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_FIACIGKGLEA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIACIGKGLEA { static constexpr ::std::uintptr_t rva = 0xCD23BD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FIACIGKGLEA"; using Fn = Fn_FIACIGKGLEA; };
    ::System::Void FIACIGKGLEA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_FIACIGKGLEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_FIACIGKGLEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FIACIGKGLEA(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_HOLEBGAPNEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOLEBGAPNEK { static constexpr ::std::uintptr_t rva = 0xCD23D60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HOLEBGAPNEK"; using Fn = Fn_HOLEBGAPNEK; };
    ::System::Void HOLEBGAPNEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_HOLEBGAPNEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_HOLEBGAPNEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HOLEBGAPNEK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_NIPKAMBJHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIPKAMBJHLB { static constexpr ::std::uintptr_t rva = 0xCD23EE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NIPKAMBJHLB"; using Fn = Fn_NIPKAMBJHLB; };
    ::System::Void NIPKAMBJHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_NIPKAMBJHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_NIPKAMBJHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NIPKAMBJHLB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_PFCODDKFPLF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PFCODDKFPLF { static constexpr ::std::uintptr_t rva = 0xCD24060u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PFCODDKFPLF"; using Fn = Fn_PFCODDKFPLF; };
    ::System::Single PFCODDKFPLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMIFMBCCOGA_PFCODDKFPLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMIFMBCCOGA_PFCODDKFPLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_PFCODDKFPLF() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMIFMBCCOGA) == 0x28, "NMIFMBCCOGA size mismatch");
static_assert(offsetof(NMIFMBCCOGA, EIMFLCOOHFG) == 0x10, "NMIFMBCCOGA.EIMFLCOOHFG offset mismatch");
static_assert(offsetof(NMIFMBCCOGA, PEPCLIHNBNO) == 0x18, "NMIFMBCCOGA.PEPCLIHNBNO offset mismatch");
static_assert(offsetof(NMIFMBCCOGA, KEBGBFELFPO) == 0x20, "NMIFMBCCOGA.KEBGBFELFPO offset mismatch");
UNITYSDK_DIAG_POP
