#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCPFKELPBKE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8765E0)
#define DCPFKELPBKE_LPDKNHAKBIB_OFFSET UNITYSDK_OFFSET(0xF8765F0)
#define DCPFKELPBKE_IDFOCPPCJKA_OFFSET UNITYSDK_OFFSET(0xF876AE0)
#define DCPFKELPBKE_ECEHFKCKAHN_OFFSET UNITYSDK_OFFSET(0xF876E10)
#define DCPFKELPBKE_NPKJGFPMFDI_OFFSET UNITYSDK_OFFSET(0xF876CB0)
#define DCPFKELPBKE_IMMCGGBOJLJ_OFFSET UNITYSDK_OFFSET(0xF876C50)
#define DCPFKELPBKE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF876F00)
#define DCPFKELPBKE_INPBAJILMGA_OFFSET UNITYSDK_OFFSET(0xF876690)
#define DCPFKELPBKE_LJOIHKFCNGO_OFFSET UNITYSDK_OFFSET(0xF876F80)
#define DCPFKELPBKE_JPNGAKDELBI_OFFSET UNITYSDK_OFFSET(0xF877C10)
#define DCPFKELPBKE_HAHNPMFKIFD_OFFSET UNITYSDK_OFFSET(0xF8774A0)
#define DCPFKELPBKE_FHAOCBGJHCI_OFFSET UNITYSDK_OFFSET(0xF877540)
#define DCPFKELPBKE_FNOJPOLHABL_OFFSET UNITYSDK_OFFSET(0xF877F50)
#define DCPFKELPBKE_MAFMDODFBKH_OFFSET UNITYSDK_OFFSET(0xF877980)
#define DCPFKELPBKE_NPOBMPJKIAP_OFFSET UNITYSDK_OFFSET(0xF8772B0)
#define DCPFKELPBKE_DNOGADBCNNB_OFFSET UNITYSDK_OFFSET(0xF877E40)
#define DCPFKELPBKE_ONHHEPDFHBI_OFFSET UNITYSDK_OFFSET(0xF878430)
#define DCPFKELPBKE_NAMEEJKPAGM_OFFSET UNITYSDK_OFFSET(0xF878540)

