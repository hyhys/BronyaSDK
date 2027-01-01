#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFFGIKEAIFM_EHAHLJAIPNN_OFFSET UNITYSDK_OFFSET(0xCF1A770)
#define OFFGIKEAIFM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF1A7C0)
#define OFFGIKEAIFM_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xCF1B570)
#define OFFGIKEAIFM_NLPBKFAGFGA_OFFSET UNITYSDK_OFFSET(0xCF1B650)
#define OFFGIKEAIFM_MCMHMFOIJAB_OFFSET UNITYSDK_OFFSET(0xCF1B830)
#define OFFGIKEAIFM_MCMHMFOIJAB_OFFSET_2 UNITYSDK_OFFSET(0xCF1B920)
#define OFFGIKEAIFM_MPNPBHFCIEE_OFFSET UNITYSDK_OFFSET(0xCF1BB00)
#define OFFGIKEAIFM_MPNPBHFCIEE_OFFSET_2 UNITYSDK_OFFSET(0xCF1BBF0)
#define OFFGIKEAIFM_NMJMPMGHLGH_OFFSET UNITYSDK_OFFSET(0xCF1AE80)
#define OFFGIKEAIFM_GPKNNLCMLPI_OFFSET UNITYSDK_OFFSET(0xCF1AFA0)
#define OFFGIKEAIFM_IJICOPBHCCO_OFFSET UNITYSDK_OFFSET(0xCF1B0E0)
#define OFFGIKEAIFM_PGLJLODABLB_OFFSET UNITYSDK_OFFSET(0xCF1B220)
#define OFFGIKEAIFM_OPAJGIJMHPN_OFFSET UNITYSDK_OFFSET(0xCF1B380)

