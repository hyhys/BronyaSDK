#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAEMGDBHMAA_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0xCDDF920)
#define OAEMGDBHMAA_ODGBHFEOAJD_OFFSET UNITYSDK_OFFSET(0xCDE0690)
#define OAEMGDBHMAA_EKDICBMJHGB_OFFSET UNITYSDK_OFFSET(0xCDDFA70)
#define OAEMGDBHMAA_LBMOGPMMDBH_OFFSET UNITYSDK_OFFSET(0xCDE1450)
#define OAEMGDBHMAA_BOGCEPPKHFJ_OFFSET UNITYSDK_OFFSET(0xCDE0740)
#define OAEMGDBHMAA_PLBNNCFGIDE_OFFSET UNITYSDK_OFFSET(0xCDDFCF0)
#define OAEMGDBHMAA_FJNAPPOCHMO_OFFSET UNITYSDK_OFFSET(0xCDE0BE0)
#define OAEMGDBHMAA_LFIIINKNCGG_OFFSET UNITYSDK_OFFSET(0xCDE0110)
#define OAEMGDBHMAA_FFIEKMNINKI_OFFSET UNITYSDK_OFFSET(0xCDE1980)
#define OAEMGDBHMAA_MGNJMOEIAHN_OFFSET UNITYSDK_OFFSET(0xCDE0DB0)
#define OAEMGDBHMAA_LGCPCHINMGE_OFFSET UNITYSDK_OFFSET(0xCDE1120)

