#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"

#define EGKICDECDMA_CTOR_OFFSET UNITYSDK_OFFSET(0x16BEB2F0)
#define EGKICDECDMA_CCTOR_OFFSET UNITYSDK_OFFSET(0x16BEBAD0)
#define EGKICDECDMA_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x16BEAC90)
#define EGKICDECDMA_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x16BEAE10)
#define EGKICDECDMA_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0x16BEB040)
#define EGKICDECDMA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x16BEB050)
#define EGKICDECDMA_EENBIGGIEAM_OFFSET UNITYSDK_OFFSET(0x16BEB0A0)
#define EGKICDECDMA_OGJNBONLACD_OFFSET UNITYSDK_OFFSET(0x16BEB0B0)
#define EGKICDECDMA_CHADEPPHLCL_OFFSET UNITYSDK_OFFSET(0x16BEB210)
#define EGKICDECDMA_HAIGNFCCNIK_OFFSET UNITYSDK_OFFSET(0x16BEB2B0)
#define EGKICDECDMA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16BEB350)
#define EGKICDECDMA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x16BEB3B0)
#define EGKICDECDMA_MENOFPHKCNC_OFFSET UNITYSDK_OFFSET(0x16BEB4B0)
#define EGKICDECDMA_KNKPNFLMPOF_OFFSET UNITYSDK_OFFSET(0x16BEB5C0)
#define EGKICDECDMA_BCIAKFBMDOA_OFFSET UNITYSDK_OFFSET(0x16BEB6B0)
#define EGKICDECDMA_DAKKPGAAAAA_OFFSET UNITYSDK_OFFSET(0x16BEB700)
#define EGKICDECDMA_GAJCJIGNKEA_OFFSET UNITYSDK_OFFSET(0x16BEB970)
#define EGKICDECDMA_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0x16BEBA10)
#define EGKICDECDMA_COMPARETO_OFFSET UNITYSDK_OFFSET(0x16BEBA60)

