#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EBBBJDPGDFG_CTOR_OFFSET UNITYSDK_OFFSET(0x14B1E810)
#define EBBBJDPGDFG_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x14B1D8F0)
#define EBBBJDPGDFG_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x14B1D980)
#define EBBBJDPGDFG_BGPAOPDMDHF_OFFSET UNITYSDK_OFFSET(0x14B1D9D0)
#define EBBBJDPGDFG_PMICKFMADDF_OFFSET UNITYSDK_OFFSET(0x14B1DA60)
#define EBBBJDPGDFG_JGBDDOKIMAI_OFFSET UNITYSDK_OFFSET(0x14B1DAF0)
#define EBBBJDPGDFG_GOPCNJKMHGJ_OFFSET UNITYSDK_OFFSET(0x14B1DD90)
#define EBBBJDPGDFG_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0x14B1DEA0)
#define EBBBJDPGDFG_CHIJJAGJCBP_OFFSET UNITYSDK_OFFSET(0x14B1E3C0)
#define EBBBJDPGDFG_BLLFPIJCPLI_OFFSET UNITYSDK_OFFSET(0x14B1E680)
#define EBBBJDPGDFG_FNNNHEICNCL_OFFSET UNITYSDK_OFFSET(0x14B1E690)
#define EBBBJDPGDFG_EEMHKKKHMEG_OFFSET UNITYSDK_OFFSET(0x14B1E6A0)
#define EBBBJDPGDFG_JKMLMDJIIJL_OFFSET UNITYSDK_OFFSET(0x14B1E6B0)
#define EBBBJDPGDFG_MDEGFDDAFFL_OFFSET UNITYSDK_OFFSET(0x14B1E710)
#define EBBBJDPGDFG_EANLMIKHCKG_OFFSET UNITYSDK_OFFSET(0x14B1E720)
#define EBBBJDPGDFG_FKJEMGKIGCJ_OFFSET UNITYSDK_OFFSET(0x14B1E770)
#define EBBBJDPGDFG_MPKOHBJAFJC_OFFSET UNITYSDK_OFFSET(0x14B1E780)
#define EBBBJDPGDFG_GHLDFDIBHAK_OFFSET UNITYSDK_OFFSET(0x14B1E790)
#define EBBBJDPGDFG_IAAOBDCIKIM_OFFSET UNITYSDK_OFFSET(0x14B1E7B0)

