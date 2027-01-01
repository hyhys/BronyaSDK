#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OCHJELFOKBD_CTOR_OFFSET UNITYSDK_OFFSET(0xCE859B0)
#define OCHJELFOKBD_LFOABDLNLEP_OFFSET UNITYSDK_OFFSET(0xCE82280)
#define OCHJELFOKBD_KJHGHKOJNCN_OFFSET UNITYSDK_OFFSET(0xCE829D0)
#define OCHJELFOKBD_OMBOCAEKCPH_OFFSET UNITYSDK_OFFSET(0xCE828B0)
#define OCHJELFOKBD_GKPEFPODDBJ_OFFSET UNITYSDK_OFFSET(0xCE83340)
#define OCHJELFOKBD_ACLIDLGMJAI_OFFSET UNITYSDK_OFFSET(0xCE83800)
#define OCHJELFOKBD_GCKJOHDODLF_OFFSET UNITYSDK_OFFSET(0xCE83BC0)
#define OCHJELFOKBD_ALBEKCCGNMB_OFFSET UNITYSDK_OFFSET(0xCE83EA0)
#define OCHJELFOKBD_NGIFDFDOKKB_OFFSET UNITYSDK_OFFSET(0xCE84180)
#define OCHJELFOKBD_HAJFCJOOPGA_OFFSET UNITYSDK_OFFSET(0xCE84460)
#define OCHJELFOKBD_BAAFMEHIDOA_OFFSET UNITYSDK_OFFSET(0xCE849A0)
#define OCHJELFOKBD_MHKNBBCFFNI_OFFSET UNITYSDK_OFFSET(0xCE84CF0)
#define OCHJELFOKBD_ADIAEGFMNGH_OFFSET UNITYSDK_OFFSET(0xCE84E70)
#define OCHJELFOKBD_PAHGNMDHBOO_OFFSET UNITYSDK_OFFSET(0xCE850A0)
#define OCHJELFOKBD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE850F0)
#define OCHJELFOKBD_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xCE85400)
#define OCHJELFOKBD_IGDIGFGNEFN_OFFSET UNITYSDK_OFFSET(0xCE85690)
#define OCHJELFOKBD_FAODJPJEHBK_OFFSET UNITYSDK_OFFSET(0xCE85790)
#define OCHJELFOKBD_NOOGKAPJCFL_OFFSET UNITYSDK_OFFSET(0xCE85840)
#define OCHJELFOKBD_HADOHKDGCNI_OFFSET UNITYSDK_OFFSET(0xCE85900)

