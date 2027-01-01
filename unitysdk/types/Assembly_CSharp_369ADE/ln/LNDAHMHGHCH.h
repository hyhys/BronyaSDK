#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LNDAHMHGHCH_MGFCPBINGNJ_OFFSET UNITYSDK_OFFSET(0xC7A1E00)
#define LNDAHMHGHCH_HLPPOKCDGCJ_OFFSET UNITYSDK_OFFSET(0xC7A2050)
#define LNDAHMHGHCH_MOGACMDIOIP_OFFSET UNITYSDK_OFFSET(0xC7A2480)
#define LNDAHMHGHCH_DCCLPJEKKJD_OFFSET UNITYSDK_OFFSET(0xC7A27A0)
#define LNDAHMHGHCH_LPGKDBJDMMB_OFFSET UNITYSDK_OFFSET(0xC7A2930)
#define LNDAHMHGHCH_EAMAHAFDKLF_OFFSET UNITYSDK_OFFSET(0xC7A29D0)
#define LNDAHMHGHCH_MJHOLKJHDFG_OFFSET UNITYSDK_OFFSET(0xC7A2A70)
#define LNDAHMHGHCH_ODDNNECNACJ_OFFSET UNITYSDK_OFFSET(0xC7A2EA0)
#define LNDAHMHGHCH_OAEOLODOHMO_OFFSET UNITYSDK_OFFSET(0xC7A3130)
#define LNDAHMHGHCH_APPHLEDIKEC_OFFSET UNITYSDK_OFFSET(0xC7A3310)
#define LNDAHMHGHCH_LBAJNFGKJGG_OFFSET UNITYSDK_OFFSET(0xC7A3850)
#define LNDAHMHGHCH_DGIHIJJIGOL_OFFSET UNITYSDK_OFFSET(0xC7A3C40)
#define LNDAHMHGHCH_FHBKFMOLIMN_OFFSET UNITYSDK_OFFSET(0xC7A46B0)
#define LNDAHMHGHCH_PMOACBAOHNH_OFFSET UNITYSDK_OFFSET(0xC7A4820)
#define LNDAHMHGHCH_CIBHNKPNGKF_OFFSET UNITYSDK_OFFSET(0xC7A4880)

