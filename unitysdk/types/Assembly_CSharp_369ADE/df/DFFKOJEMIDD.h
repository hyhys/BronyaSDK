#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFFKOJEMIDD_CTOR_OFFSET UNITYSDK_OFFSET(0xFE138B0)
#define DFFKOJEMIDD_CNAKKGDAKOD_OFFSET UNITYSDK_OFFSET(0xFE13220)
#define DFFKOJEMIDD_MGNLOHIJACL_OFFSET UNITYSDK_OFFSET(0xFE132E0)
#define DFFKOJEMIDD_HBDKFLPAPEA_OFFSET UNITYSDK_OFFSET(0xFE133A0)
#define DFFKOJEMIDD_ADJCCCECBLE_OFFSET UNITYSDK_OFFSET(0xFE13460)
#define DFFKOJEMIDD_FONJBJECHPC_OFFSET UNITYSDK_OFFSET(0xFE13520)
#define DFFKOJEMIDD_PLJEHILABHF_OFFSET UNITYSDK_OFFSET(0xFE135E0)
#define DFFKOJEMIDD_LBOKJCEFOPI_OFFSET UNITYSDK_OFFSET(0xFE136A0)
#define DFFKOJEMIDD_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0xFE13760)
#define DFFKOJEMIDD_PAGLGOBLGDG_OFFSET UNITYSDK_OFFSET(0xFE13860)

