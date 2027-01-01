#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEKNFEPEBEB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC912D90)
#define MEKNFEPEBEB_AGBMBCBEHKC_OFFSET UNITYSDK_OFFSET(0xC911810)
#define MEKNFEPEBEB_HDANEJIMALI_OFFSET UNITYSDK_OFFSET(0xC911870)
#define MEKNFEPEBEB_HDANEJIMALI_OFFSET_2 UNITYSDK_OFFSET(0xC911910)
#define MEKNFEPEBEB_HDANEJIMALI_OFFSET_3 UNITYSDK_OFFSET(0xC911990)
#define MEKNFEPEBEB_JLIFCOGGOPK_OFFSET UNITYSDK_OFFSET(0xC911AB0)
#define MEKNFEPEBEB_LEALAKAHGEL_OFFSET UNITYSDK_OFFSET(0xC911B40)
#define MEKNFEPEBEB_KOFOMJPIAMH_OFFSET UNITYSDK_OFFSET(0xC911BF0)
#define MEKNFEPEBEB_JKIEPICHHND_OFFSET UNITYSDK_OFFSET(0xC911ED0)
#define MEKNFEPEBEB_NPCLLIBPMDD_OFFSET UNITYSDK_OFFSET(0xC911DE0)
#define MEKNFEPEBEB_LBDLBDBHONL_OFFSET UNITYSDK_OFFSET(0xC911E70)
#define MEKNFEPEBEB_ANNKGAFOPMP_OFFSET UNITYSDK_OFFSET(0xC9120C0)
#define MEKNFEPEBEB_MEMLMMLJFLO_OFFSET UNITYSDK_OFFSET(0xC9121E0)
#define MEKNFEPEBEB_BPIAMCKKAAH_OFFSET UNITYSDK_OFFSET(0xC912290)
#define MEKNFEPEBEB_BPIAMCKKAAH_OFFSET_2 UNITYSDK_OFFSET(0xC912360)
#define MEKNFEPEBEB_FDPCFEPDBAH_OFFSET UNITYSDK_OFFSET(0xC9124F0)

