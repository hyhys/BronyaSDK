#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBCCLHAFAMN_CTOR_OFFSET UNITYSDK_OFFSET(0xC5BB430)
#define LBCCLHAFAMN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC5BB4C0)
#define LBCCLHAFAMN_JKHJOCACCKM_OFFSET UNITYSDK_OFFSET(0xC5BB650)
#define LBCCLHAFAMN_DCAOBJCEPIF_OFFSET UNITYSDK_OFFSET(0xC5BB790)
#define LBCCLHAFAMN_GLOHPOEEDIL_OFFSET UNITYSDK_OFFSET(0xC5BB8D0)
#define LBCCLHAFAMN_CFJAPGGMFNI_OFFSET UNITYSDK_OFFSET(0xC5BBA40)
#define LBCCLHAFAMN_BDIFPBENGML_OFFSET UNITYSDK_OFFSET(0xC5BCA20)
#define LBCCLHAFAMN_MMFACEJHGJN_OFFSET UNITYSDK_OFFSET(0xC5BC8C0)
#define LBCCLHAFAMN_EOMNCNELDFH_OFFSET UNITYSDK_OFFSET(0xC5BBD10)
#define LBCCLHAFAMN_ADPICEAECKA_OFFSET UNITYSDK_OFFSET(0xC5BBD70)
#define LBCCLHAFAMN_EGDOOJPOCCB_OFFSET UNITYSDK_OFFSET(0xC5BBFE0)
#define LBCCLHAFAMN_ONODJCBNDEH_OFFSET UNITYSDK_OFFSET(0xC5BCBC0)
#define LBCCLHAFAMN_GDGOJAEAFHN_OFFSET UNITYSDK_OFFSET(0xC5BCC80)
#define LBCCLHAFAMN_HAHPNLFHDPF_OFFSET UNITYSDK_OFFSET(0xC5BD2A0)
#define LBCCLHAFAMN_MODOLNPOBFH_OFFSET UNITYSDK_OFFSET(0xC5BD8D0)
#define LBCCLHAFAMN_COUNTENEMYALIVE_B_2_0_OFFSET UNITYSDK_OFFSET(0xC5BD940)
#define LBCCLHAFAMN_COUNTALLYALIVE_B_3_0_OFFSET UNITYSDK_OFFSET(0xC5BD9E0)

