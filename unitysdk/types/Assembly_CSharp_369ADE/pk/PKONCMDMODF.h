#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKONCMDMODF_CTOR_OFFSET UNITYSDK_OFFSET(0xD43FC70)
#define PKONCMDMODF_GNPCEAPJJEP_OFFSET UNITYSDK_OFFSET(0xD43FEC0)
#define PKONCMDMODF_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xD43FF10)
#define PKONCMDMODF_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xD440270)
#define PKONCMDMODF_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0xD4404F0)
#define PKONCMDMODF_DPHCEHCGOEM_OFFSET UNITYSDK_OFFSET(0xD440670)
#define PKONCMDMODF_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xD4406D0)
#define PKONCMDMODF_IDNEKNPJPEN_OFFSET UNITYSDK_OFFSET(0xD440050)
#define PKONCMDMODF_MALJCBICJJP_OFFSET UNITYSDK_OFFSET(0xD440470)
#define PKONCMDMODF_BBDMIGKFCMD_OFFSET UNITYSDK_OFFSET(0xD440760)
#define PKONCMDMODF_OEKFFFKKAJM_OFFSET UNITYSDK_OFFSET(0xD440820)
#define PKONCMDMODF_FFLCJNKLJBM_OFFSET UNITYSDK_OFFSET(0xD43FD50)
#define PKONCMDMODF_EEELEDEKKNC_OFFSET UNITYSDK_OFFSET(0xD4408E0)
#define PKONCMDMODF_PIPALCIFPAO_OFFSET UNITYSDK_OFFSET(0xD440930)

namespace offsets {
struct PKONCMDMODF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63775u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGALBOIEFFF = 0x10u;
    static constexpr ::std::size_t kField_OJECEBPCOFL = 0x18u;
    static constexpr ::std::size_t kField_MMIFGMJFLMO = 0x20u;
    static constexpr ::std::size_t kField_PFEIIDCMANG = 0x28u;
    static constexpr ::std::size_t kField_FNHMEHJKBEN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD43FC70u;
    static constexpr ::std::uintptr_t kRva_GNPCEAPJJEP = 0xD43FEC0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xD43FF10u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xD440270u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0xD4404F0u;
    static constexpr ::std::uintptr_t kRva_DPHCEHCGOEM = 0xD440670u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xD4406D0u;
    static constexpr ::std::uintptr_t kRva_IDNEKNPJPEN = 0xD440050u;
    static constexpr ::std::uintptr_t kRva_MALJCBICJJP = 0xD440470u;
    static constexpr ::std::uintptr_t kRva_BBDMIGKFCMD = 0xD440760u;
    static constexpr ::std::uintptr_t kRva_OEKFFFKKAJM = 0xD440820u;
    static constexpr ::std::uintptr_t kRva_FFLCJNKLJBM = 0xD43FD50u;
    static constexpr ::std::uintptr_t kRva_EEELEDEKKNC = 0xD4408E0u;
    static constexpr ::std::uintptr_t kRva_PIPALCIFPAO = 0xD440930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKONCMDMODF_TypeDefinitionIndex = 63775u;
#pragma pack(push, 1)
class PKONCMDMODF : public ::Il2CppObject {
public:
    ::System::String* GGALBOIEFFF; // 0x10
    ::System::String* OJECEBPCOFL; // 0x18
    ::System::String* MMIFGMJFLMO; // 0x20
    ::MHMHDGLNDCJ* PFEIIDCMANG; // 0x28
    ::EMILHGPLJHC* FNHMEHJKBEN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD43FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNPCEAPJJEP = ::System::Void (*)(void*, ::EMILHGPLJHC*, const ::MethodInfo*);
    struct Hook_GNPCEAPJJEP { static constexpr ::std::uintptr_t rva = 0xD43FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNPCEAPJJEP"; using Fn = Fn_GNPCEAPJJEP; };
    ::System::Void GNPCEAPJJEP(::EMILHGPLJHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_GNPCEAPJJEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMILHGPLJHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_GNPCEAPJJEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xD43FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xD440270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0xD4404F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_IECIAPPANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPHCEHCGOEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPHCEHCGOEM { static constexpr ::std::uintptr_t rva = 0xD440670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHCEHCGOEM"; using Fn = Fn_DPHCEHCGOEM; };
    ::System::Void DPHCEHCGOEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_DPHCEHCGOEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_DPHCEHCGOEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xD4406D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDNEKNPJPEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDNEKNPJPEN { static constexpr ::std::uintptr_t rva = 0xD440050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDNEKNPJPEN"; using Fn = Fn_IDNEKNPJPEN; };
    ::System::Void IDNEKNPJPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_IDNEKNPJPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_IDNEKNPJPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MALJCBICJJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MALJCBICJJP { static constexpr ::std::uintptr_t rva = 0xD440470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALJCBICJJP"; using Fn = Fn_MALJCBICJJP; };
    ::System::Void MALJCBICJJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_MALJCBICJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_MALJCBICJJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBDMIGKFCMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBDMIGKFCMD { static constexpr ::std::uintptr_t rva = 0xD440760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBDMIGKFCMD"; using Fn = Fn_BBDMIGKFCMD; };
    ::System::Void BBDMIGKFCMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_BBDMIGKFCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_BBDMIGKFCMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEKFFFKKAJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEKFFFKKAJM { static constexpr ::std::uintptr_t rva = 0xD440820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEKFFFKKAJM"; using Fn = Fn_OEKFFFKKAJM; };
    ::System::Void OEKFFFKKAJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_OEKFFFKKAJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_OEKFFFKKAJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFLCJNKLJBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFLCJNKLJBM { static constexpr ::std::uintptr_t rva = 0xD43FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFLCJNKLJBM"; using Fn = Fn_FFLCJNKLJBM; };
    ::System::Void FFLCJNKLJBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_FFLCJNKLJBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_FFLCJNKLJBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEELEDEKKNC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEELEDEKKNC { static constexpr ::std::uintptr_t rva = 0xD4408E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEELEDEKKNC"; using Fn = Fn_EEELEDEKKNC; };
    ::System::Void EEELEDEKKNC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_EEELEDEKKNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_EEELEDEKKNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIPALCIFPAO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PIPALCIFPAO { static constexpr ::std::uintptr_t rva = 0xD440930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIPALCIFPAO"; using Fn = Fn_PIPALCIFPAO; };
    ::System::Void PIPALCIFPAO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKONCMDMODF_PIPALCIFPAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKONCMDMODF_PIPALCIFPAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKONCMDMODF) == 0x38, "PKONCMDMODF size mismatch");
static_assert(offsetof(PKONCMDMODF, GGALBOIEFFF) == 0x10, "PKONCMDMODF.GGALBOIEFFF offset mismatch");
static_assert(offsetof(PKONCMDMODF, OJECEBPCOFL) == 0x18, "PKONCMDMODF.OJECEBPCOFL offset mismatch");
static_assert(offsetof(PKONCMDMODF, MMIFGMJFLMO) == 0x20, "PKONCMDMODF.MMIFGMJFLMO offset mismatch");
static_assert(offsetof(PKONCMDMODF, PFEIIDCMANG) == 0x28, "PKONCMDMODF.PFEIIDCMANG offset mismatch");
static_assert(offsetof(PKONCMDMODF, FNHMEHJKBEN) == 0x30, "PKONCMDMODF.FNHMEHJKBEN offset mismatch");
UNITYSDK_DIAG_POP