namespace offsets {
struct MEKNFEPEBEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85902u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LIIOPLOBGCG = 0x16450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC912D90u;
    static constexpr ::std::uintptr_t kRva_AGBMBCBEHKC = 0xC911810u;
    static constexpr ::std::uintptr_t kRva_HDANEJIMALI = 0xC911870u;
    static constexpr ::std::uintptr_t kRva_HDANEJIMALI_2 = 0xC911910u;
    static constexpr ::std::uintptr_t kRva_HDANEJIMALI_3 = 0xC911990u;
    static constexpr ::std::uintptr_t kRva_JLIFCOGGOPK = 0xC911AB0u;
    static constexpr ::std::uintptr_t kRva_LEALAKAHGEL = 0xC911B40u;
    static constexpr ::std::uintptr_t kRva_KOFOMJPIAMH = 0xC911BF0u;
    static constexpr ::std::uintptr_t kRva_JKIEPICHHND = 0xC911ED0u;
    static constexpr ::std::uintptr_t kRva_NPCLLIBPMDD = 0xC911DE0u;
    static constexpr ::std::uintptr_t kRva_LBDLBDBHONL = 0xC911E70u;
    static constexpr ::std::uintptr_t kRva_ANNKGAFOPMP = 0xC9120C0u;
    static constexpr ::std::uintptr_t kRva_MEMLMMLJFLO = 0xC9121E0u;
    static constexpr ::std::uintptr_t kRva_BPIAMCKKAAH = 0xC912290u;
    static constexpr ::std::uintptr_t kRva_BPIAMCKKAAH_2 = 0xC912360u;
    static constexpr ::std::uintptr_t kRva_FDPCFEPDBAH = 0xC9124F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEKNFEPEBEB_TypeDefinitionIndex = 85902u;
#pragma pack(push, 1)
class MEKNFEPEBEB : public ::Il2CppObject {
public:
    using GLFJCNOKMKA = ::MEKNFEPEBEB__GLFJCNOKMKA;
    using OHCAMCKDHKH = ::MEKNFEPEBEB__OHCAMCKDHKH;
    using MCNAMEINOPI = ::MEKNFEPEBEB__MCNAMEINOPI;
    using CEBBIKCMFKE = ::MEKNFEPEBEB__CEBBIKCMFKE;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_LIIOPLOBGCG() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MEKNFEPEBEB_TypeDefinitionIndex, 0x16450u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC912D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AGBMBCBEHKC = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_AGBMBCBEHKC { static constexpr ::std::uintptr_t rva = 0xC911810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGBMBCBEHKC"; using Fn = Fn_AGBMBCBEHKC; };
    static ::System::String* AGBMBCBEHKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_AGBMBCBEHKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_AGBMBCBEHKC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HDANEJIMALI = ::System::String* (*)(::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_HDANEJIMALI { static constexpr ::std::uintptr_t rva = 0xC911870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDANEJIMALI"; using Fn = Fn_HDANEJIMALI; };
    static ::System::String* HDANEJIMALI(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_HDANEJIMALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_HDANEJIMALI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HDANEJIMALI_2 = ::System::String* (*)(::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_HDANEJIMALI_2 { static constexpr ::std::uintptr_t rva = 0xC911910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDANEJIMALI"; using Fn = Fn_HDANEJIMALI_2; };
    static ::System::String* HDANEJIMALI_2(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_HDANEJIMALI_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_HDANEJIMALI_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HDANEJIMALI_3 = ::System::String* (*)(::COOONBGCCCM*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HDANEJIMALI_3 { static constexpr ::std::uintptr_t rva = 0xC911990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDANEJIMALI"; using Fn = Fn_HDANEJIMALI_3; };
    static ::System::String* HDANEJIMALI_3(::COOONBGCCCM* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_HDANEJIMALI_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::COOONBGCCCM*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_HDANEJIMALI_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JLIFCOGGOPK = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JLIFCOGGOPK { static constexpr ::std::uintptr_t rva = 0xC911AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLIFCOGGOPK"; using Fn = Fn_JLIFCOGGOPK; };
    static ::System::String* JLIFCOGGOPK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_JLIFCOGGOPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_JLIFCOGGOPK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LEALAKAHGEL = ::System::String* (*)(::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_LEALAKAHGEL { static constexpr ::std::uintptr_t rva = 0xC911B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEALAKAHGEL"; using Fn = Fn_LEALAKAHGEL; };
    static ::System::String* LEALAKAHGEL(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_LEALAKAHGEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_LEALAKAHGEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KOFOMJPIAMH = ::System::String* (*)(::HKAJMEMCBLC*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_KOFOMJPIAMH { static constexpr ::std::uintptr_t rva = 0xC911BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOFOMJPIAMH"; using Fn = Fn_KOFOMJPIAMH; };
    static ::System::String* KOFOMJPIAMH(::HKAJMEMCBLC* a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_KOFOMJPIAMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HKAJMEMCBLC*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_KOFOMJPIAMH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JKIEPICHHND = ::System::String* (*)(::HKAJMEMCBLC*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_JKIEPICHHND { static constexpr ::std::uintptr_t rva = 0xC911ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIEPICHHND"; using Fn = Fn_JKIEPICHHND; };
    static ::System::String* JKIEPICHHND(::HKAJMEMCBLC* a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_JKIEPICHHND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HKAJMEMCBLC*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_JKIEPICHHND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NPCLLIBPMDD = ::System::Boolean (*)(::HKAJMEMCBLC*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_NPCLLIBPMDD { static constexpr ::std::uintptr_t rva = 0xC911DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPCLLIBPMDD"; using Fn = Fn_NPCLLIBPMDD; };
    static ::System::Boolean NPCLLIBPMDD(::HKAJMEMCBLC* a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_NPCLLIBPMDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HKAJMEMCBLC*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_NPCLLIBPMDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBDLBDBHONL = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LBDLBDBHONL { static constexpr ::std::uintptr_t rva = 0xC911E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDLBDBHONL"; using Fn = Fn_LBDLBDBHONL; };
    static ::System::String* LBDLBDBHONL(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_LBDLBDBHONL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_LBDLBDBHONL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ANNKGAFOPMP = ::System::String* (*)(::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_ANNKGAFOPMP { static constexpr ::std::uintptr_t rva = 0xC9120C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNKGAFOPMP"; using Fn = Fn_ANNKGAFOPMP; };
    static ::System::String* ANNKGAFOPMP(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_ANNKGAFOPMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_ANNKGAFOPMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MEMLMMLJFLO = ::System::String* (*)(::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_MEMLMMLJFLO { static constexpr ::std::uintptr_t rva = 0xC9121E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEMLMMLJFLO"; using Fn = Fn_MEMLMMLJFLO; };
    static ::System::String* MEMLMMLJFLO(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_MEMLMMLJFLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_MEMLMMLJFLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPIAMCKKAAH = ::System::String* (*)(::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_BPIAMCKKAAH { static constexpr ::std::uintptr_t rva = 0xC912290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPIAMCKKAAH"; using Fn = Fn_BPIAMCKKAAH; };
    static ::System::String* BPIAMCKKAAH(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_BPIAMCKKAAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_BPIAMCKKAAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPIAMCKKAAH_2 = ::System::String* (*)(::COOONBGCCCM*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_BPIAMCKKAAH_2 { static constexpr ::std::uintptr_t rva = 0xC912360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPIAMCKKAAH"; using Fn = Fn_BPIAMCKKAAH_2; };
    static ::System::String* BPIAMCKKAAH_2(::COOONBGCCCM* a1, ::HKAJMEMCBLC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_BPIAMCKKAAH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::COOONBGCCCM*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_BPIAMCKKAAH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FDPCFEPDBAH = ::System::String* (*)(::RPG::Client::FateRin::Card::IFateRinCardKeywordListViewModel*, ::FAODCLALLME*, const ::MethodInfo*);
    struct Hook_FDPCFEPDBAH { static constexpr ::std::uintptr_t rva = 0xC9124F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDPCFEPDBAH"; using Fn = Fn_FDPCFEPDBAH; };
    static ::System::String* FDPCFEPDBAH(::RPG::Client::FateRin::Card::IFateRinCardKeywordListViewModel* a1, ::FAODCLALLME* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEKNFEPEBEB_FDPCFEPDBAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::FateRin::Card::IFateRinCardKeywordListViewModel*, ::FAODCLALLME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEKNFEPEBEB_FDPCFEPDBAH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEKNFEPEBEB) == 0x10, "MEKNFEPEBEB size mismatch");
UNITYSDK_DIAG_POP
