#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define HGBNMDFHOGM_CTOR_OFFSET UNITYSDK_OFFSET(0x1774D5B0)
#define HGBNMDFHOGM_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0x1774D690)
#define HGBNMDFHOGM_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0x1774DA80)
#define HGBNMDFHOGM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1774DAE0)
#define HGBNMDFHOGM_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0x1774DC70)
#define HGBNMDFHOGM_DILIDJGFGMK_OFFSET UNITYSDK_OFFSET(0x1774DE30)
#define HGBNMDFHOGM_CFLKEOLJOKP_OFFSET UNITYSDK_OFFSET(0x1774DE80)
#define HGBNMDFHOGM_MDPHCGIKJBD_OFFSET UNITYSDK_OFFSET(0x1774E070)
#define HGBNMDFHOGM_MDPHCGIKJBD_OFFSET_2 UNITYSDK_OFFSET(0x1774E0E0)
#define HGBNMDFHOGM_JKGDCOAHNFG_OFFSET UNITYSDK_OFFSET(0x1774E1C0)
#define HGBNMDFHOGM_MOACEAMKLLC_OFFSET UNITYSDK_OFFSET(0x1774E410)
#define HGBNMDFHOGM_CCAAHJJPMIL_OFFSET UNITYSDK_OFFSET(0x1774DBC0)
#define HGBNMDFHOGM_NAILHGEIJKP_OFFSET UNITYSDK_OFFSET(0x1774E470)
#define HGBNMDFHOGM_GKIAKKDFMJO_OFFSET UNITYSDK_OFFSET(0x1774DC10)
#define HGBNMDFHOGM_LBEPGKJGNBN_OFFSET UNITYSDK_OFFSET(0x1774ED30)
#define HGBNMDFHOGM_FEOEBOMPDFE_OFFSET UNITYSDK_OFFSET(0x1774EF00)
#define HGBNMDFHOGM_EACMDINHMJJ_OFFSET UNITYSDK_OFFSET(0x1774F0D0)
#define HGBNMDFHOGM_FMNIFLICNDC_OFFSET UNITYSDK_OFFSET(0x1774EF60)
#define HGBNMDFHOGM_MCCLFFENMAD_OFFSET UNITYSDK_OFFSET(0x1774F4B0)
#define HGBNMDFHOGM_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0x1774D9F0)

