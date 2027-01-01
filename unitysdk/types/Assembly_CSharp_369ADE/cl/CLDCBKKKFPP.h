#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLDCBKKKFPP_CTOR_OFFSET UNITYSDK_OFFSET(0xED493B0)
#define CLDCBKKKFPP_CCFCMBPGBOD_OFFSET UNITYSDK_OFFSET(0xED493C0)
#define CLDCBKKKFPP_DOHOAPBCGFJ_OFFSET UNITYSDK_OFFSET(0xED49410)
#define CLDCBKKKFPP_FHODBMPAGOK_OFFSET UNITYSDK_OFFSET(0xED49470)
#define CLDCBKKKFPP_PGCPAIFACPP_OFFSET UNITYSDK_OFFSET(0xED495F0)
#define CLDCBKKKFPP_JHFLLDJGAOO_OFFSET UNITYSDK_OFFSET(0xED49850)
#define CLDCBKKKFPP_LJOKOHMNNEL_OFFSET UNITYSDK_OFFSET(0xED49740)
#define CLDCBKKKFPP_LEGODONNFCD_OFFSET UNITYSDK_OFFSET(0xED49960)
#define CLDCBKKKFPP_IGBDPFFEKIJ_OFFSET UNITYSDK_OFFSET(0xED49A50)
#define CLDCBKKKFPP_HBLCFHKNAIP_OFFSET UNITYSDK_OFFSET(0xED49B00)
#define CLDCBKKKFPP_JKEKPBAKEEJ_OFFSET UNITYSDK_OFFSET(0xED49C30)
#define CLDCBKKKFPP_DDJHFEJEENH_OFFSET UNITYSDK_OFFSET(0xED49FA0)
#define CLDCBKKKFPP_CCHEBCDEOFB_OFFSET UNITYSDK_OFFSET(0xED49DA0)
#define CLDCBKKKFPP_FEIHGKFLMGL_OFFSET UNITYSDK_OFFSET(0xED4A120)
#define CLDCBKKKFPP_DHCKNEPEIEC_OFFSET UNITYSDK_OFFSET(0xED4A070)
#define CLDCBKKKFPP_CHJABGMMKDO_OFFSET UNITYSDK_OFFSET(0xED4A1F0)
#define CLDCBKKKFPP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED4A300)
#define CLDCBKKKFPP_BEGINRESTARTSEQUENCE_B_8_0_OFFSET UNITYSDK_OFFSET(0xED4A350)

