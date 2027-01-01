#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMFCABLGEMP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E425FF0)
#define DMFCABLGEMP_CEIFGLABLFM_OFFSET UNITYSDK_OFFSET(0x1E425CA0)
#define DMFCABLGEMP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E4260A0)
#define DMFCABLGEMP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E4260E0)
#define DMFCABLGEMP_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0x1E426120)
#define DMFCABLGEMP_OKPEJGLNLLH_OFFSET UNITYSDK_OFFSET(0x1E4263E0)
#define DMFCABLGEMP_CCHGDGHMJLH_OFFSET UNITYSDK_OFFSET(0x1E4269B0)
#define DMFCABLGEMP_FNKOJEAFGBA_OFFSET UNITYSDK_OFFSET(0x1E426BA0)
#define DMFCABLGEMP_LABBNOBOAAH_OFFSET UNITYSDK_OFFSET(0x1E426CD0)
#define DMFCABLGEMP_DMADGDPOEPH_OFFSET UNITYSDK_OFFSET(0x1E426180)
#define DMFCABLGEMP_GPECPPAEIBE_OFFSET UNITYSDK_OFFSET(0x1E4271F0)
#define DMFCABLGEMP_MFADMFOIMKH_OFFSET UNITYSDK_OFFSET(0x1E427590)
#define DMFCABLGEMP_HDFLOIFNDJI_OFFSET UNITYSDK_OFFSET(0x1E4270D0)
#define DMFCABLGEMP_LHAGNEIHCNM_OFFSET UNITYSDK_OFFSET(0x1E426F90)
#define DMFCABLGEMP_DFIPCEGIFOJ_OFFSET UNITYSDK_OFFSET(0x1E426E10)
#define DMFCABLGEMP_NNBLMEJPJNJ_OFFSET UNITYSDK_OFFSET(0x1E427690)
#define DMFCABLGEMP_EKCMCBKOFDP_OFFSET UNITYSDK_OFFSET(0x1E4276E0)
#define DMFCABLGEMP_EMJOPODDIBI_OFFSET UNITYSDK_OFFSET(0x1E427730)
#define DMFCABLGEMP_DHIFHDKMEJE_OFFSET UNITYSDK_OFFSET(0x1E427780)
#define DMFCABLGEMP_FOHJNDEDCLA_OFFSET UNITYSDK_OFFSET(0x1E4277C0)
#define DMFCABLGEMP_ILGLPIBJCAJ_OFFSET UNITYSDK_OFFSET(0x1E4278D0)