namespace offsets {
struct HGBNMDFHOGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76207u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENJBLMNMKBI = 0x198u;
    static constexpr ::std::size_t kField_FNAOCOFEOLE = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1774D5B0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0x1774D690u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0x1774DA80u;
    static constexpr int kSlot_m_AddHandlers = 27;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1774DAE0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0x1774DC70u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_DILIDJGFGMK = 0x1774DE30u;
    static constexpr ::std::uintptr_t kRva_CFLKEOLJOKP = 0x1774DE80u;
    static constexpr ::std::uintptr_t kRva_MDPHCGIKJBD = 0x1774E070u;
    static constexpr ::std::uintptr_t kRva_MDPHCGIKJBD_2 = 0x1774E0E0u;
    static constexpr ::std::uintptr_t kRva_JKGDCOAHNFG = 0x1774E1C0u;
    static constexpr ::std::uintptr_t kRva_MOACEAMKLLC = 0x1774E410u;
    static constexpr ::std::uintptr_t kRva_CCAAHJJPMIL = 0x1774DBC0u;
    static constexpr ::std::uintptr_t kRva_NAILHGEIJKP = 0x1774E470u;
    static constexpr ::std::uintptr_t kRva_GKIAKKDFMJO = 0x1774DC10u;
    static constexpr ::std::uintptr_t kRva_LBEPGKJGNBN = 0x1774ED30u;
    static constexpr ::std::uintptr_t kRva_FEOEBOMPDFE = 0x1774EF00u;
    static constexpr ::std::uintptr_t kRva_EACMDINHMJJ = 0x1774F0D0u;
    static constexpr ::std::uintptr_t kRva_FMNIFLICNDC = 0x1774EF60u;
    static constexpr ::std::uintptr_t kRva_MCCLFFENMAD = 0x1774F4B0u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0x1774D9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGBNMDFHOGM_TypeDefinitionIndex = 76207u;
#pragma pack(push, 1)
class HGBNMDFHOGM : public ::RPG::Client::UIController {
public:
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* ENJBLMNMKBI; // 0x198
    ::System::Boolean FNAOCOFEOLE; // 0x1A0
    ::std::uint8_t _tail_pad_0x1A1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1774D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0x1774D690u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0x1774DA80u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1774DAE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0x1774DC70u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_DILIDJGFGMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DILIDJGFGMK { static constexpr ::std::uintptr_t rva = 0x1774DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILIDJGFGMK"; using Fn = Fn_DILIDJGFGMK; };
    ::System::Void DILIDJGFGMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_DILIDJGFGMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_DILIDJGFGMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFLKEOLJOKP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CFLKEOLJOKP { static constexpr ::std::uintptr_t rva = 0x1774DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFLKEOLJOKP"; using Fn = Fn_CFLKEOLJOKP; };
    ::System::String* CFLKEOLJOKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_CFLKEOLJOKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_CFLKEOLJOKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDPHCGIKJBD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MDPHCGIKJBD { static constexpr ::std::uintptr_t rva = 0x1774E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPHCGIKJBD"; using Fn = Fn_MDPHCGIKJBD; };
    ::System::String* MDPHCGIKJBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_MDPHCGIKJBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_MDPHCGIKJBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDPHCGIKJBD_2 = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDPHCGIKJBD_2 { static constexpr ::std::uintptr_t rva = 0x1774E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPHCGIKJBD"; using Fn = Fn_MDPHCGIKJBD_2; };
    ::System::String* MDPHCGIKJBD_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_MDPHCGIKJBD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_MDPHCGIKJBD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKGDCOAHNFG = ::UnityEngine::FullScreenMode (*)(void*, const ::MethodInfo*);
    struct Hook_JKGDCOAHNFG { static constexpr ::std::uintptr_t rva = 0x1774E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGDCOAHNFG"; using Fn = Fn_JKGDCOAHNFG; };
    ::UnityEngine::FullScreenMode JKGDCOAHNFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_JKGDCOAHNFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::FullScreenMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_JKGDCOAHNFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOACEAMKLLC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MOACEAMKLLC { static constexpr ::std::uintptr_t rva = 0x1774E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOACEAMKLLC"; using Fn = Fn_MOACEAMKLLC; };
    ::System::Int32 MOACEAMKLLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_MOACEAMKLLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_MOACEAMKLLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCAAHJJPMIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCAAHJJPMIL { static constexpr ::std::uintptr_t rva = 0x1774DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCAAHJJPMIL"; using Fn = Fn_CCAAHJJPMIL; };
    ::System::Void CCAAHJJPMIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_CCAAHJJPMIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_CCAAHJJPMIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAILHGEIJKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAILHGEIJKP { static constexpr ::std::uintptr_t rva = 0x1774E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAILHGEIJKP"; using Fn = Fn_NAILHGEIJKP; };
    ::System::Void NAILHGEIJKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_NAILHGEIJKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_NAILHGEIJKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKIAKKDFMJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKIAKKDFMJO { static constexpr ::std::uintptr_t rva = 0x1774DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKIAKKDFMJO"; using Fn = Fn_GKIAKKDFMJO; };
    ::System::Void GKIAKKDFMJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_GKIAKKDFMJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_GKIAKKDFMJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBEPGKJGNBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBEPGKJGNBN { static constexpr ::std::uintptr_t rva = 0x1774ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEPGKJGNBN"; using Fn = Fn_LBEPGKJGNBN; };
    ::System::Void LBEPGKJGNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_LBEPGKJGNBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_LBEPGKJGNBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEOEBOMPDFE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FEOEBOMPDFE { static constexpr ::std::uintptr_t rva = 0x1774EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOEBOMPDFE"; using Fn = Fn_FEOEBOMPDFE; };
    ::System::Void FEOEBOMPDFE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_FEOEBOMPDFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_FEOEBOMPDFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EACMDINHMJJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EACMDINHMJJ { static constexpr ::std::uintptr_t rva = 0x1774F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EACMDINHMJJ"; using Fn = Fn_EACMDINHMJJ; };
    ::System::Void EACMDINHMJJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_EACMDINHMJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_EACMDINHMJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMNIFLICNDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMNIFLICNDC { static constexpr ::std::uintptr_t rva = 0x1774EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNIFLICNDC"; using Fn = Fn_FMNIFLICNDC; };
    ::System::Void FMNIFLICNDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_FMNIFLICNDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_FMNIFLICNDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCCLFFENMAD = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::FullScreenMode, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCCLFFENMAD { static constexpr ::std::uintptr_t rva = 0x1774F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCCLFFENMAD"; using Fn = Fn_MCCLFFENMAD; };
    ::System::Void MCCLFFENMAD(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::FullScreenMode a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_MCCLFFENMAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::FullScreenMode, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_MCCLFFENMAD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::MCJEHPEKILH* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0x1774D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::MCJEHPEKILH* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBNMDFHOGM_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCJEHPEKILH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBNMDFHOGM_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGBNMDFHOGM) == 0x1A8, "HGBNMDFHOGM size mismatch");
static_assert(offsetof(HGBNMDFHOGM, ENJBLMNMKBI) == 0x198, "HGBNMDFHOGM.ENJBLMNMKBI offset mismatch");
static_assert(offsetof(HGBNMDFHOGM, FNAOCOFEOLE) == 0x1A0, "HGBNMDFHOGM.FNAOCOFEOLE offset mismatch");
UNITYSDK_DIAG_POP