namespace offsets {
struct DFFKOJEMIDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76755u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE138B0u;
    static constexpr ::std::uintptr_t kRva_CNAKKGDAKOD = 0xFE13220u;
    static constexpr int kSlot_CNAKKGDAKOD = 4;
    static constexpr ::std::uintptr_t kRva_MGNLOHIJACL = 0xFE132E0u;
    static constexpr int kSlot_MGNLOHIJACL = 5;
    static constexpr ::std::uintptr_t kRva_HBDKFLPAPEA = 0xFE133A0u;
    static constexpr int kSlot_HBDKFLPAPEA = 6;
    static constexpr ::std::uintptr_t kRva_ADJCCCECBLE = 0xFE13460u;
    static constexpr int kSlot_ADJCCCECBLE = 7;
    static constexpr ::std::uintptr_t kRva_FONJBJECHPC = 0xFE13520u;
    static constexpr int kSlot_FONJBJECHPC = 8;
    static constexpr ::std::uintptr_t kRva_PLJEHILABHF = 0xFE135E0u;
    static constexpr int kSlot_PLJEHILABHF = 9;
    static constexpr ::std::uintptr_t kRva_LBOKJCEFOPI = 0xFE136A0u;
    static constexpr int kSlot_LBOKJCEFOPI = 10;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0xFE13760u;
    static constexpr int kSlot_LNGKNPJIOML = 11;
    static constexpr ::std::uintptr_t kRva_PAGLGOBLGDG = 0xFE13860u;
    static constexpr int kSlot_PAGLGOBLGDG = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFFKOJEMIDD_TypeDefinitionIndex = 76755u;
#pragma pack(push, 1)
class DFFKOJEMIDD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE138B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFKOJEMIDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFKOJEMIDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNAKKGDAKOD = ::System::Void (*)(void*, ::LIEJOHNIOKB*, const ::MethodInfo*);
    struct Hook_CNAKKGDAKOD { static constexpr ::std::uintptr_t rva = 0xFE13220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CNAKKGDAKOD"; using Fn = Fn_CNAKKGDAKOD; };
    ::System::Void CNAKKGDAKOD(::LIEJOHNIOKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFKOJEMIDD_CNAKKGDAKOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LIEJOHNIOKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFKOJEMIDD_CNAKKGDAKOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CNAKKGDAKOD(::LIEJOHNIOKB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MGNLOHIJACL = ::System::Void (*)(void*, ::AMJIONEOLPP*, const ::MethodInfo*);
    struct Hook_MGNLOHIJACL { static constexpr ::std::uintptr_t rva = 0xFE132E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MGNLOHIJACL"; using Fn = Fn_MGNLOHIJACL; };
    ::System::Void MGNLOHIJACL(::AMJIONEOLPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFKOJEMIDD_MGNLOHIJACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMJIONEOLPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFKOJEMIDD_MGNLOHIJACL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MGNLOHIJACL(::AMJIONEOLPP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBDKFLPAPEA = ::System::Void (*)(void*, ::JOBGHLBLKME*, const ::MethodInfo*);
    struct Hook_HBDKFLPAPEA { static constexpr ::std::uintptr_t rva = 0xFE133A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HBDKFLPAPEA"; using Fn = Fn_HBDKFLPAPEA; };
    ::System::Void HBDKFLPAPEA(::JOBGHLBLKME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFKOJEMIDD_HBDKFLPAPEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOBGHLBLKME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFKOJEMIDD_HBDKFLPAPEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HBDKFLPAPEA(::JOBGHLBLKME* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ADJCCCECBLE = ::System::Void (*)(void*, ::FHBMNLNOKOJ*, const ::MethodInfo*);
    struct Hook_ADJCCCECBLE { static constexpr ::std::uintptr_t rva = 0xFE13460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ADJCCCECBLE"; using Fn = Fn_ADJCCCECBLE; };
    ::System::Void ADJCCCECBLE(::FHBMNLNOKOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFKOJEMIDD_ADJCCCECBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHBMNLNOKOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFKOJEMIDD_ADJCCCECBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ADJCCCECBLE(::FHBMNLNOKOJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_FONJBJECHPC = ::System::Void (*)(void*, ::OMKDCDIDBIO*, const ::MethodInfo*);
    struct Hook_FONJBJECHPC { static constexpr ::std::uintptr_t rva = 0xFE13520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FONJBJECHPC"; using Fn = Fn_FONJBJECHPC; };
    ::System::Void FONJBJECHPC(::OMKDCDIDBIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFKOJEMIDD_FONJBJECHPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMKDCDIDBIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFKOJEMIDD_FONJBJECHPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FONJBJECHPC(::OMKDCDIDBIO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PLJEHILABHF = ::System::Void (*)(void*, ::IDPMCJEMEFI*, const ::MethodInfo*);
    struct Hook_PLJEHILABHF { static constexpr ::std::uintptr_t rva = 0xFE135E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PLJEHILABHF"; using Fn = Fn_PLJEHILABHF; };
    ::System::Void PLJEHILABHF(::IDPMCJEMEFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFKOJEMIDD_PLJEHILABHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPMCJEMEFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFKOJEMIDD_PLJEHILABHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PLJEHILABHF(::IDPMCJEMEFI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LBOKJCEFOPI = ::System::Void (*)(void*, ::KCNGFCAMLLN*, const ::MethodInfo*);
    struct Hook_LBOKJCEFOPI { static constexpr ::std::uintptr_t rva = 0xFE136A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LBOKJCEFOPI"; using Fn = Fn_LBOKJCEFOPI; };
    ::System::Void LBOKJCEFOPI(::KCNGFCAMLLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFKOJEMIDD_LBOKJCEFOPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCNGFCAMLLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFKOJEMIDD_LBOKJCEFOPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LBOKJCEFOPI(::KCNGFCAMLLN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0xFE13760u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::KLGICPNPKIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFKOJEMIDD_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFKOJEMIDD_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGKNPJIOML(::KLGICPNPKIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_PAGLGOBLGDG = ::System::Void (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*);
    struct Hook_PAGLGOBLGDG { static constexpr ::std::uintptr_t rva = 0xFE13860u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGLGOBLGDG"; using Fn = Fn_PAGLGOBLGDG; };
    ::System::Void PAGLGOBLGDG(::KLGICPNPKIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFFKOJEMIDD_PAGLGOBLGDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFFKOJEMIDD_PAGLGOBLGDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGLGOBLGDG(::KLGICPNPKIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFFKOJEMIDD) == 0x10, "DFFKOJEMIDD size mismatch");
UNITYSDK_DIAG_POP
