#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define OPBCNNEEFPP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0A8210)
#define OPBCNNEEFPP_OKIDGFKENNB_OFFSET UNITYSDK_OFFSET(0xD0A6B80)
#define OPBCNNEEFPP_PHNKGKBPLND_OFFSET UNITYSDK_OFFSET(0xD0A6CB0)
#define OPBCNNEEFPP_GGOJMDBNJEI_OFFSET UNITYSDK_OFFSET(0xD0A6F10)
#define OPBCNNEEFPP_FNGMJKBCCEH_OFFSET UNITYSDK_OFFSET(0xD0A7020)
#define OPBCNNEEFPP_KMLNBEOBEGN_OFFSET UNITYSDK_OFFSET(0xD0A7160)
#define OPBCNNEEFPP_EBIDFEGMEAO_OFFSET UNITYSDK_OFFSET(0xD0A71E0)
#define OPBCNNEEFPP_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xD0A7240)
#define OPBCNNEEFPP_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xD0A7890)
#define OPBCNNEEFPP_EGIBHBFHJPN_OFFSET UNITYSDK_OFFSET(0xD0A7950)
#define OPBCNNEEFPP_MAEGFGNBJEF_OFFSET UNITYSDK_OFFSET(0xD0A7A00)
#define OPBCNNEEFPP_FHLLHAJMCLM_OFFSET UNITYSDK_OFFSET(0xD0A7AE0)
#define OPBCNNEEFPP_EBHPALCADNL_OFFSET UNITYSDK_OFFSET(0xD0A7C10)
#define OPBCNNEEFPP_CELHMLLIDJF_OFFSET UNITYSDK_OFFSET(0xD0A7EA0)
#define OPBCNNEEFPP_FINCMCHIONL_OFFSET UNITYSDK_OFFSET(0xD0A7FB0)
#define OPBCNNEEFPP_COHHMPBOLGM_OFFSET UNITYSDK_OFFSET(0xD0A80F0)
#define OPBCNNEEFPP_PJIMBHJBADK_OFFSET UNITYSDK_OFFSET(0xD0A7DA0)
#define OPBCNNEEFPP_IOBDMFGHNBP_OFFSET UNITYSDK_OFFSET(0xD0A7790)
#define OPBCNNEEFPP_JLAMDGIMNLG_OFFSET UNITYSDK_OFFSET(0xD0A7810)
#define OPBCNNEEFPP_PNKGEEGAADH_OFFSET UNITYSDK_OFFSET(0xD0A8200)

