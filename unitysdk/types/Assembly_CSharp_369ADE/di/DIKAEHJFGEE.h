#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fe/FeverTimeStatisticsType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DIKAEHJFGEE_CTOR_OFFSET UNITYSDK_OFFSET(0x109E6E20)
#define DIKAEHJFGEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109E6FB0)
#define DIKAEHJFGEE_FLANOOLKIPG_OFFSET UNITYSDK_OFFSET(0x109E7140)
#define DIKAEHJFGEE_FGPNIDIKFBL_OFFSET UNITYSDK_OFFSET(0x109E7AC0)
#define DIKAEHJFGEE_HMMJBBPPPMM_OFFSET UNITYSDK_OFFSET(0x109E8330)
#define DIKAEHJFGEE_BCPIJEJGMAH_OFFSET UNITYSDK_OFFSET(0x109E8B00)
#define DIKAEHJFGEE_CHBIFIEMDGG_OFFSET UNITYSDK_OFFSET(0x109E8C50)
#define DIKAEHJFGEE_BCKIGFAFKMF_OFFSET UNITYSDK_OFFSET(0x109E90B0)
#define DIKAEHJFGEE_OABNIAJOHMB_OFFSET UNITYSDK_OFFSET(0x109E8930)
#define DIKAEHJFGEE_KMCEBLCMDEM_OFFSET UNITYSDK_OFFSET(0x109E8750)
#define DIKAEHJFGEE_DFMHAIHKHPA_OFFSET UNITYSDK_OFFSET(0x109E91E0)
#define DIKAEHJFGEE_CDBPONPNIII_OFFSET UNITYSDK_OFFSET(0x109E9970)
#define DIKAEHJFGEE_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x109E9AB0)
#define DIKAEHJFGEE_JCENEFMLLIL_OFFSET UNITYSDK_OFFSET(0x109E7A40)
#define DIKAEHJFGEE_GFOAIEHPDOE_OFFSET UNITYSDK_OFFSET(0x109E9160)