namespace offsets {
struct OAEMGDBHMAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81012u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0xCDDF920u;
    static constexpr ::std::uintptr_t kRva_ODGBHFEOAJD = 0xCDE0690u;
    static constexpr ::std::uintptr_t kRva_EKDICBMJHGB = 0xCDDFA70u;
    static constexpr ::std::uintptr_t kRva_LBMOGPMMDBH = 0xCDE1450u;
    static constexpr ::std::uintptr_t kRva_BOGCEPPKHFJ = 0xCDE0740u;
    static constexpr ::std::uintptr_t kRva_PLBNNCFGIDE = 0xCDDFCF0u;
    static constexpr ::std::uintptr_t kRva_FJNAPPOCHMO = 0xCDE0BE0u;
    static constexpr ::std::uintptr_t kRva_LFIIINKNCGG = 0xCDE0110u;
    static constexpr ::std::uintptr_t kRva_FFIEKMNINKI = 0xCDE1980u;
    static constexpr ::std::uintptr_t kRva_MGNJMOEIAHN = 0xCDE0DB0u;
    static constexpr ::std::uintptr_t kRva_LGCPCHINMGE = 0xCDE1120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAEMGDBHMAA_TypeDefinitionIndex = 81012u;
#pragma pack(push, 1)
class OAEMGDBHMAA : public ::Il2CppObject {
public:
    using ICIMOALPLFB = ::OAEMGDBHMAA__ICIMOALPLFB;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EHFLDBMLBPM = ::FHNCFLJJCAA* (*)(::EIINIOMCNLI*, ::NKAMBJIAEMO*, ::System::Int32, ::FMLNOJNCHOE*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0xCDDF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    static ::FHNCFLJJCAA* EHFLDBMLBPM(::EIINIOMCNLI* a1, ::NKAMBJIAEMO* a2, ::System::Int32 a3, ::FMLNOJNCHOE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_EHFLDBMLBPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHNCFLJJCAA* (*)(::EIINIOMCNLI*, ::NKAMBJIAEMO*, ::System::Int32, ::FMLNOJNCHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_EHFLDBMLBPM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ODGBHFEOAJD = ::NKAMBJIAEMO* (*)(::EIINIOMCNLI*, const ::MethodInfo*);
    struct Hook_ODGBHFEOAJD { static constexpr ::std::uintptr_t rva = 0xCDE0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODGBHFEOAJD"; using Fn = Fn_ODGBHFEOAJD; };
    static ::NKAMBJIAEMO* ODGBHFEOAJD(::EIINIOMCNLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_ODGBHFEOAJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKAMBJIAEMO* (*)(::EIINIOMCNLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_ODGBHFEOAJD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EKDICBMJHGB = ::OAEMGDBHMAA__ICIMOALPLFB* (*)(::EIINIOMCNLI*, ::NKAMBJIAEMO*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EKDICBMJHGB { static constexpr ::std::uintptr_t rva = 0xCDDFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDICBMJHGB"; using Fn = Fn_EKDICBMJHGB; };
    static ::OAEMGDBHMAA__ICIMOALPLFB* EKDICBMJHGB(::EIINIOMCNLI* a1, ::NKAMBJIAEMO* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_EKDICBMJHGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAEMGDBHMAA__ICIMOALPLFB* (*)(::EIINIOMCNLI*, ::NKAMBJIAEMO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_EKDICBMJHGB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LBMOGPMMDBH = ::System::Void (*)(::OKIBCDEFAAM*, ::NKAMBJIAEMO*, ::System::Int32, ::OAEMGDBHMAA__ICIMOALPLFB*, const ::MethodInfo*);
    struct Hook_LBMOGPMMDBH { static constexpr ::std::uintptr_t rva = 0xCDE1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMOGPMMDBH"; using Fn = Fn_LBMOGPMMDBH; };
    static ::System::Void LBMOGPMMDBH(::OKIBCDEFAAM* a1, ::NKAMBJIAEMO* a2, ::System::Int32 a3, ::OAEMGDBHMAA__ICIMOALPLFB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_LBMOGPMMDBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::NKAMBJIAEMO*, ::System::Int32, ::OAEMGDBHMAA__ICIMOALPLFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_LBMOGPMMDBH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BOGCEPPKHFJ = ::System::Void (*)(::EIINIOMCNLI*, ::Il2CppDictionary<::System::Int32, ::FHICLGHAJLO*>*, const ::MethodInfo*);
    struct Hook_BOGCEPPKHFJ { static constexpr ::std::uintptr_t rva = 0xCDE0740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOGCEPPKHFJ"; using Fn = Fn_BOGCEPPKHFJ; };
    static ::System::Void BOGCEPPKHFJ(::EIINIOMCNLI* a1, ::Il2CppDictionary<::System::Int32, ::FHICLGHAJLO*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_BOGCEPPKHFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EIINIOMCNLI*, ::Il2CppDictionary<::System::Int32, ::FHICLGHAJLO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_BOGCEPPKHFJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PLBNNCFGIDE = ::Il2CppList<::System::Int32>* (*)(::EIINIOMCNLI*, ::NKAMBJIAEMO*, const ::MethodInfo*);
    struct Hook_PLBNNCFGIDE { static constexpr ::std::uintptr_t rva = 0xCDDFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLBNNCFGIDE"; using Fn = Fn_PLBNNCFGIDE; };
    static ::Il2CppList<::System::Int32>* PLBNNCFGIDE(::EIINIOMCNLI* a1, ::NKAMBJIAEMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_PLBNNCFGIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::EIINIOMCNLI*, ::NKAMBJIAEMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_PLBNNCFGIDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FJNAPPOCHMO = ::System::Void (*)(::EIINIOMCNLI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FJNAPPOCHMO { static constexpr ::std::uintptr_t rva = 0xCDE0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNAPPOCHMO"; using Fn = Fn_FJNAPPOCHMO; };
    static ::System::Void FJNAPPOCHMO(::EIINIOMCNLI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_FJNAPPOCHMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EIINIOMCNLI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_FJNAPPOCHMO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LFIIINKNCGG = ::Il2CppList<::JGLBBKJPDOJ*>* (*)(::EIINIOMCNLI*, ::NKAMBJIAEMO*, const ::MethodInfo*);
    struct Hook_LFIIINKNCGG { static constexpr ::std::uintptr_t rva = 0xCDE0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIIINKNCGG"; using Fn = Fn_LFIIINKNCGG; };
    static ::Il2CppList<::JGLBBKJPDOJ*>* LFIIINKNCGG(::EIINIOMCNLI* a1, ::NKAMBJIAEMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_LFIIINKNCGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JGLBBKJPDOJ*>* (*)(::EIINIOMCNLI*, ::NKAMBJIAEMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_LFIIINKNCGG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FFIEKMNINKI = ::JGLBBKJPDOJ* (*)(::APGANJFJAGL*, const ::MethodInfo*);
    struct Hook_FFIEKMNINKI { static constexpr ::std::uintptr_t rva = 0xCDE1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFIEKMNINKI"; using Fn = Fn_FFIEKMNINKI; };
    static ::JGLBBKJPDOJ* FFIEKMNINKI(::APGANJFJAGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_FFIEKMNINKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGLBBKJPDOJ* (*)(::APGANJFJAGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_FFIEKMNINKI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MGNJMOEIAHN = ::System::Void (*)(::EIINIOMCNLI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MGNJMOEIAHN { static constexpr ::std::uintptr_t rva = 0xCDE0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNJMOEIAHN"; using Fn = Fn_MGNJMOEIAHN; };
    static ::System::Void MGNJMOEIAHN(::EIINIOMCNLI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_MGNJMOEIAHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EIINIOMCNLI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_MGNJMOEIAHN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LGCPCHINMGE = ::System::Void (*)(::EIINIOMCNLI*, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*);
    struct Hook_LGCPCHINMGE { static constexpr ::std::uintptr_t rva = 0xCDE1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGCPCHINMGE"; using Fn = Fn_LGCPCHINMGE; };
    static ::System::Void LGCPCHINMGE(::EIINIOMCNLI* a1, ::Il2CppList<::OKIBCDEFAAM*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEMGDBHMAA_LGCPCHINMGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EIINIOMCNLI*, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEMGDBHMAA_LGCPCHINMGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAEMGDBHMAA) == 0x10, "OAEMGDBHMAA size mismatch");
UNITYSDK_DIAG_POP