namespace offsets {
struct OPBCNNEEFPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56511u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLJOOHKFBBF = 0x10u;
    static constexpr ::std::size_t kField_MHPIAFKLEEG = 0x18u;
    static constexpr ::std::size_t kField_ILJPCPAJDMC = 0x20u;
    static constexpr ::std::size_t kField_JHLBDACDGOM = 0x28u;
    static constexpr ::std::size_t kField_CFAGPIIALAB = 0x30u;
    static constexpr ::std::size_t kField_APDEGFLMOIB = 0x48u;
    static constexpr ::std::size_t kField_PJJIBPCHANK = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0A8210u;
    static constexpr ::std::uintptr_t kRva_OKIDGFKENNB = 0xD0A6B80u;
    static constexpr ::std::uintptr_t kRva_PHNKGKBPLND = 0xD0A6CB0u;
    static constexpr ::std::uintptr_t kRva_GGOJMDBNJEI = 0xD0A6F10u;
    static constexpr ::std::uintptr_t kRva_FNGMJKBCCEH = 0xD0A7020u;
    static constexpr ::std::uintptr_t kRva_KMLNBEOBEGN = 0xD0A7160u;
    static constexpr ::std::uintptr_t kRva_EBIDFEGMEAO = 0xD0A71E0u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xD0A7240u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xD0A7890u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_EGIBHBFHJPN = 0xD0A7950u;
    static constexpr ::std::uintptr_t kRva_MAEGFGNBJEF = 0xD0A7A00u;
    static constexpr ::std::uintptr_t kRva_FHLLHAJMCLM = 0xD0A7AE0u;
    static constexpr ::std::uintptr_t kRva_EBHPALCADNL = 0xD0A7C10u;
    static constexpr ::std::uintptr_t kRva_CELHMLLIDJF = 0xD0A7EA0u;
    static constexpr ::std::uintptr_t kRva_FINCMCHIONL = 0xD0A7FB0u;
    static constexpr ::std::uintptr_t kRva_COHHMPBOLGM = 0xD0A80F0u;
    static constexpr ::std::uintptr_t kRva_PJIMBHJBADK = 0xD0A7DA0u;
    static constexpr ::std::uintptr_t kRva_IOBDMFGHNBP = 0xD0A7790u;
    static constexpr ::std::uintptr_t kRva_JLAMDGIMNLG = 0xD0A7810u;
    static constexpr ::std::uintptr_t kRva_PNKGEEGAADH = 0xD0A8200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPBCNNEEFPP_TypeDefinitionIndex = 56511u;
#pragma pack(push, 1)
class OPBCNNEEFPP : public ::Il2CppObject {
public:
    ::NJACFPMJMHH* BLJOOHKFBBF; // 0x10
    ::Il2CppArray<::BMICACAAOGP*>* MHPIAFKLEEG; // 0x18
    ::Il2CppList<::RPG::GameCore::IVec2>* ILJPCPAJDMC; // 0x20
    ::RPG::GameCore::FixPoint JHLBDACDGOM; // 0x28
    ::RPG::GameCore::FixVec3 CFAGPIIALAB; // 0x30
    ::RPG::GameCore::IVec2 APDEGFLMOIB; // 0x48
    ::RPG::GameCore::IVec2 PJJIBPCHANK; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0A8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKIDGFKENNB = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::IVec2>*, ::OLAPJIKMNMH*, ::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, ::System::Int32, const ::MethodInfo*);
    struct Hook_OKIDGFKENNB { static constexpr ::std::uintptr_t rva = 0xD0A6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKIDGFKENNB"; using Fn = Fn_OKIDGFKENNB; };
    ::System::Boolean OKIDGFKENNB(::Il2CppList<::RPG::GameCore::IVec2>* a1, ::OLAPJIKMNMH* a2, ::RPG::GameCore::IVec2 a3, ::RPG::GameCore::IVec2 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_OKIDGFKENNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::IVec2>*, ::OLAPJIKMNMH*, ::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_OKIDGFKENNB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PHNKGKBPLND = ::System::Boolean (*)(void*, ::RPG::GameCore::IVec2*, ::OLAPJIKMNMH*, ::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, ::System::Int32, const ::MethodInfo*);
    struct Hook_PHNKGKBPLND { static constexpr ::std::uintptr_t rva = 0xD0A6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHNKGKBPLND"; using Fn = Fn_PHNKGKBPLND; };
    ::System::Boolean PHNKGKBPLND(::RPG::GameCore::IVec2* a1, ::OLAPJIKMNMH* a2, ::RPG::GameCore::IVec2 a3, ::RPG::GameCore::IVec2 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_PHNKGKBPLND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IVec2*, ::OLAPJIKMNMH*, ::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_PHNKGKBPLND_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GGOJMDBNJEI = ::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGOJMDBNJEI { static constexpr ::std::uintptr_t rva = 0xD0A6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGOJMDBNJEI"; using Fn = Fn_GGOJMDBNJEI; };
    ::System::Boolean GGOJMDBNJEI(::RPG::GameCore::IVec2 a1, ::RPG::GameCore::IVec2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_GGOJMDBNJEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, ::RPG::GameCore::IVec2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_GGOJMDBNJEI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FNGMJKBCCEH = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::IVec2>*, ::RPG::GameCore::IVec2, ::System::Int32, ::System::Int32, ::Il2CppArray<::LBOKPEKBPOK*>*, ::Il2CppArray<::LBOKPEKBPOK*>*, const ::MethodInfo*);
    struct Hook_FNGMJKBCCEH { static constexpr ::std::uintptr_t rva = 0xD0A7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNGMJKBCCEH"; using Fn = Fn_FNGMJKBCCEH; };
    ::System::Int32 FNGMJKBCCEH(::Il2CppList<::RPG::GameCore::IVec2>* a1, ::RPG::GameCore::IVec2 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::LBOKPEKBPOK*>* a5, ::Il2CppArray<::LBOKPEKBPOK*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_FNGMJKBCCEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::IVec2>*, ::RPG::GameCore::IVec2, ::System::Int32, ::System::Int32, ::Il2CppArray<::LBOKPEKBPOK*>*, ::Il2CppArray<::LBOKPEKBPOK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_FNGMJKBCCEH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KMLNBEOBEGN = ::System::Boolean (*)(::BMICACAAOGP*, const ::MethodInfo*);
    struct Hook_KMLNBEOBEGN { static constexpr ::std::uintptr_t rva = 0xD0A7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMLNBEOBEGN"; using Fn = Fn_KMLNBEOBEGN; };
    static ::System::Boolean KMLNBEOBEGN(::BMICACAAOGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_KMLNBEOBEGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BMICACAAOGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_KMLNBEOBEGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EBIDFEGMEAO = ::System::Boolean (*)(::BMICACAAOGP*, const ::MethodInfo*);
    struct Hook_EBIDFEGMEAO { static constexpr ::std::uintptr_t rva = 0xD0A71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBIDFEGMEAO"; using Fn = Fn_EBIDFEGMEAO; };
    static ::System::Boolean EBIDFEGMEAO(::BMICACAAOGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_EBIDFEGMEAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BMICACAAOGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_EBIDFEGMEAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xD0A7240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xD0A7890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EGIBHBFHJPN = ::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_EGIBHBFHJPN { static constexpr ::std::uintptr_t rva = 0xD0A7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGIBHBFHJPN"; using Fn = Fn_EGIBHBFHJPN; };
    ::System::Boolean EGIBHBFHJPN(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_EGIBHBFHJPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_EGIBHBFHJPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAEGFGNBJEF = ::BMICACAAOGP* (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_MAEGFGNBJEF { static constexpr ::std::uintptr_t rva = 0xD0A7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEGFGNBJEF"; using Fn = Fn_MAEGFGNBJEF; };
    ::BMICACAAOGP* MAEGFGNBJEF(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_MAEGFGNBJEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMICACAAOGP* (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_MAEGFGNBJEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHLLHAJMCLM = ::BMICACAAOGP* (*)(void*, ::RPG::GameCore::IVec2, ::OLAPJIKMNMH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHLLHAJMCLM { static constexpr ::std::uintptr_t rva = 0xD0A7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLLHAJMCLM"; using Fn = Fn_FHLLHAJMCLM; };
    ::BMICACAAOGP* FHLLHAJMCLM(::RPG::GameCore::IVec2 a1, ::OLAPJIKMNMH* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_FHLLHAJMCLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMICACAAOGP* (*)(void*, ::RPG::GameCore::IVec2, ::OLAPJIKMNMH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_FHLLHAJMCLM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EBHPALCADNL = ::RPG::GameCore::IVec2 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EBHPALCADNL { static constexpr ::std::uintptr_t rva = 0xD0A7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHPALCADNL"; using Fn = Fn_EBHPALCADNL; };
    ::RPG::GameCore::IVec2 EBHPALCADNL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_EBHPALCADNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_EBHPALCADNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CELHMLLIDJF = ::BMICACAAOGP* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CELHMLLIDJF { static constexpr ::std::uintptr_t rva = 0xD0A7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CELHMLLIDJF"; using Fn = Fn_CELHMLLIDJF; };
    ::BMICACAAOGP* CELHMLLIDJF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_CELHMLLIDJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMICACAAOGP* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_CELHMLLIDJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FINCMCHIONL = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FINCMCHIONL { static constexpr ::std::uintptr_t rva = 0xD0A7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINCMCHIONL"; using Fn = Fn_FINCMCHIONL; };
    ::RPG::GameCore::GameEntity* FINCMCHIONL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_FINCMCHIONL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_FINCMCHIONL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COHHMPBOLGM = ::RPG::GameCore::FixVec3 (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_COHHMPBOLGM { static constexpr ::std::uintptr_t rva = 0xD0A80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COHHMPBOLGM"; using Fn = Fn_COHHMPBOLGM; };
    ::RPG::GameCore::FixVec3 COHHMPBOLGM(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_COHHMPBOLGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_COHHMPBOLGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJIMBHJBADK = ::RPG::GameCore::IVec2 (*)(void*, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_PJIMBHJBADK { static constexpr ::std::uintptr_t rva = 0xD0A7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJIMBHJBADK"; using Fn = Fn_PJIMBHJBADK; };
    ::RPG::GameCore::IVec2 PJIMBHJBADK(::RPG::GameCore::FixVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_PJIMBHJBADK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(void*, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_PJIMBHJBADK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOBDMFGHNBP = ::System::Int32 (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_IOBDMFGHNBP { static constexpr ::std::uintptr_t rva = 0xD0A7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBDMFGHNBP"; using Fn = Fn_IOBDMFGHNBP; };
    ::System::Int32 IOBDMFGHNBP(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_IOBDMFGHNBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_IOBDMFGHNBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLAMDGIMNLG = ::RPG::GameCore::IVec2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLAMDGIMNLG { static constexpr ::std::uintptr_t rva = 0xD0A7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLAMDGIMNLG"; using Fn = Fn_JLAMDGIMNLG; };
    ::RPG::GameCore::IVec2 JLAMDGIMNLG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_JLAMDGIMNLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_JLAMDGIMNLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNKGEEGAADH = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_PNKGEEGAADH { static constexpr ::std::uintptr_t rva = 0xD0A8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNKGEEGAADH"; using Fn = Fn_PNKGEEGAADH; };
    ::RPG::GameCore::FixPoint PNKGEEGAADH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBCNNEEFPP_PNKGEEGAADH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBCNNEEFPP_PNKGEEGAADH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPBCNNEEFPP) == 0x58, "OPBCNNEEFPP size mismatch");
static_assert(offsetof(OPBCNNEEFPP, BLJOOHKFBBF) == 0x10, "OPBCNNEEFPP.BLJOOHKFBBF offset mismatch");
static_assert(offsetof(OPBCNNEEFPP, MHPIAFKLEEG) == 0x18, "OPBCNNEEFPP.MHPIAFKLEEG offset mismatch");
static_assert(offsetof(OPBCNNEEFPP, ILJPCPAJDMC) == 0x20, "OPBCNNEEFPP.ILJPCPAJDMC offset mismatch");
static_assert(offsetof(OPBCNNEEFPP, JHLBDACDGOM) == 0x28, "OPBCNNEEFPP.JHLBDACDGOM offset mismatch");
static_assert(offsetof(OPBCNNEEFPP, CFAGPIIALAB) == 0x30, "OPBCNNEEFPP.CFAGPIIALAB offset mismatch");
static_assert(offsetof(OPBCNNEEFPP, APDEGFLMOIB) == 0x48, "OPBCNNEEFPP.APDEGFLMOIB offset mismatch");
static_assert(offsetof(OPBCNNEEFPP, PJJIBPCHANK) == 0x50, "OPBCNNEEFPP.PJJIBPCHANK offset mismatch");
UNITYSDK_DIAG_POP
