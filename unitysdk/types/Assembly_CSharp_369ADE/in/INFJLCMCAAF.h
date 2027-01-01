#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INFJLCMCAAF_CFBMGMEJIOJ_OFFSET UNITYSDK_OFFSET(0xBEA6690)
#define INFJLCMCAAF_LAMPGIGAJEM_OFFSET UNITYSDK_OFFSET(0xBEA67D0)
#define INFJLCMCAAF_OLDCMEBDLAC_OFFSET UNITYSDK_OFFSET(0xBEA6AD0)
#define INFJLCMCAAF_DIHLJFHEBPN_OFFSET UNITYSDK_OFFSET(0xBEA6DF0)
#define INFJLCMCAAF_NCOIPMGJGND_OFFSET UNITYSDK_OFFSET(0xBEA7100)
#define INFJLCMCAAF_MIGCNHENDDK_OFFSET UNITYSDK_OFFSET(0xBEA72C0)
#define INFJLCMCAAF_MELAOLCFLOK_OFFSET UNITYSDK_OFFSET(0xBEA74A0)
#define INFJLCMCAAF_KAEBJMJHGDE_OFFSET UNITYSDK_OFFSET(0xBEA7660)
#define INFJLCMCAAF_MNAIHGMEANF_OFFSET UNITYSDK_OFFSET(0xBEA7840)
#define INFJLCMCAAF_OGDCCBONKEG_OFFSET UNITYSDK_OFFSET(0xBEA7A20)
#define INFJLCMCAAF_APKBBBIPAGI_OFFSET UNITYSDK_OFFSET(0xBEA7C00)
#define INFJLCMCAAF_CCGFCIFAJLI_OFFSET UNITYSDK_OFFSET(0xBEA7CD0)
#define INFJLCMCAAF_AKPONJDPFDO_OFFSET UNITYSDK_OFFSET(0xBEA7D90)
#define INFJLCMCAAF_MOHHNAODNKI_OFFSET UNITYSDK_OFFSET(0xBEA7ED0)
#define INFJLCMCAAF_GPHMFNDCCGG_OFFSET UNITYSDK_OFFSET(0xBEA7F60)