namespace offsets {
struct DMFCABLGEMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43085u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHJLAKOHCLG = 0x10u;
    static constexpr ::std::size_t kField_GJAIFNEIEIG = 0x18u;
    static constexpr ::std::size_t kField_GCKNBEHBCOE = 0x20u;
    static constexpr ::std::size_t kField_GDEDBDJCDJE = 0x28u;
    static constexpr ::std::size_t kField_GOHOGBBGLHL = 0x30u;
    static constexpr ::std::size_t kField_COONMDHDKFJ = 0x38u;
    static constexpr ::std::size_t kField_IMGPHHLDLNE = 0x40u;
    static constexpr ::std::size_t kField_LCOMHACOGGD = 0x44u;
    static constexpr ::std::uint32_t kStatic_PNCOOJNKJJO = 0x47540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E425FF0u;
    static constexpr ::std::uintptr_t kRva_CEIFGLABLFM = 0x1E425CA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E4260A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E4260E0u;
    static constexpr ::std::uintptr_t kRva_KHFHNDEBGDH = 0x1E426120u;
    static constexpr ::std::uintptr_t kRva_OKPEJGLNLLH = 0x1E4263E0u;
    static constexpr ::std::uintptr_t kRva_CCHGDGHMJLH = 0x1E4269B0u;
    static constexpr ::std::uintptr_t kRva_FNKOJEAFGBA = 0x1E426BA0u;
    static constexpr ::std::uintptr_t kRva_LABBNOBOAAH = 0x1E426CD0u;
    static constexpr ::std::uintptr_t kRva_DMADGDPOEPH = 0x1E426180u;
    static constexpr ::std::uintptr_t kRva_GPECPPAEIBE = 0x1E4271F0u;
    static constexpr ::std::uintptr_t kRva_MFADMFOIMKH = 0x1E427590u;
    static constexpr ::std::uintptr_t kRva_HDFLOIFNDJI = 0x1E4270D0u;
    static constexpr ::std::uintptr_t kRva_LHAGNEIHCNM = 0x1E426F90u;
    static constexpr ::std::uintptr_t kRva_DFIPCEGIFOJ = 0x1E426E10u;
    static constexpr ::std::uintptr_t kRva_NNBLMEJPJNJ = 0x1E427690u;
    static constexpr ::std::uintptr_t kRva_EKCMCBKOFDP = 0x1E4276E0u;
    static constexpr ::std::uintptr_t kRva_EMJOPODDIBI = 0x1E427730u;
    static constexpr ::std::uintptr_t kRva_DHIFHDKMEJE = 0x1E427780u;
    static constexpr ::std::uintptr_t kRva_FOHJNDEDCLA = 0x1E4277C0u;
    static constexpr ::std::uintptr_t kRva_ILGLPIBJCAJ = 0x1E4278D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMFCABLGEMP_TypeDefinitionIndex = 43085u;
#pragma pack(push, 1)
class DMFCABLGEMP : public ::Il2CppObject {
public:
    ::System::String* FHJLAKOHCLG; // 0x10
    ::Il2CppList<::DKNHOGCDNHH*>* GJAIFNEIEIG; // 0x18
    ::System::String* GCKNBEHBCOE; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::Client::EditorAssetHash2BundleIndexItem*>* GDEDBDJCDJE; // 0x28
    ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* GOHOGBBGLHL; // 0x30
    ::System::String* COONMDHDKFJ; // 0x38
    ::System::Boolean IMGPHHLDLNE; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 LCOMHACOGGD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DMFCABLGEMP** StaticGet_PNCOOJNKJJO() noexcept {
        return reinterpret_cast<::DMFCABLGEMP**>(::Il2CppClass::GetStaticFieldFromIndex(DMFCABLGEMP_TypeDefinitionIndex, 0x47540u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E425FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEIFGLABLFM = ::DMFCABLGEMP* (*)(const ::MethodInfo*);
    struct Hook_CEIFGLABLFM { static constexpr ::std::uintptr_t rva = 0x1E425CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEIFGLABLFM"; using Fn = Fn_CEIFGLABLFM; };
    static ::DMFCABLGEMP* CEIFGLABLFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_CEIFGLABLFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMFCABLGEMP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_CEIFGLABLFM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E4260A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E4260E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHFHNDEBGDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHFHNDEBGDH { static constexpr ::std::uintptr_t rva = 0x1E426120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFHNDEBGDH"; using Fn = Fn_KHFHNDEBGDH; };
    ::System::Void KHFHNDEBGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_KHFHNDEBGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_KHFHNDEBGDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKPEJGLNLLH = ::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_OKPEJGLNLLH { static constexpr ::std::uintptr_t rva = 0x1E4263E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKPEJGLNLLH"; using Fn = Fn_OKPEJGLNLLH; };
    ::System::Void OKPEJGLNLLH(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_OKPEJGLNLLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_OKPEJGLNLLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCHGDGHMJLH = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, ::RPG::Client::EditorAssetHash2BundleIndexItem*, const ::MethodInfo*);
    struct Hook_CCHGDGHMJLH { static constexpr ::std::uintptr_t rva = 0x1E4269B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCHGDGHMJLH"; using Fn = Fn_CCHGDGHMJLH; };
    ::System::Void CCHGDGHMJLH(::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* a1, ::RPG::Client::EditorAssetHash2BundleIndexItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_CCHGDGHMJLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, ::RPG::Client::EditorAssetHash2BundleIndexItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_CCHGDGHMJLH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNKOJEAFGBA = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, const ::MethodInfo*);
    struct Hook_FNKOJEAFGBA { static constexpr ::std::uintptr_t rva = 0x1E426BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNKOJEAFGBA"; using Fn = Fn_FNKOJEAFGBA; };
    ::System::Void FNKOJEAFGBA(::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_FNKOJEAFGBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_FNKOJEAFGBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LABBNOBOAAH = ::System::Int32 (*)(void*, ::RPG::Client::EditorAssetHash2BundleIndexItem*, ::RPG::Client::EditorAssetHash2BundleIndexItem*, const ::MethodInfo*);
    struct Hook_LABBNOBOAAH { static constexpr ::std::uintptr_t rva = 0x1E426CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LABBNOBOAAH"; using Fn = Fn_LABBNOBOAAH; };
    ::System::Int32 LABBNOBOAAH(::RPG::Client::EditorAssetHash2BundleIndexItem* a1, ::RPG::Client::EditorAssetHash2BundleIndexItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_LABBNOBOAAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::EditorAssetHash2BundleIndexItem*, ::RPG::Client::EditorAssetHash2BundleIndexItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_LABBNOBOAAH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMADGDPOEPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMADGDPOEPH { static constexpr ::std::uintptr_t rva = 0x1E426180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMADGDPOEPH"; using Fn = Fn_DMADGDPOEPH; };
    ::System::Void DMADGDPOEPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_DMADGDPOEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_DMADGDPOEPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPECPPAEIBE = ::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_GPECPPAEIBE { static constexpr ::std::uintptr_t rva = 0x1E4271F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPECPPAEIBE"; using Fn = Fn_GPECPPAEIBE; };
    ::System::Void GPECPPAEIBE(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_GPECPPAEIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_GPECPPAEIBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFADMFOIMKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFADMFOIMKH { static constexpr ::std::uintptr_t rva = 0x1E427590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFADMFOIMKH"; using Fn = Fn_MFADMFOIMKH; };
    ::System::Void MFADMFOIMKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_MFADMFOIMKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_MFADMFOIMKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDFLOIFNDJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDFLOIFNDJI { static constexpr ::std::uintptr_t rva = 0x1E4270D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDFLOIFNDJI"; using Fn = Fn_HDFLOIFNDJI; };
    ::System::Void HDFLOIFNDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_HDFLOIFNDJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_HDFLOIFNDJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHAGNEIHCNM = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, const ::MethodInfo*);
    struct Hook_LHAGNEIHCNM { static constexpr ::std::uintptr_t rva = 0x1E426F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAGNEIHCNM"; using Fn = Fn_LHAGNEIHCNM; };
    ::System::Void LHAGNEIHCNM(::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_LHAGNEIHCNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_LHAGNEIHCNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFIPCEGIFOJ = ::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_DFIPCEGIFOJ { static constexpr ::std::uintptr_t rva = 0x1E426E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFIPCEGIFOJ"; using Fn = Fn_DFIPCEGIFOJ; };
    ::System::Void DFIPCEGIFOJ(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_DFIPCEGIFOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_DFIPCEGIFOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNBLMEJPJNJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NNBLMEJPJNJ { static constexpr ::std::uintptr_t rva = 0x1E427690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBLMEJPJNJ"; using Fn = Fn_NNBLMEJPJNJ; };
    ::System::Void NNBLMEJPJNJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_NNBLMEJPJNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_NNBLMEJPJNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKCMCBKOFDP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EKCMCBKOFDP { static constexpr ::std::uintptr_t rva = 0x1E4276E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKCMCBKOFDP"; using Fn = Fn_EKCMCBKOFDP; };
    ::System::Void EKCMCBKOFDP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_EKCMCBKOFDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_EKCMCBKOFDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMJOPODDIBI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EMJOPODDIBI { static constexpr ::std::uintptr_t rva = 0x1E427730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMJOPODDIBI"; using Fn = Fn_EMJOPODDIBI; };
    ::System::Void EMJOPODDIBI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_EMJOPODDIBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_EMJOPODDIBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHIFHDKMEJE = ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DHIFHDKMEJE { static constexpr ::std::uintptr_t rva = 0x1E427780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHIFHDKMEJE"; using Fn = Fn_DHIFHDKMEJE; };
    ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* DHIFHDKMEJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_DHIFHDKMEJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_DHIFHDKMEJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOHJNDEDCLA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FOHJNDEDCLA { static constexpr ::std::uintptr_t rva = 0x1E4277C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOHJNDEDCLA"; using Fn = Fn_FOHJNDEDCLA; };
    ::System::Void FOHJNDEDCLA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_FOHJNDEDCLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_FOHJNDEDCLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILGLPIBJCAJ = ::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_ILGLPIBJCAJ { static constexpr ::std::uintptr_t rva = 0x1E4278D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILGLPIBJCAJ"; using Fn = Fn_ILGLPIBJCAJ; };
    ::System::Void ILGLPIBJCAJ(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMFCABLGEMP_ILGLPIBJCAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMFCABLGEMP_ILGLPIBJCAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMFCABLGEMP) == 0x48, "DMFCABLGEMP size mismatch");
static_assert(offsetof(DMFCABLGEMP, FHJLAKOHCLG) == 0x10, "DMFCABLGEMP.FHJLAKOHCLG offset mismatch");
static_assert(offsetof(DMFCABLGEMP, GJAIFNEIEIG) == 0x18, "DMFCABLGEMP.GJAIFNEIEIG offset mismatch");
static_assert(offsetof(DMFCABLGEMP, GCKNBEHBCOE) == 0x20, "DMFCABLGEMP.GCKNBEHBCOE offset mismatch");
static_assert(offsetof(DMFCABLGEMP, GDEDBDJCDJE) == 0x28, "DMFCABLGEMP.GDEDBDJCDJE offset mismatch");
static_assert(offsetof(DMFCABLGEMP, GOHOGBBGLHL) == 0x30, "DMFCABLGEMP.GOHOGBBGLHL offset mismatch");
static_assert(offsetof(DMFCABLGEMP, COONMDHDKFJ) == 0x38, "DMFCABLGEMP.COONMDHDKFJ offset mismatch");
static_assert(offsetof(DMFCABLGEMP, IMGPHHLDLNE) == 0x40, "DMFCABLGEMP.IMGPHHLDLNE offset mismatch");
static_assert(offsetof(DMFCABLGEMP, LCOMHACOGGD) == 0x44, "DMFCABLGEMP.LCOMHACOGGD offset mismatch");
UNITYSDK_DIAG_POP