namespace offsets {
struct DIKAEHJFGEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59965u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACJHDPPIILB = 0x10u;
    static constexpr ::std::size_t kField_MDLFIFLPDNI = 0x18u;
    static constexpr ::std::size_t kField_PCMHFKGCOIH = 0x20u;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x28u;
    static constexpr ::std::size_t kField_AAJDLMFKGMA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109E6E20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109E6FB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FLANOOLKIPG = 0x109E7140u;
    static constexpr ::std::uintptr_t kRva_FGPNIDIKFBL = 0x109E7AC0u;
    static constexpr ::std::uintptr_t kRva_HMMJBBPPPMM = 0x109E8330u;
    static constexpr ::std::uintptr_t kRva_BCPIJEJGMAH = 0x109E8B00u;
    static constexpr ::std::uintptr_t kRva_CHBIFIEMDGG = 0x109E8C50u;
    static constexpr ::std::uintptr_t kRva_BCKIGFAFKMF = 0x109E90B0u;
    static constexpr ::std::uintptr_t kRva_OABNIAJOHMB = 0x109E8930u;
    static constexpr ::std::uintptr_t kRva_KMCEBLCMDEM = 0x109E8750u;
    static constexpr ::std::uintptr_t kRva_DFMHAIHKHPA = 0x109E91E0u;
    static constexpr ::std::uintptr_t kRva_CDBPONPNIII = 0x109E9970u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x109E9AB0u;
    static constexpr ::std::uintptr_t kRva_JCENEFMLLIL = 0x109E7A40u;
    static constexpr ::std::uintptr_t kRva_GFOAIEHPDOE = 0x109E9160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIKAEHJFGEE_TypeDefinitionIndex = 59965u;
#pragma pack(push, 1)
class DIKAEHJFGEE : public ::Il2CppObject {
public:
    using NPFGKKBHFPH = ::DIKAEHJFGEE__NPFGKKBHFPH;
    using u_u_c_u_DisplayClass10_0 = ::DIKAEHJFGEE__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass10_1 = ::DIKAEHJFGEE__u_u_c_u_DisplayClass10_1;
    ::Il2CppArray<::System::UInt32>* ACJHDPPIILB; // 0x10
    ::RPG::GameCore::GameEntity* MDLFIFLPDNI; // 0x18
    ::Il2CppList<::DIKAEHJFGEE__NPFGKKBHFPH*>* PCMHFKGCOIH; // 0x20
    ::RPG::GameCore::FeverTimeStatisticsType GMCNLFICNOB; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FixPoint AAJDLMFKGMA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FeverTimeStatisticsType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109E6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FeverTimeStatisticsType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FeverTimeStatisticsType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109E6FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FLANOOLKIPG = ::OJEANLINGCJ* (*)(void*, const ::MethodInfo*);
    struct Hook_FLANOOLKIPG { static constexpr ::std::uintptr_t rva = 0x109E7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLANOOLKIPG"; using Fn = Fn_FLANOOLKIPG; };
    ::OJEANLINGCJ* FLANOOLKIPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_FLANOOLKIPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJEANLINGCJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_FLANOOLKIPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGPNIDIKFBL = ::BJOFJDKIOPG* (*)(void*, const ::MethodInfo*);
    struct Hook_FGPNIDIKFBL { static constexpr ::std::uintptr_t rva = 0x109E7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGPNIDIKFBL"; using Fn = Fn_FGPNIDIKFBL; };
    ::BJOFJDKIOPG* FGPNIDIKFBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_FGPNIDIKFBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJOFJDKIOPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_FGPNIDIKFBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMMJBBPPPMM = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_HMMJBBPPPMM { static constexpr ::std::uintptr_t rva = 0x109E8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMMJBBPPPMM"; using Fn = Fn_HMMJBBPPPMM; };
    ::System::Void HMMJBBPPPMM(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_HMMJBBPPPMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_HMMJBBPPPMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCPIJEJGMAH = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_BCPIJEJGMAH { static constexpr ::std::uintptr_t rva = 0x109E8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCPIJEJGMAH"; using Fn = Fn_BCPIJEJGMAH; };
    ::System::Void BCPIJEJGMAH(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_BCPIJEJGMAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_BCPIJEJGMAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHBIFIEMDGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHBIFIEMDGG { static constexpr ::std::uintptr_t rva = 0x109E8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBIFIEMDGG"; using Fn = Fn_CHBIFIEMDGG; };
    ::System::Void CHBIFIEMDGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_CHBIFIEMDGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_CHBIFIEMDGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCKIGFAFKMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCKIGFAFKMF { static constexpr ::std::uintptr_t rva = 0x109E90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKIGFAFKMF"; using Fn = Fn_BCKIGFAFKMF; };
    ::System::Void BCKIGFAFKMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_BCKIGFAFKMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_BCKIGFAFKMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OABNIAJOHMB = ::System::Void (*)(void*, ::DIKAEHJFGEE__NPFGKKBHFPH**, const ::MethodInfo*);
    struct Hook_OABNIAJOHMB { static constexpr ::std::uintptr_t rva = 0x109E8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OABNIAJOHMB"; using Fn = Fn_OABNIAJOHMB; };
    ::System::Void OABNIAJOHMB(::DIKAEHJFGEE__NPFGKKBHFPH** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_OABNIAJOHMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIKAEHJFGEE__NPFGKKBHFPH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_OABNIAJOHMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMCEBLCMDEM = ::System::Void (*)(void*, ::DIKAEHJFGEE__NPFGKKBHFPH**, const ::MethodInfo*);
    struct Hook_KMCEBLCMDEM { static constexpr ::std::uintptr_t rva = 0x109E8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMCEBLCMDEM"; using Fn = Fn_KMCEBLCMDEM; };
    ::System::Void KMCEBLCMDEM(::DIKAEHJFGEE__NPFGKKBHFPH** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_KMCEBLCMDEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIKAEHJFGEE__NPFGKKBHFPH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_KMCEBLCMDEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFMHAIHKHPA = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>**, ::System::UInt32*, ::System::UInt32*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_DFMHAIHKHPA { static constexpr ::std::uintptr_t rva = 0x109E91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMHAIHKHPA"; using Fn = Fn_DFMHAIHKHPA; };
    ::System::Void DFMHAIHKHPA(::Il2CppArray<::System::UInt32>** a1, ::System::UInt32* a2, ::System::UInt32* a3, ::RPG::GameCore::FixPoint* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_DFMHAIHKHPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>**, ::System::UInt32*, ::System::UInt32*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_DFMHAIHKHPA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CDBPONPNIII = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CDBPONPNIII { static constexpr ::std::uintptr_t rva = 0x109E9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDBPONPNIII"; using Fn = Fn_CDBPONPNIII; };
    ::System::UInt32 CDBPONPNIII(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_CDBPONPNIII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_CDBPONPNIII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::GameCore::FeverTimeStatisticsType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x109E9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::GameCore::FeverTimeStatisticsType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FeverTimeStatisticsType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCENEFMLLIL = ::DIKAEHJFGEE__NPFGKKBHFPH* (*)(void*, const ::MethodInfo*);
    struct Hook_JCENEFMLLIL { static constexpr ::std::uintptr_t rva = 0x109E7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCENEFMLLIL"; using Fn = Fn_JCENEFMLLIL; };
    ::DIKAEHJFGEE__NPFGKKBHFPH* JCENEFMLLIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_JCENEFMLLIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIKAEHJFGEE__NPFGKKBHFPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_JCENEFMLLIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFOAIEHPDOE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GFOAIEHPDOE { static constexpr ::std::uintptr_t rva = 0x109E9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFOAIEHPDOE"; using Fn = Fn_GFOAIEHPDOE; };
    ::RPG::GameCore::FixPoint GFOAIEHPDOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKAEHJFGEE_GFOAIEHPDOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKAEHJFGEE_GFOAIEHPDOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIKAEHJFGEE) == 0x38, "DIKAEHJFGEE size mismatch");
static_assert(offsetof(DIKAEHJFGEE, ACJHDPPIILB) == 0x10, "DIKAEHJFGEE.ACJHDPPIILB offset mismatch");
static_assert(offsetof(DIKAEHJFGEE, MDLFIFLPDNI) == 0x18, "DIKAEHJFGEE.MDLFIFLPDNI offset mismatch");
static_assert(offsetof(DIKAEHJFGEE, PCMHFKGCOIH) == 0x20, "DIKAEHJFGEE.PCMHFKGCOIH offset mismatch");
static_assert(offsetof(DIKAEHJFGEE, GMCNLFICNOB) == 0x28, "DIKAEHJFGEE.GMCNLFICNOB offset mismatch");
static_assert(offsetof(DIKAEHJFGEE, AAJDLMFKGMA) == 0x30, "DIKAEHJFGEE.AAJDLMFKGMA offset mismatch");
UNITYSDK_DIAG_POP