namespace offsets {
struct INFJLCMCAAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70217u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CFBMGMEJIOJ = 0xBEA6690u;
    static constexpr ::std::uintptr_t kRva_LAMPGIGAJEM = 0xBEA67D0u;
    static constexpr ::std::uintptr_t kRva_OLDCMEBDLAC = 0xBEA6AD0u;
    static constexpr ::std::uintptr_t kRva_DIHLJFHEBPN = 0xBEA6DF0u;
    static constexpr ::std::uintptr_t kRva_NCOIPMGJGND = 0xBEA7100u;
    static constexpr ::std::uintptr_t kRva_MIGCNHENDDK = 0xBEA72C0u;
    static constexpr ::std::uintptr_t kRva_MELAOLCFLOK = 0xBEA74A0u;
    static constexpr ::std::uintptr_t kRva_KAEBJMJHGDE = 0xBEA7660u;
    static constexpr ::std::uintptr_t kRva_MNAIHGMEANF = 0xBEA7840u;
    static constexpr ::std::uintptr_t kRva_OGDCCBONKEG = 0xBEA7A20u;
    static constexpr ::std::uintptr_t kRva_APKBBBIPAGI = 0xBEA7C00u;
    static constexpr ::std::uintptr_t kRva_CCGFCIFAJLI = 0xBEA7CD0u;
    static constexpr ::std::uintptr_t kRva_AKPONJDPFDO = 0xBEA7D90u;
    static constexpr ::std::uintptr_t kRva_MOHHNAODNKI = 0xBEA7ED0u;
    static constexpr ::std::uintptr_t kRva_GPHMFNDCCGG = 0xBEA7F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INFJLCMCAAF_TypeDefinitionIndex = 70217u;
#pragma pack(push, 1)
class INFJLCMCAAF : public ::Il2CppObject {
public:
    using u_u_O = ::INFJLCMCAAF__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CFBMGMEJIOJ = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFBMGMEJIOJ { static constexpr ::std::uintptr_t rva = 0xBEA6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFBMGMEJIOJ"; using Fn = Fn_CFBMGMEJIOJ; };
    static ::System::Void CFBMGMEJIOJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_CFBMGMEJIOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_CFBMGMEJIOJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LAMPGIGAJEM = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_LAMPGIGAJEM { static constexpr ::std::uintptr_t rva = 0xBEA67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAMPGIGAJEM"; using Fn = Fn_LAMPGIGAJEM; };
    static ::DILNLDDKOCN* LAMPGIGAJEM(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_LAMPGIGAJEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_LAMPGIGAJEM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OLDCMEBDLAC = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_OLDCMEBDLAC { static constexpr ::std::uintptr_t rva = 0xBEA6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLDCMEBDLAC"; using Fn = Fn_OLDCMEBDLAC; };
    static ::DILNLDDKOCN* OLDCMEBDLAC(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_OLDCMEBDLAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_OLDCMEBDLAC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DIHLJFHEBPN = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIHLJFHEBPN { static constexpr ::std::uintptr_t rva = 0xBEA6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIHLJFHEBPN"; using Fn = Fn_DIHLJFHEBPN; };
    static ::System::Void DIHLJFHEBPN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_DIHLJFHEBPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_DIHLJFHEBPN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NCOIPMGJGND = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_NCOIPMGJGND { static constexpr ::std::uintptr_t rva = 0xBEA7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCOIPMGJGND"; using Fn = Fn_NCOIPMGJGND; };
    static ::DILNLDDKOCN* NCOIPMGJGND(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_NCOIPMGJGND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_NCOIPMGJGND_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MIGCNHENDDK = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_MIGCNHENDDK { static constexpr ::std::uintptr_t rva = 0xBEA72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIGCNHENDDK"; using Fn = Fn_MIGCNHENDDK; };
    static ::DILNLDDKOCN* MIGCNHENDDK(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_MIGCNHENDDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_MIGCNHENDDK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MELAOLCFLOK = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_MELAOLCFLOK { static constexpr ::std::uintptr_t rva = 0xBEA74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MELAOLCFLOK"; using Fn = Fn_MELAOLCFLOK; };
    static ::DILNLDDKOCN* MELAOLCFLOK(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_MELAOLCFLOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_MELAOLCFLOK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KAEBJMJHGDE = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_KAEBJMJHGDE { static constexpr ::std::uintptr_t rva = 0xBEA7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAEBJMJHGDE"; using Fn = Fn_KAEBJMJHGDE; };
    static ::DILNLDDKOCN* KAEBJMJHGDE(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_KAEBJMJHGDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_KAEBJMJHGDE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MNAIHGMEANF = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_MNAIHGMEANF { static constexpr ::std::uintptr_t rva = 0xBEA7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNAIHGMEANF"; using Fn = Fn_MNAIHGMEANF; };
    static ::DILNLDDKOCN* MNAIHGMEANF(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_MNAIHGMEANF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_MNAIHGMEANF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OGDCCBONKEG = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_OGDCCBONKEG { static constexpr ::std::uintptr_t rva = 0xBEA7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGDCCBONKEG"; using Fn = Fn_OGDCCBONKEG; };
    static ::DILNLDDKOCN* OGDCCBONKEG(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_OGDCCBONKEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_OGDCCBONKEG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_APKBBBIPAGI = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_APKBBBIPAGI { static constexpr ::std::uintptr_t rva = 0xBEA7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKBBBIPAGI"; using Fn = Fn_APKBBBIPAGI; };
    static ::System::Void APKBBBIPAGI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_APKBBBIPAGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_APKBBBIPAGI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CCGFCIFAJLI = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_CCGFCIFAJLI { static constexpr ::std::uintptr_t rva = 0xBEA7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCGFCIFAJLI"; using Fn = Fn_CCGFCIFAJLI; };
    static ::DILNLDDKOCN* CCGFCIFAJLI(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_CCGFCIFAJLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_CCGFCIFAJLI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AKPONJDPFDO = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKPONJDPFDO { static constexpr ::std::uintptr_t rva = 0xBEA7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPONJDPFDO"; using Fn = Fn_AKPONJDPFDO; };
    static ::System::Void AKPONJDPFDO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_AKPONJDPFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_AKPONJDPFDO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MOHHNAODNKI = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_MOHHNAODNKI { static constexpr ::std::uintptr_t rva = 0xBEA7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOHHNAODNKI"; using Fn = Fn_MOHHNAODNKI; };
    static ::DILNLDDKOCN* MOHHNAODNKI(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_MOHHNAODNKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_MOHHNAODNKI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GPHMFNDCCGG = ::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_GPHMFNDCCGG { static constexpr ::std::uintptr_t rva = 0xBEA7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHMFNDCCGG"; using Fn = Fn_GPHMFNDCCGG; };
    static ::DILNLDDKOCN* GPHMFNDCCGG(::MKJBLEPELNC* a1, ::NHHMEPILLHL a2, ::PKHKEEKIODC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFJLCMCAAF_GPHMFNDCCGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILNLDDKOCN* (*)(::MKJBLEPELNC*, ::NHHMEPILLHL, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFJLCMCAAF_GPHMFNDCCGG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INFJLCMCAAF) == 0x10, "INFJLCMCAAF size mismatch");
UNITYSDK_DIAG_POP
