#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NLFEAECMNAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCCFC940)
#define NLFEAECMNAJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCFEF80)
#define NLFEAECMNAJ_ICLCHHGBOMO_OFFSET UNITYSDK_OFFSET(0xCCFCD30)
#define NLFEAECMNAJ_NOCPJPMDIMA_OFFSET UNITYSDK_OFFSET(0xCCFCDC0)
#define NLFEAECMNAJ_PLFOIHCLAPC_OFFSET UNITYSDK_OFFSET(0xCCFD720)
#define NLFEAECMNAJ_DMGEBMEEKOP_OFFSET UNITYSDK_OFFSET(0xCCFDC20)
#define NLFEAECMNAJ_BCECDOCKJMO_OFFSET UNITYSDK_OFFSET(0xCCFCE50)
#define NLFEAECMNAJ_CFGGKLJOHDI_OFFSET UNITYSDK_OFFSET(0xCCFCF90)
#define NLFEAECMNAJ_CGMAKLJDOHD_OFFSET UNITYSDK_OFFSET(0xCCFD110)
#define NLFEAECMNAJ_FCLDEGPCBKC_OFFSET UNITYSDK_OFFSET(0xCCFD1E0)
#define NLFEAECMNAJ_LBKKGGBHHOA_OFFSET UNITYSDK_OFFSET(0xCCFD360)
#define NLFEAECMNAJ_IFOODPPCJIK_OFFSET UNITYSDK_OFFSET(0xCCFE000)