namespace offsets {
struct EGKICDECDMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51386u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMIACAELLDA = 0x10u;
    static constexpr ::std::size_t kField_MEKBJFCFFED = 0x18u;
    static constexpr ::std::size_t kField_MGAKPKNIFKH = 0x20u;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x6E7F0u;
    static constexpr ::std::uint32_t kStatic_EPGKKDGAELG = 0x6E7F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BEB2F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16BEBAD0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x16BEAC90u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x16BEAE10u;
    static constexpr int kSlot_ABKBOGIGAEH = 5;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0x16BEB040u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x16BEB050u;
    static constexpr ::std::uintptr_t kRva_EENBIGGIEAM = 0x16BEB0A0u;
    static constexpr ::std::uintptr_t kRva_OGJNBONLACD = 0x16BEB0B0u;
    static constexpr ::std::uintptr_t kRva_CHADEPPHLCL = 0x16BEB210u;
    static constexpr ::std::uintptr_t kRva_HAIGNFCCNIK = 0x16BEB2B0u;
    static constexpr int kSlot_HAIGNFCCNIK = 6;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16BEB350u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x16BEB3B0u;
    static constexpr ::std::uintptr_t kRva_MENOFPHKCNC = 0x16BEB4B0u;
    static constexpr ::std::uintptr_t kRva_KNKPNFLMPOF = 0x16BEB5C0u;
    static constexpr ::std::uintptr_t kRva_BCIAKFBMDOA = 0x16BEB6B0u;
    static constexpr int kSlot_BCIAKFBMDOA = 7;
    static constexpr ::std::uintptr_t kRva_DAKKPGAAAAA = 0x16BEB700u;
    static constexpr ::std::uintptr_t kRva_GAJCJIGNKEA = 0x16BEB970u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0x16BEBA10u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x16BEBA60u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGKICDECDMA_TypeDefinitionIndex = 51386u;
#pragma pack(push, 1)
class EGKICDECDMA : public ::Il2CppObject {
public:
    using EEBLEKMDPKM = ::EGKICDECDMA__EEBLEKMDPKM;
    ::GGJFAFONDHN* DMIACAELLDA; // 0x10
    ::GGJFAFONDHN* MEKBJFCFFED; // 0x18
    ::RPG::GameCore::EnviromentControlPriority MGAKPKNIFKH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EGKICDECDMA__EEBLEKMDPKM** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::EGKICDECDMA__EEBLEKMDPKM**>(::Il2CppClass::GetStaticFieldFromIndex(EGKICDECDMA_TypeDefinitionIndex, 0x6E7F0u));
    }
    [[nodiscard]] static ::Il2CppList<::GGJFAFONDHN*>** StaticGet_EPGKKDGAELG() noexcept {
        return reinterpret_cast<::Il2CppList<::GGJFAFONDHN*>**>(::Il2CppClass::GetStaticFieldFromIndex(EGKICDECDMA_TypeDefinitionIndex, 0x6E7F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BEB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16BEBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::EGKICDECDMA* (*)(::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x16BEAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::EGKICDECDMA* ACMKLFOMPFC(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGKICDECDMA* (*)(::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x16BEAE10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PLNCKLJOJME = ::RPG::GameCore::EnviromentControlPriority (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0x16BEB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::RPG::GameCore::EnviromentControlPriority PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EnviromentControlPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x16BEB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EENBIGGIEAM = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_EENBIGGIEAM { static constexpr ::std::uintptr_t rva = 0x16BEB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EENBIGGIEAM"; using Fn = Fn_EENBIGGIEAM; };
    ::GGJFAFONDHN* EENBIGGIEAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_EENBIGGIEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_EENBIGGIEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGJNBONLACD = ::System::Void (*)(::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_OGJNBONLACD { static constexpr ::std::uintptr_t rva = 0x16BEB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGJNBONLACD"; using Fn = Fn_OGJNBONLACD; };
    static ::System::Void OGJNBONLACD(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_OGJNBONLACD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_OGJNBONLACD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CHADEPPHLCL = ::System::Boolean (*)(::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_CHADEPPHLCL { static constexpr ::std::uintptr_t rva = 0x16BEB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHADEPPHLCL"; using Fn = Fn_CHADEPPHLCL; };
    static ::System::Boolean CHADEPPHLCL(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_CHADEPPHLCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_CHADEPPHLCL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HAIGNFCCNIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HAIGNFCCNIK { static constexpr ::std::uintptr_t rva = 0x16BEB2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HAIGNFCCNIK"; using Fn = Fn_HAIGNFCCNIK; };
    ::System::Boolean HAIGNFCCNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_HAIGNFCCNIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_HAIGNFCCNIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HAIGNFCCNIK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16BEB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x16BEB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MENOFPHKCNC = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_MENOFPHKCNC { static constexpr ::std::uintptr_t rva = 0x16BEB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MENOFPHKCNC"; using Fn = Fn_MENOFPHKCNC; };
    ::System::Void MENOFPHKCNC(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_MENOFPHKCNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_MENOFPHKCNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNKPNFLMPOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNKPNFLMPOF { static constexpr ::std::uintptr_t rva = 0x16BEB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNKPNFLMPOF"; using Fn = Fn_KNKPNFLMPOF; };
    ::System::Void KNKPNFLMPOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_KNKPNFLMPOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_KNKPNFLMPOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCIAKFBMDOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BCIAKFBMDOA { static constexpr ::std::uintptr_t rva = 0x16BEB6B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BCIAKFBMDOA"; using Fn = Fn_BCIAKFBMDOA; };
    ::System::Boolean BCIAKFBMDOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_BCIAKFBMDOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_BCIAKFBMDOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BCIAKFBMDOA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DAKKPGAAAAA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DAKKPGAAAAA { static constexpr ::std::uintptr_t rva = 0x16BEB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAKKPGAAAAA"; using Fn = Fn_DAKKPGAAAAA; };
    static ::System::Void DAKKPGAAAAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_DAKKPGAAAAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_DAKKPGAAAAA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GAJCJIGNKEA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GAJCJIGNKEA { static constexpr ::std::uintptr_t rva = 0x16BEB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAJCJIGNKEA"; using Fn = Fn_GAJCJIGNKEA; };
    static ::System::Void GAJCJIGNKEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_GAJCJIGNKEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_GAJCJIGNKEA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0x16BEBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::EGKICDECDMA*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x16BEBA60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::EGKICDECDMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::EGKICDECDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::EGKICDECDMA* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGKICDECDMA) == 0x28, "EGKICDECDMA size mismatch");
static_assert(offsetof(EGKICDECDMA, DMIACAELLDA) == 0x10, "EGKICDECDMA.DMIACAELLDA offset mismatch");
static_assert(offsetof(EGKICDECDMA, MEKBJFCFFED) == 0x18, "EGKICDECDMA.MEKBJFCFFED offset mismatch");
static_assert(offsetof(EGKICDECDMA, MGAKPKNIFKH) == 0x20, "EGKICDECDMA.MGAKPKNIFKH offset mismatch");
UNITYSDK_DIAG_POP