namespace offsets {
struct LBCCLHAFAMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82282u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_JCOMCPIHLLN = 0x20u;
    static constexpr ::std::size_t kField_HCDNPOKJDCA = 0x28u;
    static constexpr ::std::size_t kField_DMAAALKDBFD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5BB430u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC5BB4C0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_JKHJOCACCKM = 0xC5BB650u;
    static constexpr ::std::uintptr_t kRva_DCAOBJCEPIF = 0xC5BB790u;
    static constexpr ::std::uintptr_t kRva_GLOHPOEEDIL = 0xC5BB8D0u;
    static constexpr ::std::uintptr_t kRva_CFJAPGGMFNI = 0xC5BBA40u;
    static constexpr ::std::uintptr_t kRva_BDIFPBENGML = 0xC5BCA20u;
    static constexpr ::std::uintptr_t kRva_MMFACEJHGJN = 0xC5BC8C0u;
    static constexpr ::std::uintptr_t kRva_EOMNCNELDFH = 0xC5BBD10u;
    static constexpr ::std::uintptr_t kRva_ADPICEAECKA = 0xC5BBD70u;
    static constexpr ::std::uintptr_t kRva_EGDOOJPOCCB = 0xC5BBFE0u;
    static constexpr ::std::uintptr_t kRva_ONODJCBNDEH = 0xC5BCBC0u;
    static constexpr ::std::uintptr_t kRva_GDGOJAEAFHN = 0xC5BCC80u;
    static constexpr ::std::uintptr_t kRva_HAHPNLFHDPF = 0xC5BD2A0u;
    static constexpr ::std::uintptr_t kRva_MODOLNPOBFH = 0xC5BD8D0u;
    static constexpr ::std::uintptr_t kRva_u_u_CountEnemyAlive_b_u_2_0 = 0xC5BD940u;
    static constexpr ::std::uintptr_t kRva_u_u_CountAllyAlive_b_u_3_0 = 0xC5BD9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBCCLHAFAMN_TypeDefinitionIndex = 82282u;
#pragma pack(push, 1)
class LBCCLHAFAMN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::LBCCLHAFAMN__u_u_c_u_DisplayClass10_0;
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x10
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x18
    ::Il2CppList<::ALMFLCJCHKP*>* JCOMCPIHLLN; // 0x20
    ::Il2CppList<::ALMFLCJCHKP*>* HCDNPOKJDCA; // 0x28
    ::System::Boolean DMAAALKDBFD; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5BB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC5BB4C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKHJOCACCKM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JKHJOCACCKM { static constexpr ::std::uintptr_t rva = 0xC5BB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHJOCACCKM"; using Fn = Fn_JKHJOCACCKM; };
    ::System::Int32 JKHJOCACCKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_JKHJOCACCKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_JKHJOCACCKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCAOBJCEPIF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DCAOBJCEPIF { static constexpr ::std::uintptr_t rva = 0xC5BB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCAOBJCEPIF"; using Fn = Fn_DCAOBJCEPIF; };
    ::System::Int32 DCAOBJCEPIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_DCAOBJCEPIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_DCAOBJCEPIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLOHPOEEDIL = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GLOHPOEEDIL { static constexpr ::std::uintptr_t rva = 0xC5BB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOHPOEEDIL"; using Fn = Fn_GLOHPOEEDIL; };
    ::System::Void GLOHPOEEDIL(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_GLOHPOEEDIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_GLOHPOEEDIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFJAPGGMFNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFJAPGGMFNI { static constexpr ::std::uintptr_t rva = 0xC5BBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFJAPGGMFNI"; using Fn = Fn_CFJAPGGMFNI; };
    ::System::Void CFJAPGGMFNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_CFJAPGGMFNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_CFJAPGGMFNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDIFPBENGML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDIFPBENGML { static constexpr ::std::uintptr_t rva = 0xC5BCA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDIFPBENGML"; using Fn = Fn_BDIFPBENGML; };
    ::System::Void BDIFPBENGML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_BDIFPBENGML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_BDIFPBENGML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMFACEJHGJN = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_MMFACEJHGJN { static constexpr ::std::uintptr_t rva = 0xC5BC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFACEJHGJN"; using Fn = Fn_MMFACEJHGJN; };
    ::System::Void MMFACEJHGJN(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_MMFACEJHGJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_MMFACEJHGJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOMNCNELDFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOMNCNELDFH { static constexpr ::std::uintptr_t rva = 0xC5BBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMNCNELDFH"; using Fn = Fn_EOMNCNELDFH; };
    ::System::Void EOMNCNELDFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_EOMNCNELDFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_EOMNCNELDFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADPICEAECKA = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_ADPICEAECKA { static constexpr ::std::uintptr_t rva = 0xC5BBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADPICEAECKA"; using Fn = Fn_ADPICEAECKA; };
    ::System::Void ADPICEAECKA(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_ADPICEAECKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_ADPICEAECKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGDOOJPOCCB = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EGDOOJPOCCB { static constexpr ::std::uintptr_t rva = 0xC5BBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGDOOJPOCCB"; using Fn = Fn_EGDOOJPOCCB; };
    ::System::Void EGDOOJPOCCB(::ALMFLCJCHKP* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_EGDOOJPOCCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_EGDOOJPOCCB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ONODJCBNDEH = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_ONODJCBNDEH { static constexpr ::std::uintptr_t rva = 0xC5BCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONODJCBNDEH"; using Fn = Fn_ONODJCBNDEH; };
    ::System::Void ONODJCBNDEH(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_ONODJCBNDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_ONODJCBNDEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDGOJAEAFHN = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_GDGOJAEAFHN { static constexpr ::std::uintptr_t rva = 0xC5BCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDGOJAEAFHN"; using Fn = Fn_GDGOJAEAFHN; };
    ::System::Void GDGOJAEAFHN(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_GDGOJAEAFHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_GDGOJAEAFHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAHPNLFHDPF = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_HAHPNLFHDPF { static constexpr ::std::uintptr_t rva = 0xC5BD2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAHPNLFHDPF"; using Fn = Fn_HAHPNLFHDPF; };
    ::System::Void HAHPNLFHDPF(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_HAHPNLFHDPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_HAHPNLFHDPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MODOLNPOBFH = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_MODOLNPOBFH { static constexpr ::std::uintptr_t rva = 0xC5BD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MODOLNPOBFH"; using Fn = Fn_MODOLNPOBFH; };
    ::System::Void MODOLNPOBFH(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_MODOLNPOBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_MODOLNPOBFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CountEnemyAlive_b_u_2_0 = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_u_u_CountEnemyAlive_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC5BD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CountEnemyAlive>b__2_0"; using Fn = Fn_u_u_CountEnemyAlive_b_u_2_0; };
    ::System::Boolean u_u_CountEnemyAlive_b_u_2_0(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_COUNTENEMYALIVE_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_COUNTENEMYALIVE_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CountAllyAlive_b_u_3_0 = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_u_u_CountAllyAlive_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xC5BD9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CountAllyAlive>b__3_0"; using Fn = Fn_u_u_CountAllyAlive_b_u_3_0; };
    ::System::Boolean u_u_CountAllyAlive_b_u_3_0(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCCLHAFAMN_COUNTALLYALIVE_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCCLHAFAMN_COUNTALLYALIVE_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBCCLHAFAMN) == 0x38, "LBCCLHAFAMN size mismatch");
static_assert(offsetof(LBCCLHAFAMN, EEFMDEHLLFI) == 0x10, "LBCCLHAFAMN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(LBCCLHAFAMN, PDENFEFCAGN) == 0x18, "LBCCLHAFAMN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LBCCLHAFAMN, JCOMCPIHLLN) == 0x20, "LBCCLHAFAMN.JCOMCPIHLLN offset mismatch");
static_assert(offsetof(LBCCLHAFAMN, HCDNPOKJDCA) == 0x28, "LBCCLHAFAMN.HCDNPOKJDCA offset mismatch");
static_assert(offsetof(LBCCLHAFAMN, DMAAALKDBFD) == 0x30, "LBCCLHAFAMN.DMAAALKDBFD offset mismatch");
UNITYSDK_DIAG_POP