namespace offsets {
struct OCHJELFOKBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65893u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE859B0u;
    static constexpr ::std::uintptr_t kRva_LFOABDLNLEP = 0xCE82280u;
    static constexpr ::std::uintptr_t kRva_KJHGHKOJNCN = 0xCE829D0u;
    static constexpr ::std::uintptr_t kRva_OMBOCAEKCPH = 0xCE828B0u;
    static constexpr ::std::uintptr_t kRva_GKPEFPODDBJ = 0xCE83340u;
    static constexpr ::std::uintptr_t kRva_ACLIDLGMJAI = 0xCE83800u;
    static constexpr ::std::uintptr_t kRva_GCKJOHDODLF = 0xCE83BC0u;
    static constexpr ::std::uintptr_t kRva_ALBEKCCGNMB = 0xCE83EA0u;
    static constexpr ::std::uintptr_t kRva_NGIFDFDOKKB = 0xCE84180u;
    static constexpr ::std::uintptr_t kRva_HAJFCJOOPGA = 0xCE84460u;
    static constexpr ::std::uintptr_t kRva_BAAFMEHIDOA = 0xCE849A0u;
    static constexpr ::std::uintptr_t kRva_MHKNBBCFFNI = 0xCE84CF0u;
    static constexpr ::std::uintptr_t kRva_ADIAEGFMNGH = 0xCE84E70u;
    static constexpr ::std::uintptr_t kRva_PAHGNMDHBOO = 0xCE850A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE850F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xCE85400u;
    static constexpr ::std::uintptr_t kRva_IGDIGFGNEFN = 0xCE85690u;
    static constexpr ::std::uintptr_t kRva_FAODJPJEHBK = 0xCE85790u;
    static constexpr ::std::uintptr_t kRva_NOOGKAPJCFL = 0xCE85840u;
    static constexpr ::std::uintptr_t kRva_HADOHKDGCNI = 0xCE85900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCHJELFOKBD_TypeDefinitionIndex = 65893u;
#pragma pack(push, 1)
class OCHJELFOKBD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE859B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFOABDLNLEP = ::System::Void (*)(::LEBJPFBMOJM*, ::DHOMPJJEEMI*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_LFOABDLNLEP { static constexpr ::std::uintptr_t rva = 0xCE82280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOABDLNLEP"; using Fn = Fn_LFOABDLNLEP; };
    static ::System::Void LFOABDLNLEP(::LEBJPFBMOJM* a1, ::DHOMPJJEEMI* a2, ::Il2CppList<::RPG::Client::MessageContentBlock*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_LFOABDLNLEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LEBJPFBMOJM*, ::DHOMPJJEEMI*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_LFOABDLNLEP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KJHGHKOJNCN = ::System::Void (*)(::CIOMBHPBEDG*, ::EKNABKLPEEL*, ::System::UInt32, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_KJHGHKOJNCN { static constexpr ::std::uintptr_t rva = 0xCE829D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJHGHKOJNCN"; using Fn = Fn_KJHGHKOJNCN; };
    static ::System::Void KJHGHKOJNCN(::CIOMBHPBEDG* a1, ::EKNABKLPEEL* a2, ::System::UInt32 a3, ::Il2CppList<::RPG::Client::MessageContentBlock*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_KJHGHKOJNCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CIOMBHPBEDG*, ::EKNABKLPEEL*, ::System::UInt32, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_KJHGHKOJNCN_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OMBOCAEKCPH = ::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_OMBOCAEKCPH { static constexpr ::std::uintptr_t rva = 0xCE828B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBOCAEKCPH"; using Fn = Fn_OMBOCAEKCPH; };
    static ::System::Void OMBOCAEKCPH(::GCBHOIJLBFL* a1, ::Il2CppList<::RPG::Client::MessageContentBlock*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_OMBOCAEKCPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_OMBOCAEKCPH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GKPEFPODDBJ = ::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_GKPEFPODDBJ { static constexpr ::std::uintptr_t rva = 0xCE83340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKPEFPODDBJ"; using Fn = Fn_GKPEFPODDBJ; };
    static ::System::Void GKPEFPODDBJ(::GCBHOIJLBFL* a1, ::Il2CppList<::RPG::Client::MessageContentBlock*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_GKPEFPODDBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_GKPEFPODDBJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ACLIDLGMJAI = ::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_ACLIDLGMJAI { static constexpr ::std::uintptr_t rva = 0xCE83800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLIDLGMJAI"; using Fn = Fn_ACLIDLGMJAI; };
    static ::System::Void ACLIDLGMJAI(::GCBHOIJLBFL* a1, ::Il2CppList<::RPG::Client::MessageContentBlock*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_ACLIDLGMJAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_ACLIDLGMJAI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GCKJOHDODLF = ::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_GCKJOHDODLF { static constexpr ::std::uintptr_t rva = 0xCE83BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKJOHDODLF"; using Fn = Fn_GCKJOHDODLF; };
    static ::System::Void GCKJOHDODLF(::GCBHOIJLBFL* a1, ::Il2CppList<::RPG::Client::MessageContentBlock*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_GCKJOHDODLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_GCKJOHDODLF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALBEKCCGNMB = ::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_ALBEKCCGNMB { static constexpr ::std::uintptr_t rva = 0xCE83EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALBEKCCGNMB"; using Fn = Fn_ALBEKCCGNMB; };
    static ::System::Void ALBEKCCGNMB(::GCBHOIJLBFL* a1, ::Il2CppList<::RPG::Client::MessageContentBlock*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_ALBEKCCGNMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_ALBEKCCGNMB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NGIFDFDOKKB = ::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_NGIFDFDOKKB { static constexpr ::std::uintptr_t rva = 0xCE84180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGIFDFDOKKB"; using Fn = Fn_NGIFDFDOKKB; };
    static ::System::Void NGIFDFDOKKB(::GCBHOIJLBFL* a1, ::Il2CppList<::RPG::Client::MessageContentBlock*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_NGIFDFDOKKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_NGIFDFDOKKB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HAJFCJOOPGA = ::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_HAJFCJOOPGA { static constexpr ::std::uintptr_t rva = 0xCE84460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAJFCJOOPGA"; using Fn = Fn_HAJFCJOOPGA; };
    static ::System::Void HAJFCJOOPGA(::GCBHOIJLBFL* a1, ::Il2CppList<::RPG::Client::MessageContentBlock*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_HAJFCJOOPGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_HAJFCJOOPGA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BAAFMEHIDOA = ::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_BAAFMEHIDOA { static constexpr ::std::uintptr_t rva = 0xCE849A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAAFMEHIDOA"; using Fn = Fn_BAAFMEHIDOA; };
    static ::System::Void BAAFMEHIDOA(::GCBHOIJLBFL* a1, ::Il2CppList<::RPG::Client::MessageContentBlock*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_BAAFMEHIDOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GCBHOIJLBFL*, ::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_BAAFMEHIDOA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MHKNBBCFFNI = ::System::Void (*)(::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*);
    struct Hook_MHKNBBCFFNI { static constexpr ::std::uintptr_t rva = 0xCE84CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHKNBBCFFNI"; using Fn = Fn_MHKNBBCFFNI; };
    static ::System::Void MHKNBBCFFNI(::Il2CppList<::RPG::Client::MessageContentBlock*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_MHKNBBCFFNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::MessageContentBlock*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_MHKNBBCFFNI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADIAEGFMNGH = ::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ADIAEGFMNGH { static constexpr ::std::uintptr_t rva = 0xCE84E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADIAEGFMNGH"; using Fn = Fn_ADIAEGFMNGH; };
    static ::System::UInt32 ADIAEGFMNGH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_ADIAEGFMNGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_ADIAEGFMNGH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAHGNMDHBOO = ::RPG::GameCore::ChallengeGroupType (*)(::PJCMNENIEHH, const ::MethodInfo*);
    struct Hook_PAHGNMDHBOO { static constexpr ::std::uintptr_t rva = 0xCE850A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAHGNMDHBOO"; using Fn = Fn_PAHGNMDHBOO; };
    static ::RPG::GameCore::ChallengeGroupType PAHGNMDHBOO(::PJCMNENIEHH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_PAHGNMDHBOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(::PJCMNENIEHH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_PAHGNMDHBOO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::MessageContentBlock* (*)(::RPG::GameCore::MessageItemRow*, ::DHOMPJJEEMI*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE850F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::MessageContentBlock* BPLPBPMEODA(::RPG::GameCore::MessageItemRow* a1, ::DHOMPJJEEMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(::RPG::GameCore::MessageItemRow*, ::DHOMPJJEEMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::RPG::Client::MessageContentBlock* (*)(::BNEJEFALJIP*, ::DHOMPJJEEMI*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xCE85400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::RPG::Client::MessageContentBlock* BPLPBPMEODA_2(::BNEJEFALJIP* a1, ::DHOMPJJEEMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(::BNEJEFALJIP*, ::DHOMPJJEEMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IGDIGFGNEFN = ::RPG::Client::MessageContentBlock* (*)(::RPG::Client::TextID, ::DHOMPJJEEMI*, const ::MethodInfo*);
    struct Hook_IGDIGFGNEFN { static constexpr ::std::uintptr_t rva = 0xCE85690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGDIGFGNEFN"; using Fn = Fn_IGDIGFGNEFN; };
    static ::RPG::Client::MessageContentBlock* IGDIGFGNEFN(::RPG::Client::TextID a1, ::DHOMPJJEEMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_IGDIGFGNEFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(::RPG::Client::TextID, ::DHOMPJJEEMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_IGDIGFGNEFN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FAODJPJEHBK = ::RPG::Client::MessageContentBlock* (*)(::DHOMPJJEEMI*, const ::MethodInfo*);
    struct Hook_FAODJPJEHBK { static constexpr ::std::uintptr_t rva = 0xCE85790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAODJPJEHBK"; using Fn = Fn_FAODJPJEHBK; };
    static ::RPG::Client::MessageContentBlock* FAODJPJEHBK(::DHOMPJJEEMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_FAODJPJEHBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(::DHOMPJJEEMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_FAODJPJEHBK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOOGKAPJCFL = ::RPG::Client::MessageContentBlock* (*)(::Il2CppList<::System::String*>*, ::DHOMPJJEEMI*, const ::MethodInfo*);
    struct Hook_NOOGKAPJCFL { static constexpr ::std::uintptr_t rva = 0xCE85840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOGKAPJCFL"; using Fn = Fn_NOOGKAPJCFL; };
    static ::RPG::Client::MessageContentBlock* NOOGKAPJCFL(::Il2CppList<::System::String*>* a1, ::DHOMPJJEEMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_NOOGKAPJCFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(::Il2CppList<::System::String*>*, ::DHOMPJJEEMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_NOOGKAPJCFL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HADOHKDGCNI = ::RPG::Client::MessageContentBlock* (*)(::System::Boolean, ::DHOMPJJEEMI*, const ::MethodInfo*);
    struct Hook_HADOHKDGCNI { static constexpr ::std::uintptr_t rva = 0xCE85900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHKDGCNI"; using Fn = Fn_HADOHKDGCNI; };
    static ::RPG::Client::MessageContentBlock* HADOHKDGCNI(::System::Boolean a1, ::DHOMPJJEEMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCHJELFOKBD_HADOHKDGCNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(::System::Boolean, ::DHOMPJJEEMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCHJELFOKBD_HADOHKDGCNI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCHJELFOKBD) == 0x10, "OCHJELFOKBD size mismatch");
UNITYSDK_DIAG_POP
