#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLICCGLCDMG_CTOR_OFFSET UNITYSDK_OFFSET(0xC478770)
#define KLICCGLCDMG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC477820)
#define KLICCGLCDMG_ONALLOC_OFFSET UNITYSDK_OFFSET(0xC477880)
#define KLICCGLCDMG_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xC4779E0)
#define KLICCGLCDMG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC477A80)
#define KLICCGLCDMG_BPKLMEIBEMO_OFFSET UNITYSDK_OFFSET(0xC477B00)
#define KLICCGLCDMG_NEBIOHHLBAM_OFFSET UNITYSDK_OFFSET(0xC478200)
#define KLICCGLCDMG_MLLBDINLNAJ_OFFSET UNITYSDK_OFFSET(0xC477B70)
#define KLICCGLCDMG_MDBPJFPJNKM_OFFSET UNITYSDK_OFFSET(0xC4783E0)
#define KLICCGLCDMG_FJMNICBDENM_OFFSET UNITYSDK_OFFSET(0xC478510)

namespace offsets {
struct KLICCGLCDMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76759u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJLKOPBCILN = 0x10u;
    static constexpr ::std::size_t kField_KENJIEFJKBD = 0x40u;
    static constexpr ::std::size_t kField_KNFGKJPLGOA = 0x48u;
    static constexpr ::std::size_t kField_IADKADILOMA = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC478770u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC477820u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xC477880u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xC4779E0u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC477A80u;
    static constexpr ::std::uintptr_t kRva_BPKLMEIBEMO = 0xC477B00u;
    static constexpr ::std::uintptr_t kRva_NEBIOHHLBAM = 0xC478200u;
    static constexpr ::std::uintptr_t kRva_MLLBDINLNAJ = 0xC477B70u;
    static constexpr ::std::uintptr_t kRva_MDBPJFPJNKM = 0xC4783E0u;
    static constexpr ::std::uintptr_t kRva_FJMNICBDENM = 0xC478510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLICCGLCDMG_TypeDefinitionIndex = 76759u;
#pragma pack(push, 1)
class KLICCGLCDMG : public ::Il2CppObject {
public:
    using GPIKLGNBPHC = ::KLICCGLCDMG__GPIKLGNBPHC;
    ::std::uint8_t MJLKOPBCILN[0x30]; // 0x10 (opaque: KDFOAKHBHEH)
    ::CCPEGENJFIH* KENJIEFJKBD; // 0x40
    ::CCPEGENJFIH* KNFGKJPLGOA; // 0x48
    ::CCPEGENJFIH* IADKADILOMA; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC478770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLICCGLCDMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLICCGLCDMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC477820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLICCGLCDMG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLICCGLCDMG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xC477880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLICCGLCDMG_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLICCGLCDMG_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xC4779E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLICCGLCDMG_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLICCGLCDMG_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::EFIDOJDHNGJ*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC477A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::EFIDOJDHNGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLICCGLCDMG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFIDOJDHNGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLICCGLCDMG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPKLMEIBEMO = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_BPKLMEIBEMO { static constexpr ::std::uintptr_t rva = 0xC477B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPKLMEIBEMO"; using Fn = Fn_BPKLMEIBEMO; };
    ::KCNGFCAMLLN* BPKLMEIBEMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLICCGLCDMG_BPKLMEIBEMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLICCGLCDMG_BPKLMEIBEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEBIOHHLBAM = ::KCNGFCAMLLN* (*)(::KLICCGLCDMG__GPIKLGNBPHC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NEBIOHHLBAM { static constexpr ::std::uintptr_t rva = 0xC478200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEBIOHHLBAM"; using Fn = Fn_NEBIOHHLBAM; };
    static ::KCNGFCAMLLN* NEBIOHHLBAM(::KLICCGLCDMG__GPIKLGNBPHC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLICCGLCDMG_NEBIOHHLBAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(::KLICCGLCDMG__GPIKLGNBPHC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLICCGLCDMG_NEBIOHHLBAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MLLBDINLNAJ = ::System::Void (*)(void*, ::KLICCGLCDMG__GPIKLGNBPHC*, const ::MethodInfo*);
    struct Hook_MLLBDINLNAJ { static constexpr ::std::uintptr_t rva = 0xC477B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLBDINLNAJ"; using Fn = Fn_MLLBDINLNAJ; };
    ::System::Void MLLBDINLNAJ(::KLICCGLCDMG__GPIKLGNBPHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLICCGLCDMG_MLLBDINLNAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLICCGLCDMG__GPIKLGNBPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLICCGLCDMG_MLLBDINLNAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDBPJFPJNKM = ::System::Boolean (*)(void*, ::KLICCGLCDMG__GPIKLGNBPHC*, const ::MethodInfo*);
    struct Hook_MDBPJFPJNKM { static constexpr ::std::uintptr_t rva = 0xC4783E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDBPJFPJNKM"; using Fn = Fn_MDBPJFPJNKM; };
    ::System::Boolean MDBPJFPJNKM(::KLICCGLCDMG__GPIKLGNBPHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLICCGLCDMG_MDBPJFPJNKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KLICCGLCDMG__GPIKLGNBPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLICCGLCDMG_MDBPJFPJNKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJMNICBDENM = ::System::Void (*)(void*, ::KLICCGLCDMG__GPIKLGNBPHC*, const ::MethodInfo*);
    struct Hook_FJMNICBDENM { static constexpr ::std::uintptr_t rva = 0xC478510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMNICBDENM"; using Fn = Fn_FJMNICBDENM; };
    ::System::Void FJMNICBDENM(::KLICCGLCDMG__GPIKLGNBPHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLICCGLCDMG_FJMNICBDENM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLICCGLCDMG__GPIKLGNBPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLICCGLCDMG_FJMNICBDENM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLICCGLCDMG) == 0x58, "KLICCGLCDMG size mismatch");
static_assert(offsetof(KLICCGLCDMG, MJLKOPBCILN) == 0x10, "KLICCGLCDMG.MJLKOPBCILN offset mismatch");
static_assert(offsetof(KLICCGLCDMG, KENJIEFJKBD) == 0x40, "KLICCGLCDMG.KENJIEFJKBD offset mismatch");
static_assert(offsetof(KLICCGLCDMG, KNFGKJPLGOA) == 0x48, "KLICCGLCDMG.KNFGKJPLGOA offset mismatch");
static_assert(offsetof(KLICCGLCDMG, IADKADILOMA) == 0x50, "KLICCGLCDMG.IADKADILOMA offset mismatch");
UNITYSDK_DIAG_POP