namespace offsets {
struct NLFEAECMNAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62166u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMOJDBFNICG = 0x10u;
    static constexpr ::std::size_t kField_LIFPJKNOIJK = 0x18u;
    static constexpr ::std::size_t kField_JDBFEPOEEAN = 0x20u;
    static constexpr ::std::size_t kField_PMCKIPFFFAJ = 0x28u;
    static constexpr ::std::size_t kField_COFAKJALIDB = 0x2Cu;
    static constexpr ::std::size_t kField_LGEOEEAHEGA = 0x30u;
    static constexpr ::std::size_t kField_MALNLGHBCCC = 0x34u;
    static constexpr ::std::size_t kField_BNCAIBLOFCA = 0x38u;
    static constexpr ::std::size_t kField_LDCPOKNHAHH = 0x3Cu;
    static constexpr ::std::size_t kField_PAHBJLDKDFN = 0x40u;
    static constexpr ::std::size_t kField_MJEKMGBOCLB = 0x44u;
    static constexpr ::std::size_t kField_PCKOEELFGOJ = 0x48u;
    static constexpr ::std::size_t kField_DLNBFPKBIOD = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_IDJFLOLPMDO = 0x3E6B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCFC940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCCFEF80u;
    static constexpr ::std::uintptr_t kRva_ICLCHHGBOMO = 0xCCFCD30u;
    static constexpr ::std::uintptr_t kRva_NOCPJPMDIMA = 0xCCFCDC0u;
    static constexpr ::std::uintptr_t kRva_PLFOIHCLAPC = 0xCCFD720u;
    static constexpr ::std::uintptr_t kRva_DMGEBMEEKOP = 0xCCFDC20u;
    static constexpr ::std::uintptr_t kRva_BCECDOCKJMO = 0xCCFCE50u;
    static constexpr ::std::uintptr_t kRva_CFGGKLJOHDI = 0xCCFCF90u;
    static constexpr ::std::uintptr_t kRva_CGMAKLJDOHD = 0xCCFD110u;
    static constexpr ::std::uintptr_t kRva_FCLDEGPCBKC = 0xCCFD1E0u;
    static constexpr ::std::uintptr_t kRva_LBKKGGBHHOA = 0xCCFD360u;
    static constexpr ::std::uintptr_t kRva_IFOODPPCJIK = 0xCCFE000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLFEAECMNAJ_TypeDefinitionIndex = 62166u;
#pragma pack(push, 1)
class NLFEAECMNAJ : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3>* AMOJDBFNICG; // 0x10
    ::Il2CppDictionary<::RPG::Client::ListenerDirection, ::System::Single>* LIFPJKNOIJK; // 0x18
    ::Il2CppArray<::System::Single>* JDBFEPOEEAN; // 0x20
    ::System::Single PMCKIPFFFAJ; // 0x28
    ::System::Single COFAKJALIDB; // 0x2C
    ::System::Single LGEOEEAHEGA; // 0x30
    ::System::Single MALNLGHBCCC; // 0x34
    ::System::Single BNCAIBLOFCA; // 0x38
    ::System::Int32 LDCPOKNHAHH; // 0x3C
    ::System::Single PAHBJLDKDFN; // 0x40
    ::System::Single MJEKMGBOCLB; // 0x44
    ::System::Single PCKOEELFGOJ; // 0x48
    ::System::Single DLNBFPKBIOD; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_IDJFLOLPMDO() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(NLFEAECMNAJ_TypeDefinitionIndex, 0x3E6B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCFC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCCFEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ICLCHHGBOMO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICLCHHGBOMO { static constexpr ::std::uintptr_t rva = 0xCCFCD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCHHGBOMO"; using Fn = Fn_ICLCHHGBOMO; };
    ::System::Void ICLCHHGBOMO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_ICLCHHGBOMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_ICLCHHGBOMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOCPJPMDIMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOCPJPMDIMA { static constexpr ::std::uintptr_t rva = 0xCCFCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOCPJPMDIMA"; using Fn = Fn_NOCPJPMDIMA; };
    ::System::Void NOCPJPMDIMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_NOCPJPMDIMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_NOCPJPMDIMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLFOIHCLAPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLFOIHCLAPC { static constexpr ::std::uintptr_t rva = 0xCCFD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFOIHCLAPC"; using Fn = Fn_PLFOIHCLAPC; };
    ::System::Void PLFOIHCLAPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_PLFOIHCLAPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_PLFOIHCLAPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMGEBMEEKOP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMGEBMEEKOP { static constexpr ::std::uintptr_t rva = 0xCCFDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGEBMEEKOP"; using Fn = Fn_DMGEBMEEKOP; };
    ::System::Void DMGEBMEEKOP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_DMGEBMEEKOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_DMGEBMEEKOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCECDOCKJMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCECDOCKJMO { static constexpr ::std::uintptr_t rva = 0xCCFCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCECDOCKJMO"; using Fn = Fn_BCECDOCKJMO; };
    ::System::Void BCECDOCKJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_BCECDOCKJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_BCECDOCKJMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFGGKLJOHDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFGGKLJOHDI { static constexpr ::std::uintptr_t rva = 0xCCFCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGGKLJOHDI"; using Fn = Fn_CFGGKLJOHDI; };
    ::System::Void CFGGKLJOHDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_CFGGKLJOHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_CFGGKLJOHDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGMAKLJDOHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGMAKLJDOHD { static constexpr ::std::uintptr_t rva = 0xCCFD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGMAKLJDOHD"; using Fn = Fn_CGMAKLJDOHD; };
    ::System::Void CGMAKLJDOHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_CGMAKLJDOHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_CGMAKLJDOHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCLDEGPCBKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCLDEGPCBKC { static constexpr ::std::uintptr_t rva = 0xCCFD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCLDEGPCBKC"; using Fn = Fn_FCLDEGPCBKC; };
    ::System::Void FCLDEGPCBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_FCLDEGPCBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_FCLDEGPCBKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBKKGGBHHOA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LBKKGGBHHOA { static constexpr ::std::uintptr_t rva = 0xCCFD360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKKGGBHHOA"; using Fn = Fn_LBKKGGBHHOA; };
    ::System::Void LBKKGGBHHOA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_LBKKGGBHHOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_LBKKGGBHHOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFOODPPCJIK = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::ListenerDirection, const ::MethodInfo*);
    struct Hook_IFOODPPCJIK { static constexpr ::std::uintptr_t rva = 0xCCFE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOODPPCJIK"; using Fn = Fn_IFOODPPCJIK; };
    ::UnityEngine::Vector3 IFOODPPCJIK(::RPG::Client::ListenerDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLFEAECMNAJ_IFOODPPCJIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::ListenerDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLFEAECMNAJ_IFOODPPCJIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLFEAECMNAJ) == 0x50, "NLFEAECMNAJ size mismatch");
static_assert(offsetof(NLFEAECMNAJ, AMOJDBFNICG) == 0x10, "NLFEAECMNAJ.AMOJDBFNICG offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, LIFPJKNOIJK) == 0x18, "NLFEAECMNAJ.LIFPJKNOIJK offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, JDBFEPOEEAN) == 0x20, "NLFEAECMNAJ.JDBFEPOEEAN offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, PMCKIPFFFAJ) == 0x28, "NLFEAECMNAJ.PMCKIPFFFAJ offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, COFAKJALIDB) == 0x2C, "NLFEAECMNAJ.COFAKJALIDB offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, LGEOEEAHEGA) == 0x30, "NLFEAECMNAJ.LGEOEEAHEGA offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, MALNLGHBCCC) == 0x34, "NLFEAECMNAJ.MALNLGHBCCC offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, BNCAIBLOFCA) == 0x38, "NLFEAECMNAJ.BNCAIBLOFCA offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, LDCPOKNHAHH) == 0x3C, "NLFEAECMNAJ.LDCPOKNHAHH offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, PAHBJLDKDFN) == 0x40, "NLFEAECMNAJ.PAHBJLDKDFN offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, MJEKMGBOCLB) == 0x44, "NLFEAECMNAJ.MJEKMGBOCLB offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, PCKOEELFGOJ) == 0x48, "NLFEAECMNAJ.PCKOEELFGOJ offset mismatch");
static_assert(offsetof(NLFEAECMNAJ, DLNBFPKBIOD) == 0x4C, "NLFEAECMNAJ.DLNBFPKBIOD offset mismatch");
UNITYSDK_DIAG_POP