namespace offsets {
struct CLDCBKKKFPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87312u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x10u;
    static constexpr ::std::size_t kField_DBECBBOEGMD = 0x18u;
    static constexpr ::std::size_t kField_KFMAGBIAAMB = 0x20u;
    static constexpr ::std::size_t kField_FMHKGOHFNEG = 0x21u;
    static constexpr ::std::size_t kField_KFAPKLHCOJC = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED493B0u;
    static constexpr ::std::uintptr_t kRva_CCFCMBPGBOD = 0xED493C0u;
    static constexpr ::std::uintptr_t kRva_DOHOAPBCGFJ = 0xED49410u;
    static constexpr ::std::uintptr_t kRva_FHODBMPAGOK = 0xED49470u;
    static constexpr ::std::uintptr_t kRva_PGCPAIFACPP = 0xED495F0u;
    static constexpr ::std::uintptr_t kRva_JHFLLDJGAOO = 0xED49850u;
    static constexpr ::std::uintptr_t kRva_LJOKOHMNNEL = 0xED49740u;
    static constexpr ::std::uintptr_t kRva_LEGODONNFCD = 0xED49960u;
    static constexpr ::std::uintptr_t kRva_IGBDPFFEKIJ = 0xED49A50u;
    static constexpr ::std::uintptr_t kRva_HBLCFHKNAIP = 0xED49B00u;
    static constexpr ::std::uintptr_t kRva_JKEKPBAKEEJ = 0xED49C30u;
    static constexpr ::std::uintptr_t kRva_DDJHFEJEENH = 0xED49FA0u;
    static constexpr ::std::uintptr_t kRva_CCHEBCDEOFB = 0xED49DA0u;
    static constexpr ::std::uintptr_t kRva_FEIHGKFLMGL = 0xED4A120u;
    static constexpr ::std::uintptr_t kRva_DHCKNEPEIEC = 0xED4A070u;
    static constexpr ::std::uintptr_t kRva_CHJABGMMKDO = 0xED4A1F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED4A300u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_u_u_BeginRestartSequence_b_u_8_0 = 0xED4A350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLDCBKKKFPP_TypeDefinitionIndex = 87312u;
#pragma pack(push, 1)
class CLDCBKKKFPP : public ::Il2CppObject {
public:
    ::PLDJDAFKBNL* NHJIMBADBEN; // 0x10
    ::EHBIKJELHKC* DBECBBOEGMD; // 0x18
    ::System::Boolean KFMAGBIAAMB; // 0x20
    ::System::Boolean FMHKGOHFNEG; // 0x21
    ::System::Boolean KFAPKLHCOJC; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLDJDAFKBNL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED493B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLDJDAFKBNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLDJDAFKBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCFCMBPGBOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCFCMBPGBOD { static constexpr ::std::uintptr_t rva = 0xED493C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCFCMBPGBOD"; using Fn = Fn_CCFCMBPGBOD; };
    ::System::Void CCFCMBPGBOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_CCFCMBPGBOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_CCFCMBPGBOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOHOAPBCGFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DOHOAPBCGFJ { static constexpr ::std::uintptr_t rva = 0xED49410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOHOAPBCGFJ"; using Fn = Fn_DOHOAPBCGFJ; };
    ::System::Void DOHOAPBCGFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_DOHOAPBCGFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_DOHOAPBCGFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHODBMPAGOK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHODBMPAGOK { static constexpr ::std::uintptr_t rva = 0xED49470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHODBMPAGOK"; using Fn = Fn_FHODBMPAGOK; };
    ::System::Void FHODBMPAGOK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_FHODBMPAGOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_FHODBMPAGOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGCPAIFACPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGCPAIFACPP { static constexpr ::std::uintptr_t rva = 0xED495F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCPAIFACPP"; using Fn = Fn_PGCPAIFACPP; };
    ::System::Void PGCPAIFACPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_PGCPAIFACPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_PGCPAIFACPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHFLLDJGAOO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHFLLDJGAOO { static constexpr ::std::uintptr_t rva = 0xED49850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHFLLDJGAOO"; using Fn = Fn_JHFLLDJGAOO; };
    ::System::Void JHFLLDJGAOO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_JHFLLDJGAOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_JHFLLDJGAOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJOKOHMNNEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOKOHMNNEL { static constexpr ::std::uintptr_t rva = 0xED49740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJOKOHMNNEL"; using Fn = Fn_LJOKOHMNNEL; };
    ::System::Void LJOKOHMNNEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_LJOKOHMNNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_LJOKOHMNNEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEGODONNFCD = ::OJHMEHAHDNI* (*)(const ::MethodInfo*);
    struct Hook_LEGODONNFCD { static constexpr ::std::uintptr_t rva = 0xED49960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEGODONNFCD"; using Fn = Fn_LEGODONNFCD; };
    static ::OJHMEHAHDNI* LEGODONNFCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_LEGODONNFCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJHMEHAHDNI* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_LEGODONNFCD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IGBDPFFEKIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGBDPFFEKIJ { static constexpr ::std::uintptr_t rva = 0xED49A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBDPFFEKIJ"; using Fn = Fn_IGBDPFFEKIJ; };
    ::System::Void IGBDPFFEKIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_IGBDPFFEKIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_IGBDPFFEKIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBLCFHKNAIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBLCFHKNAIP { static constexpr ::std::uintptr_t rva = 0xED49B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBLCFHKNAIP"; using Fn = Fn_HBLCFHKNAIP; };
    ::System::Void HBLCFHKNAIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_HBLCFHKNAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_HBLCFHKNAIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEKPBAKEEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKEKPBAKEEJ { static constexpr ::std::uintptr_t rva = 0xED49C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEKPBAKEEJ"; using Fn = Fn_JKEKPBAKEEJ; };
    ::System::Void JKEKPBAKEEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_JKEKPBAKEEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_JKEKPBAKEEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDJHFEJEENH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDJHFEJEENH { static constexpr ::std::uintptr_t rva = 0xED49FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDJHFEJEENH"; using Fn = Fn_DDJHFEJEENH; };
    ::System::Void DDJHFEJEENH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_DDJHFEJEENH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_DDJHFEJEENH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCHEBCDEOFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCHEBCDEOFB { static constexpr ::std::uintptr_t rva = 0xED49DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCHEBCDEOFB"; using Fn = Fn_CCHEBCDEOFB; };
    ::System::Void CCHEBCDEOFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_CCHEBCDEOFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_CCHEBCDEOFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEIHGKFLMGL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIHGKFLMGL { static constexpr ::std::uintptr_t rva = 0xED4A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIHGKFLMGL"; using Fn = Fn_FEIHGKFLMGL; };
    ::System::Void FEIHGKFLMGL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_FEIHGKFLMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_FEIHGKFLMGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHCKNEPEIEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHCKNEPEIEC { static constexpr ::std::uintptr_t rva = 0xED4A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHCKNEPEIEC"; using Fn = Fn_DHCKNEPEIEC; };
    ::System::Void DHCKNEPEIEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_DHCKNEPEIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_DHCKNEPEIEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHJABGMMKDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHJABGMMKDO { static constexpr ::std::uintptr_t rva = 0xED4A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJABGMMKDO"; using Fn = Fn_CHJABGMMKDO; };
    ::System::Void CHJABGMMKDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_CHJABGMMKDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_CHJABGMMKDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED4A300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_u_u_BeginRestartSequence_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BeginRestartSequence_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xED4A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BeginRestartSequence>b__8_0"; using Fn = Fn_u_u_BeginRestartSequence_b_u_8_0; };
    ::System::Void u_u_BeginRestartSequence_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLDCBKKKFPP_BEGINRESTARTSEQUENCE_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLDCBKKKFPP_BEGINRESTARTSEQUENCE_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLDCBKKKFPP) == 0x28, "CLDCBKKKFPP size mismatch");
static_assert(offsetof(CLDCBKKKFPP, NHJIMBADBEN) == 0x10, "CLDCBKKKFPP.NHJIMBADBEN offset mismatch");
static_assert(offsetof(CLDCBKKKFPP, DBECBBOEGMD) == 0x18, "CLDCBKKKFPP.DBECBBOEGMD offset mismatch");
static_assert(offsetof(CLDCBKKKFPP, KFMAGBIAAMB) == 0x20, "CLDCBKKKFPP.KFMAGBIAAMB offset mismatch");
static_assert(offsetof(CLDCBKKKFPP, FMHKGOHFNEG) == 0x21, "CLDCBKKKFPP.FMHKGOHFNEG offset mismatch");
static_assert(offsetof(CLDCBKKKFPP, KFAPKLHCOJC) == 0x22, "CLDCBKKKFPP.KFAPKLHCOJC offset mismatch");
UNITYSDK_DIAG_POP