namespace offsets {
struct DCPFKELPBKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87393u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJEEIHDLOPP = 0x10u;
    static constexpr ::std::size_t kField_HFEKGBMDCAD = 0x18u;
    static constexpr ::std::size_t kField_NFAHNIKHFLA = 0x20u;
    static constexpr ::std::size_t kField_IBJKJNGIMPC = 0x21u;
    static constexpr ::std::size_t kField_BAICKEFDGLF = 0x22u;
    static constexpr ::std::size_t kField_BKJIDANPEBO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8765E0u;
    static constexpr ::std::uintptr_t kRva_LPDKNHAKBIB = 0xF8765F0u;
    static constexpr ::std::uintptr_t kRva_IDFOCPPCJKA = 0xF876AE0u;
    static constexpr ::std::uintptr_t kRva_ECEHFKCKAHN = 0xF876E10u;
    static constexpr ::std::uintptr_t kRva_NPKJGFPMFDI = 0xF876CB0u;
    static constexpr ::std::uintptr_t kRva_IMMCGGBOJLJ = 0xF876C50u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF876F00u;
    static constexpr ::std::uintptr_t kRva_INPBAJILMGA = 0xF876690u;
    static constexpr ::std::uintptr_t kRva_LJOIHKFCNGO = 0xF876F80u;
    static constexpr ::std::uintptr_t kRva_JPNGAKDELBI = 0xF877C10u;
    static constexpr ::std::uintptr_t kRva_HAHNPMFKIFD = 0xF8774A0u;
    static constexpr ::std::uintptr_t kRva_FHAOCBGJHCI = 0xF877540u;
    static constexpr ::std::uintptr_t kRva_FNOJPOLHABL = 0xF877F50u;
    static constexpr ::std::uintptr_t kRva_MAFMDODFBKH = 0xF877980u;
    static constexpr ::std::uintptr_t kRva_NPOBMPJKIAP = 0xF8772B0u;
    static constexpr ::std::uintptr_t kRva_DNOGADBCNNB = 0xF877E40u;
    static constexpr ::std::uintptr_t kRva_ONHHEPDFHBI = 0xF878430u;
    static constexpr ::std::uintptr_t kRva_NAMEEJKPAGM = 0xF878540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCPFKELPBKE_TypeDefinitionIndex = 87393u;
#pragma pack(push, 1)
class DCPFKELPBKE : public ::Il2CppObject {
public:
    ::UnityEngine::Coroutine* KJEEIHDLOPP; // 0x10
    ::FNILMNCOPHC* HFEKGBMDCAD; // 0x18
    ::System::Boolean NFAHNIKHFLA; // 0x20
    ::System::Boolean IBJKJNGIMPC; // 0x21
    ::System::Boolean BAICKEFDGLF; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::Single BKJIDANPEBO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNILMNCOPHC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8765E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNILMNCOPHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNILMNCOPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPDKNHAKBIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPDKNHAKBIB { static constexpr ::std::uintptr_t rva = 0xF8765F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPDKNHAKBIB"; using Fn = Fn_LPDKNHAKBIB; };
    ::System::Void LPDKNHAKBIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_LPDKNHAKBIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_LPDKNHAKBIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDFOCPPCJKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDFOCPPCJKA { static constexpr ::std::uintptr_t rva = 0xF876AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDFOCPPCJKA"; using Fn = Fn_IDFOCPPCJKA; };
    ::System::Void IDFOCPPCJKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_IDFOCPPCJKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_IDFOCPPCJKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECEHFKCKAHN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ECEHFKCKAHN { static constexpr ::std::uintptr_t rva = 0xF876E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEHFKCKAHN"; using Fn = Fn_ECEHFKCKAHN; };
    ::System::Void ECEHFKCKAHN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_ECEHFKCKAHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_ECEHFKCKAHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPKJGFPMFDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPKJGFPMFDI { static constexpr ::std::uintptr_t rva = 0xF876CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPKJGFPMFDI"; using Fn = Fn_NPKJGFPMFDI; };
    ::System::Void NPKJGFPMFDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_NPKJGFPMFDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_NPKJGFPMFDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMMCGGBOJLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMMCGGBOJLJ { static constexpr ::std::uintptr_t rva = 0xF876C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMMCGGBOJLJ"; using Fn = Fn_IMMCGGBOJLJ; };
    ::System::Void IMMCGGBOJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_IMMCGGBOJLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_IMMCGGBOJLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF876F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INPBAJILMGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INPBAJILMGA { static constexpr ::std::uintptr_t rva = 0xF876690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPBAJILMGA"; using Fn = Fn_INPBAJILMGA; };
    ::System::Void INPBAJILMGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_INPBAJILMGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_INPBAJILMGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJOIHKFCNGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOIHKFCNGO { static constexpr ::std::uintptr_t rva = 0xF876F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJOIHKFCNGO"; using Fn = Fn_LJOIHKFCNGO; };
    ::System::Void LJOIHKFCNGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_LJOIHKFCNGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_LJOIHKFCNGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPNGAKDELBI = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JPNGAKDELBI { static constexpr ::std::uintptr_t rva = 0xF877C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNGAKDELBI"; using Fn = Fn_JPNGAKDELBI; };
    ::System::Boolean JPNGAKDELBI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_JPNGAKDELBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_JPNGAKDELBI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAHNPMFKIFD = ::System::Int32 (*)(::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HAHNPMFKIFD { static constexpr ::std::uintptr_t rva = 0xF8774A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAHNPMFKIFD"; using Fn = Fn_HAHNPMFKIFD; };
    static ::System::Int32 HAHNPMFKIFD(::Il2CppList<::System::UInt32>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_HAHNPMFKIFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_HAHNPMFKIFD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FHAOCBGJHCI = ::Il2CppList<::GNEEDEDGCOI>* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHAOCBGJHCI { static constexpr ::std::uintptr_t rva = 0xF877540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAOCBGJHCI"; using Fn = Fn_FHAOCBGJHCI; };
    static ::Il2CppList<::GNEEDEDGCOI>* FHAOCBGJHCI(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_FHAOCBGJHCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GNEEDEDGCOI>* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_FHAOCBGJHCI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FNOJPOLHABL = ::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FNOJPOLHABL { static constexpr ::std::uintptr_t rva = 0xF877F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNOJPOLHABL"; using Fn = Fn_FNOJPOLHABL; };
    static ::System::UInt32 FNOJPOLHABL(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::UInt32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_FNOJPOLHABL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_FNOJPOLHABL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MAFMDODFBKH = ::Il2CppList<::GNEEDEDGCOI>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MAFMDODFBKH { static constexpr ::std::uintptr_t rva = 0xF877980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFMDODFBKH"; using Fn = Fn_MAFMDODFBKH; };
    ::Il2CppList<::GNEEDEDGCOI>* MAFMDODFBKH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_MAFMDODFBKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GNEEDEDGCOI>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_MAFMDODFBKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPOBMPJKIAP = ::HIJPIJFOOCN* (*)(const ::MethodInfo*);
    struct Hook_NPOBMPJKIAP { static constexpr ::std::uintptr_t rva = 0xF8772B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPOBMPJKIAP"; using Fn = Fn_NPOBMPJKIAP; };
    static ::HIJPIJFOOCN* NPOBMPJKIAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_NPOBMPJKIAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIJPIJFOOCN* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_NPOBMPJKIAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DNOGADBCNNB = ::BDHINPLKOPK* (*)(const ::MethodInfo*);
    struct Hook_DNOGADBCNNB { static constexpr ::std::uintptr_t rva = 0xF877E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNOGADBCNNB"; using Fn = Fn_DNOGADBCNNB; };
    static ::BDHINPLKOPK* DNOGADBCNNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_DNOGADBCNNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDHINPLKOPK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_DNOGADBCNNB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ONHHEPDFHBI = ::GNOCLCNNAPD* (*)(const ::MethodInfo*);
    struct Hook_ONHHEPDFHBI { static constexpr ::std::uintptr_t rva = 0xF878430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONHHEPDFHBI"; using Fn = Fn_ONHHEPDFHBI; };
    static ::GNOCLCNNAPD* ONHHEPDFHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_ONHHEPDFHBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNOCLCNNAPD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_ONHHEPDFHBI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NAMEEJKPAGM = ::IDCOJJANCCK* (*)(const ::MethodInfo*);
    struct Hook_NAMEEJKPAGM { static constexpr ::std::uintptr_t rva = 0xF878540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAMEEJKPAGM"; using Fn = Fn_NAMEEJKPAGM; };
    static ::IDCOJJANCCK* NAMEEJKPAGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPFKELPBKE_NAMEEJKPAGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPFKELPBKE_NAMEEJKPAGM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCPFKELPBKE) == 0x28, "DCPFKELPBKE size mismatch");
static_assert(offsetof(DCPFKELPBKE, KJEEIHDLOPP) == 0x10, "DCPFKELPBKE.KJEEIHDLOPP offset mismatch");
static_assert(offsetof(DCPFKELPBKE, HFEKGBMDCAD) == 0x18, "DCPFKELPBKE.HFEKGBMDCAD offset mismatch");
static_assert(offsetof(DCPFKELPBKE, NFAHNIKHFLA) == 0x20, "DCPFKELPBKE.NFAHNIKHFLA offset mismatch");
static_assert(offsetof(DCPFKELPBKE, IBJKJNGIMPC) == 0x21, "DCPFKELPBKE.IBJKJNGIMPC offset mismatch");
static_assert(offsetof(DCPFKELPBKE, BAICKEFDGLF) == 0x22, "DCPFKELPBKE.BAICKEFDGLF offset mismatch");
static_assert(offsetof(DCPFKELPBKE, BKJIDANPEBO) == 0x24, "DCPFKELPBKE.BKJIDANPEBO offset mismatch");
UNITYSDK_DIAG_POP