namespace offsets {
struct OFFGIKEAIFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79297u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EHAHLJAIPNN = 0xCF1A770u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCF1A7C0u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xCF1B570u;
    static constexpr ::std::uintptr_t kRva_NLPBKFAGFGA = 0xCF1B650u;
    static constexpr ::std::uintptr_t kRva_MCMHMFOIJAB = 0xCF1B830u;
    static constexpr ::std::uintptr_t kRva_MCMHMFOIJAB_2 = 0xCF1B920u;
    static constexpr ::std::uintptr_t kRva_MPNPBHFCIEE = 0xCF1BB00u;
    static constexpr ::std::uintptr_t kRva_MPNPBHFCIEE_2 = 0xCF1BBF0u;
    static constexpr ::std::uintptr_t kRva_NMJMPMGHLGH = 0xCF1AE80u;
    static constexpr ::std::uintptr_t kRva_GPKNNLCMLPI = 0xCF1AFA0u;
    static constexpr ::std::uintptr_t kRva_IJICOPBHCCO = 0xCF1B0E0u;
    static constexpr ::std::uintptr_t kRva_PGLJLODABLB = 0xCF1B220u;
    static constexpr ::std::uintptr_t kRva_OPAJGIJMHPN = 0xCF1B380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFFGIKEAIFM_TypeDefinitionIndex = 79297u;
#pragma pack(push, 1)
class OFFGIKEAIFM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::OFFGIKEAIFM__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::OFFGIKEAIFM__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EHAHLJAIPNN = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_EHAHLJAIPNN { static constexpr ::std::uintptr_t rva = 0xCF1A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAHLJAIPNN"; using Fn = Fn_EHAHLJAIPNN; };
    static ::RPG::Client::Pet::BlindBox::IBlindBoxPet* EHAHLJAIPNN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_EHAHLJAIPNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_EHAHLJAIPNN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCF1A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::Pet::BlindBox::IBlindBoxPet* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::Pet::BlindBox::IBlindBoxPet**, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xCF1B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::System::Boolean LHLALAKKKKJ(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::Pet::BlindBox::IBlindBoxPet** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_LHLALAKKKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::Pet::BlindBox::IBlindBoxPet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NLPBKFAGFGA = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NLPBKFAGFGA { static constexpr ::std::uintptr_t rva = 0xCF1B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPBKFAGFGA"; using Fn = Fn_NLPBKFAGFGA; };
    static ::System::Void NLPBKFAGFGA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_NLPBKFAGFGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_NLPBKFAGFGA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MCMHMFOIJAB = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MCMHMFOIJAB { static constexpr ::std::uintptr_t rva = 0xCF1B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMHMFOIJAB"; using Fn = Fn_MCMHMFOIJAB; };
    static ::System::Void MCMHMFOIJAB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_MCMHMFOIJAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_MCMHMFOIJAB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MCMHMFOIJAB_2 = ::System::Void (*)(::ODGFPKFBGOJ*, const ::MethodInfo*);
    struct Hook_MCMHMFOIJAB_2 { static constexpr ::std::uintptr_t rva = 0xCF1B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMHMFOIJAB"; using Fn = Fn_MCMHMFOIJAB_2; };
    static ::System::Void MCMHMFOIJAB_2(::ODGFPKFBGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_MCMHMFOIJAB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ODGFPKFBGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_MCMHMFOIJAB_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPNPBHFCIEE = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MPNPBHFCIEE { static constexpr ::std::uintptr_t rva = 0xCF1BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPNPBHFCIEE"; using Fn = Fn_MPNPBHFCIEE; };
    static ::System::Void MPNPBHFCIEE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_MPNPBHFCIEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_MPNPBHFCIEE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPNPBHFCIEE_2 = ::System::Void (*)(::LGJMFGGOEHD*, const ::MethodInfo*);
    struct Hook_MPNPBHFCIEE_2 { static constexpr ::std::uintptr_t rva = 0xCF1BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPNPBHFCIEE"; using Fn = Fn_MPNPBHFCIEE_2; };
    static ::System::Void MPNPBHFCIEE_2(::LGJMFGGOEHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_MPNPBHFCIEE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LGJMFGGOEHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_MPNPBHFCIEE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NMJMPMGHLGH = ::JAENDDMAHNP* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NMJMPMGHLGH { static constexpr ::std::uintptr_t rva = 0xCF1AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMJMPMGHLGH"; using Fn = Fn_NMJMPMGHLGH; };
    static ::JAENDDMAHNP* NMJMPMGHLGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_NMJMPMGHLGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAENDDMAHNP* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_NMJMPMGHLGH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GPKNNLCMLPI = ::LCFOLANHJFI* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GPKNNLCMLPI { static constexpr ::std::uintptr_t rva = 0xCF1AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPKNNLCMLPI"; using Fn = Fn_GPKNNLCMLPI; };
    static ::LCFOLANHJFI* GPKNNLCMLPI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_GPKNNLCMLPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCFOLANHJFI* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_GPKNNLCMLPI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IJICOPBHCCO = ::OGODLCGIBNC* (*)(::System::UInt32, ::EOCNNALBNJD, const ::MethodInfo*);
    struct Hook_IJICOPBHCCO { static constexpr ::std::uintptr_t rva = 0xCF1B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJICOPBHCCO"; using Fn = Fn_IJICOPBHCCO; };
    static ::OGODLCGIBNC* IJICOPBHCCO(::System::UInt32 a1, ::EOCNNALBNJD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_IJICOPBHCCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OGODLCGIBNC* (*)(::System::UInt32, ::EOCNNALBNJD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_IJICOPBHCCO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PGLJLODABLB = ::RPG::GameCore::ItemRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGLJLODABLB { static constexpr ::std::uintptr_t rva = 0xCF1B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLJLODABLB"; using Fn = Fn_PGLJLODABLB; };
    static ::RPG::GameCore::ItemRow* PGLJLODABLB(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_PGLJLODABLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_PGLJLODABLB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OPAJGIJMHPN = ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance* (*)(::JAENDDMAHNP*, ::LCFOLANHJFI*, ::OGODLCGIBNC*, ::RPG::GameCore::ItemRow*, const ::MethodInfo*);
    struct Hook_OPAJGIJMHPN { static constexpr ::std::uintptr_t rva = 0xCF1B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPAJGIJMHPN"; using Fn = Fn_OPAJGIJMHPN; };
    static ::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance* OPAJGIJMHPN(::JAENDDMAHNP* a1, ::LCFOLANHJFI* a2, ::OGODLCGIBNC* a3, ::RPG::GameCore::ItemRow* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFFGIKEAIFM_OPAJGIJMHPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetAppearance* (*)(::JAENDDMAHNP*, ::LCFOLANHJFI*, ::OGODLCGIBNC*, ::RPG::GameCore::ItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFFGIKEAIFM_OPAJGIJMHPN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFFGIKEAIFM) == 0x10, "OFFGIKEAIFM size mismatch");
UNITYSDK_DIAG_POP