namespace offsets {
struct LNDAHMHGHCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MGFCPBINGNJ = 0xC7A1E00u;
    static constexpr ::std::uintptr_t kRva_HLPPOKCDGCJ = 0xC7A2050u;
    static constexpr ::std::uintptr_t kRva_MOGACMDIOIP = 0xC7A2480u;
    static constexpr ::std::uintptr_t kRva_DCCLPJEKKJD = 0xC7A27A0u;
    static constexpr ::std::uintptr_t kRva_LPGKDBJDMMB = 0xC7A2930u;
    static constexpr ::std::uintptr_t kRva_EAMAHAFDKLF = 0xC7A29D0u;
    static constexpr ::std::uintptr_t kRva_MJHOLKJHDFG = 0xC7A2A70u;
    static constexpr ::std::uintptr_t kRva_ODDNNECNACJ = 0xC7A2EA0u;
    static constexpr ::std::uintptr_t kRva_OAEOLODOHMO = 0xC7A3130u;
    static constexpr ::std::uintptr_t kRva_APPHLEDIKEC = 0xC7A3310u;
    static constexpr ::std::uintptr_t kRva_LBAJNFGKJGG = 0xC7A3850u;
    static constexpr ::std::uintptr_t kRva_DGIHIJJIGOL = 0xC7A3C40u;
    static constexpr ::std::uintptr_t kRva_FHBKFMOLIMN = 0xC7A46B0u;
    static constexpr ::std::uintptr_t kRva_PMOACBAOHNH = 0xC7A4820u;
    static constexpr ::std::uintptr_t kRva_CIBHNKPNGKF = 0xC7A4880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNDAHMHGHCH_TypeDefinitionIndex = 81204u;
#pragma pack(push, 1)
class LNDAHMHGHCH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MGFCPBINGNJ = ::System::String* (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_MGFCPBINGNJ { static constexpr ::std::uintptr_t rva = 0xC7A1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGFCPBINGNJ"; using Fn = Fn_MGFCPBINGNJ; };
    static ::System::String* MGFCPBINGNJ(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_MGFCPBINGNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_MGFCPBINGNJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLPPOKCDGCJ = ::System::Void (*)(::BCLKDMAHONE*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_HLPPOKCDGCJ { static constexpr ::std::uintptr_t rva = 0xC7A2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLPPOKCDGCJ"; using Fn = Fn_HLPPOKCDGCJ; };
    static ::System::Void HLPPOKCDGCJ(::BCLKDMAHONE* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_HLPPOKCDGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BCLKDMAHONE*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_HLPPOKCDGCJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MOGACMDIOIP = ::System::Void (*)(::BCLKDMAHONE*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_MOGACMDIOIP { static constexpr ::std::uintptr_t rva = 0xC7A2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOGACMDIOIP"; using Fn = Fn_MOGACMDIOIP; };
    static ::System::Void MOGACMDIOIP(::BCLKDMAHONE* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_MOGACMDIOIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BCLKDMAHONE*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_MOGACMDIOIP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DCCLPJEKKJD = ::System::Void (*)(::BCLKDMAHONE*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_DCCLPJEKKJD { static constexpr ::std::uintptr_t rva = 0xC7A27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCCLPJEKKJD"; using Fn = Fn_DCCLPJEKKJD; };
    static ::System::Void DCCLPJEKKJD(::BCLKDMAHONE* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_DCCLPJEKKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BCLKDMAHONE*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_DCCLPJEKKJD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LPGKDBJDMMB = ::System::Boolean (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_LPGKDBJDMMB { static constexpr ::std::uintptr_t rva = 0xC7A2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPGKDBJDMMB"; using Fn = Fn_LPGKDBJDMMB; };
    static ::System::Boolean LPGKDBJDMMB(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_LPGKDBJDMMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_LPGKDBJDMMB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EAMAHAFDKLF = ::System::Boolean (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_EAMAHAFDKLF { static constexpr ::std::uintptr_t rva = 0xC7A29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAMAHAFDKLF"; using Fn = Fn_EAMAHAFDKLF; };
    static ::System::Boolean EAMAHAFDKLF(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_EAMAHAFDKLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_EAMAHAFDKLF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJHOLKJHDFG = ::System::Boolean (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_MJHOLKJHDFG { static constexpr ::std::uintptr_t rva = 0xC7A2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJHOLKJHDFG"; using Fn = Fn_MJHOLKJHDFG; };
    static ::System::Boolean MJHOLKJHDFG(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_MJHOLKJHDFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_MJHOLKJHDFG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODDNNECNACJ = ::System::String* (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_ODDNNECNACJ { static constexpr ::std::uintptr_t rva = 0xC7A2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDNNECNACJ"; using Fn = Fn_ODDNNECNACJ; };
    static ::System::String* ODDNNECNACJ(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_ODDNNECNACJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_ODDNNECNACJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OAEOLODOHMO = ::System::String* (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_OAEOLODOHMO { static constexpr ::std::uintptr_t rva = 0xC7A3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAEOLODOHMO"; using Fn = Fn_OAEOLODOHMO; };
    static ::System::String* OAEOLODOHMO(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_OAEOLODOHMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_OAEOLODOHMO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_APPHLEDIKEC = ::System::Void (*)(::BCLKDMAHONE*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_APPHLEDIKEC { static constexpr ::std::uintptr_t rva = 0xC7A3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APPHLEDIKEC"; using Fn = Fn_APPHLEDIKEC; };
    static ::System::Void APPHLEDIKEC(::BCLKDMAHONE* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_APPHLEDIKEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BCLKDMAHONE*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_APPHLEDIKEC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBAJNFGKJGG = ::System::Void (*)(::BCLKDMAHONE*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_LBAJNFGKJGG { static constexpr ::std::uintptr_t rva = 0xC7A3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBAJNFGKJGG"; using Fn = Fn_LBAJNFGKJGG; };
    static ::System::Void LBAJNFGKJGG(::BCLKDMAHONE* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_LBAJNFGKJGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BCLKDMAHONE*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_LBAJNFGKJGG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGIHIJJIGOL = ::System::String* (*)(::KDLFNBJAKLJ*, const ::MethodInfo*);
    struct Hook_DGIHIJJIGOL { static constexpr ::std::uintptr_t rva = 0xC7A3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGIHIJJIGOL"; using Fn = Fn_DGIHIJJIGOL; };
    static ::System::String* DGIHIJJIGOL(::KDLFNBJAKLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_DGIHIJJIGOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::KDLFNBJAKLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_DGIHIJJIGOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHBKFMOLIMN = ::OMBIMJDIHLE* (*)(::BCLKDMAHONE*, ::RPG::GameCore::LittleGameAbilityAttributeType, const ::MethodInfo*);
    struct Hook_FHBKFMOLIMN { static constexpr ::std::uintptr_t rva = 0xC7A46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBKFMOLIMN"; using Fn = Fn_FHBKFMOLIMN; };
    static ::OMBIMJDIHLE* FHBKFMOLIMN(::BCLKDMAHONE* a1, ::RPG::GameCore::LittleGameAbilityAttributeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_FHBKFMOLIMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMBIMJDIHLE* (*)(::BCLKDMAHONE*, ::RPG::GameCore::LittleGameAbilityAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_FHBKFMOLIMN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PMOACBAOHNH = ::RPG::GameCore::FixPoint (*)(::BCLKDMAHONE*, ::RPG::GameCore::LittleGameAbilityAttributeType, const ::MethodInfo*);
    struct Hook_PMOACBAOHNH { static constexpr ::std::uintptr_t rva = 0xC7A4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOACBAOHNH"; using Fn = Fn_PMOACBAOHNH; };
    static ::RPG::GameCore::FixPoint PMOACBAOHNH(::BCLKDMAHONE* a1, ::RPG::GameCore::LittleGameAbilityAttributeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_PMOACBAOHNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::BCLKDMAHONE*, ::RPG::GameCore::LittleGameAbilityAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_PMOACBAOHNH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CIBHNKPNGKF = ::System::Int32 (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_CIBHNKPNGKF { static constexpr ::std::uintptr_t rva = 0xC7A4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBHNKPNGKF"; using Fn = Fn_CIBHNKPNGKF; };
    static ::System::Int32 CIBHNKPNGKF(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDAHMHGHCH_CIBHNKPNGKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDAHMHGHCH_CIBHNKPNGKF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNDAHMHGHCH) == 0x10, "LNDAHMHGHCH size mismatch");
UNITYSDK_DIAG_POP