namespace offsets {
struct EBBBJDPGDFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56420u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJIALPIALKI = 0x10u;
    static constexpr ::std::size_t kField_DDIALPLNALD = 0x18u;
    static constexpr ::std::size_t kField_APEJEHHMLGE = 0x20u;
    static constexpr ::std::size_t kField_JKFDNBOIFMK = 0x28u;
    static constexpr ::std::size_t kField_JFJDCFCBPPL = 0x30u;
    static constexpr ::std::size_t kField_NBLLBMHLDIG = 0x38u;
    static constexpr ::std::size_t kField_FPOFNOMPHBP = 0x40u;
    static constexpr ::std::size_t kField_PJLNHLNEOLO = 0x48u;
    static constexpr ::std::size_t kField_CIEBJMHFKDM = 0x4Cu;
    static constexpr ::std::size_t kField_NLLOPPBCMGO = 0x50u;
    static constexpr ::std::size_t kField_BGLDFAHAKGI = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B1E810u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x14B1D8F0u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x14B1D980u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_BGPAOPDMDHF = 0x14B1D9D0u;
    static constexpr ::std::uintptr_t kRva_PMICKFMADDF = 0x14B1DA60u;
    static constexpr ::std::uintptr_t kRva_JGBDDOKIMAI = 0x14B1DAF0u;
    static constexpr ::std::uintptr_t kRva_GOPCNJKMHGJ = 0x14B1DD90u;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0x14B1DEA0u;
    static constexpr ::std::uintptr_t kRva_CHIJJAGJCBP = 0x14B1E3C0u;
    static constexpr ::std::uintptr_t kRva_BLLFPIJCPLI = 0x14B1E680u;
    static constexpr ::std::uintptr_t kRva_FNNNHEICNCL = 0x14B1E690u;
    static constexpr ::std::uintptr_t kRva_EEMHKKKHMEG = 0x14B1E6A0u;
    static constexpr ::std::uintptr_t kRva_JKMLMDJIIJL = 0x14B1E6B0u;
    static constexpr ::std::uintptr_t kRva_MDEGFDDAFFL = 0x14B1E710u;
    static constexpr ::std::uintptr_t kRva_EANLMIKHCKG = 0x14B1E720u;
    static constexpr ::std::uintptr_t kRva_FKJEMGKIGCJ = 0x14B1E770u;
    static constexpr ::std::uintptr_t kRva_MPKOHBJAFJC = 0x14B1E780u;
    static constexpr ::std::uintptr_t kRva_GHLDFDIBHAK = 0x14B1E790u;
    static constexpr ::std::uintptr_t kRva_IAAOBDCIKIM = 0x14B1E7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBBBJDPGDFG_TypeDefinitionIndex = 56420u;
#pragma pack(push, 1)
class EBBBJDPGDFG : public ::Il2CppObject {
public:
    ::Il2CppObject* GJIALPIALKI; // 0x10
    ::GKMKOMHLGDC* DDIALPLNALD; // 0x18
    ::MJNGFEGNCOA* APEJEHHMLGE; // 0x20
    ::Il2CppObject* JKFDNBOIFMK; // 0x28
    ::Il2CppList<::LMLFPLOLDIA*>* JFJDCFCBPPL; // 0x30
    ::Il2CppList<::CONMELGMDLP>* NBLLBMHLDIG; // 0x38
    ::RPG::GameCore::FixPoint FPOFNOMPHBP; // 0x40
    ::System::Int32 PJLNHLNEOLO; // 0x48
    ::System::Int32 CIEBJMHFKDM; // 0x4C
    ::RPG::GameCore::FixPoint NLLOPPBCMGO; // 0x50
    ::RPG::GameCore::FixPoint BGLDFAHAKGI; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B1E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x14B1D8F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x14B1D980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BGPAOPDMDHF = ::System::Void (*)(void*, ::BLEABNBGKAG*, const ::MethodInfo*);
    struct Hook_BGPAOPDMDHF { static constexpr ::std::uintptr_t rva = 0x14B1D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGPAOPDMDHF"; using Fn = Fn_BGPAOPDMDHF; };
    ::System::Void BGPAOPDMDHF(::BLEABNBGKAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_BGPAOPDMDHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLEABNBGKAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_BGPAOPDMDHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMICKFMADDF = ::System::Void (*)(void*, ::BLEABNBGKAG*, const ::MethodInfo*);
    struct Hook_PMICKFMADDF { static constexpr ::std::uintptr_t rva = 0x14B1DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMICKFMADDF"; using Fn = Fn_PMICKFMADDF; };
    ::System::Void PMICKFMADDF(::BLEABNBGKAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_PMICKFMADDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLEABNBGKAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_PMICKFMADDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGBDDOKIMAI = ::System::Void (*)(void*, ::LMLFPLOLDIA**, ::System::Action*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JGBDDOKIMAI { static constexpr ::std::uintptr_t rva = 0x14B1DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGBDDOKIMAI"; using Fn = Fn_JGBDDOKIMAI; };
    ::System::Void JGBDDOKIMAI(::LMLFPLOLDIA** a1, ::System::Action* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_JGBDDOKIMAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLFPLOLDIA**, ::System::Action*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_JGBDDOKIMAI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GOPCNJKMHGJ = ::System::Void (*)(void*, ::LMLFPLOLDIA**, const ::MethodInfo*);
    struct Hook_GOPCNJKMHGJ { static constexpr ::std::uintptr_t rva = 0x14B1DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOPCNJKMHGJ"; using Fn = Fn_GOPCNJKMHGJ; };
    ::System::Void GOPCNJKMHGJ(::LMLFPLOLDIA** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_GOPCNJKMHGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMLFPLOLDIA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_GOPCNJKMHGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0x14B1DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHIJJAGJCBP = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_CHIJJAGJCBP { static constexpr ::std::uintptr_t rva = 0x14B1E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHIJJAGJCBP"; using Fn = Fn_CHIJJAGJCBP; };
    ::System::Void CHIJJAGJCBP(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_CHIJJAGJCBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_CHIJJAGJCBP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BLLFPIJCPLI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BLLFPIJCPLI { static constexpr ::std::uintptr_t rva = 0x14B1E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLLFPIJCPLI"; using Fn = Fn_BLLFPIJCPLI; };
    ::System::Int32 BLLFPIJCPLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_BLLFPIJCPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_BLLFPIJCPLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNNNHEICNCL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FNNNHEICNCL { static constexpr ::std::uintptr_t rva = 0x14B1E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNNHEICNCL"; using Fn = Fn_FNNNHEICNCL; };
    ::System::Void FNNNHEICNCL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_FNNNHEICNCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_FNNNHEICNCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEMHKKKHMEG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_EEMHKKKHMEG { static constexpr ::std::uintptr_t rva = 0x14B1E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEMHKKKHMEG"; using Fn = Fn_EEMHKKKHMEG; };
    ::RPG::GameCore::FixPoint EEMHKKKHMEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_EEMHKKKHMEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_EEMHKKKHMEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKMLMDJIIJL = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JKMLMDJIIJL { static constexpr ::std::uintptr_t rva = 0x14B1E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKMLMDJIIJL"; using Fn = Fn_JKMLMDJIIJL; };
    ::System::Void JKMLMDJIIJL(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_JKMLMDJIIJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_JKMLMDJIIJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDEGFDDAFFL = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MDEGFDDAFFL { static constexpr ::std::uintptr_t rva = 0x14B1E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDEGFDDAFFL"; using Fn = Fn_MDEGFDDAFFL; };
    ::RPG::GameCore::FixPoint MDEGFDDAFFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_MDEGFDDAFFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_MDEGFDDAFFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EANLMIKHCKG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_EANLMIKHCKG { static constexpr ::std::uintptr_t rva = 0x14B1E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EANLMIKHCKG"; using Fn = Fn_EANLMIKHCKG; };
    ::RPG::GameCore::FixPoint EANLMIKHCKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_EANLMIKHCKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_EANLMIKHCKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKJEMGKIGCJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FKJEMGKIGCJ { static constexpr ::std::uintptr_t rva = 0x14B1E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKJEMGKIGCJ"; using Fn = Fn_FKJEMGKIGCJ; };
    ::System::Int32 FKJEMGKIGCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_FKJEMGKIGCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_FKJEMGKIGCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPKOHBJAFJC = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MPKOHBJAFJC { static constexpr ::std::uintptr_t rva = 0x14B1E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPKOHBJAFJC"; using Fn = Fn_MPKOHBJAFJC; };
    ::RPG::GameCore::FixPoint MPKOHBJAFJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_MPKOHBJAFJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_MPKOHBJAFJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHLDFDIBHAK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GHLDFDIBHAK { static constexpr ::std::uintptr_t rva = 0x14B1E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHLDFDIBHAK"; using Fn = Fn_GHLDFDIBHAK; };
    ::RPG::GameCore::FixPoint GHLDFDIBHAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_GHLDFDIBHAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_GHLDFDIBHAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAAOBDCIKIM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IAAOBDCIKIM { static constexpr ::std::uintptr_t rva = 0x14B1E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAOBDCIKIM"; using Fn = Fn_IAAOBDCIKIM; };
    ::System::Boolean IAAOBDCIKIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBBBJDPGDFG_IAAOBDCIKIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBBBJDPGDFG_IAAOBDCIKIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBBBJDPGDFG) == 0x60, "EBBBJDPGDFG size mismatch");
static_assert(offsetof(EBBBJDPGDFG, GJIALPIALKI) == 0x10, "EBBBJDPGDFG.GJIALPIALKI offset mismatch");
static_assert(offsetof(EBBBJDPGDFG, DDIALPLNALD) == 0x18, "EBBBJDPGDFG.DDIALPLNALD offset mismatch");
static_assert(offsetof(EBBBJDPGDFG, APEJEHHMLGE) == 0x20, "EBBBJDPGDFG.APEJEHHMLGE offset mismatch");
static_assert(offsetof(EBBBJDPGDFG, JKFDNBOIFMK) == 0x28, "EBBBJDPGDFG.JKFDNBOIFMK offset mismatch");
static_assert(offsetof(EBBBJDPGDFG, JFJDCFCBPPL) == 0x30, "EBBBJDPGDFG.JFJDCFCBPPL offset mismatch");
static_assert(offsetof(EBBBJDPGDFG, NBLLBMHLDIG) == 0x38, "EBBBJDPGDFG.NBLLBMHLDIG offset mismatch");
static_assert(offsetof(EBBBJDPGDFG, FPOFNOMPHBP) == 0x40, "EBBBJDPGDFG.FPOFNOMPHBP offset mismatch");
static_assert(offsetof(EBBBJDPGDFG, PJLNHLNEOLO) == 0x48, "EBBBJDPGDFG.PJLNHLNEOLO offset mismatch");
static_assert(offsetof(EBBBJDPGDFG, CIEBJMHFKDM) == 0x4C, "EBBBJDPGDFG.CIEBJMHFKDM offset mismatch");
static_assert(offsetof(EBBBJDPGDFG, NLLOPPBCMGO) == 0x50, "EBBBJDPGDFG.NLLOPPBCMGO offset mismatch");
static_assert(offsetof(EBBBJDPGDFG, BGLDFAHAKGI) == 0x58, "EBBBJDPGDFG.BGLDFAHAKGI offset mismatch");
UNITYSDK_DIAG_POP
