#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNJKCEIJENA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A1B50)
#define JNJKCEIJENA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC1A1D20)
#define JNJKCEIJENA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC1A23D0)
#define JNJKCEIJENA_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC1A2640)
#define JNJKCEIJENA_PPMAAOACDMH_OFFSET UNITYSDK_OFFSET(0xC1A1D70)
#define JNJKCEIJENA_JCJPFEFLIKL_OFFSET UNITYSDK_OFFSET(0xC1A1FD0)
#define JNJKCEIJENA_CDIDIDOFHIE_OFFSET UNITYSDK_OFFSET(0xC1A2430)
#define JNJKCEIJENA_EPAFKJMMPDP_OFFSET UNITYSDK_OFFSET(0xC1A28E0)
#define JNJKCEIJENA_AMENPDLCODD_OFFSET UNITYSDK_OFFSET(0xC1A2C20)
#define JNJKCEIJENA_FFMFDGIIKCG_OFFSET UNITYSDK_OFFSET(0xC1A31F0)
#define JNJKCEIJENA_HLDLHEAKNFO_OFFSET UNITYSDK_OFFSET(0xC1A2A90)
#define JNJKCEIJENA_BJGOHCJMPAP_OFFSET UNITYSDK_OFFSET(0xC1A3610)
#define JNJKCEIJENA_LAGAFLIFFMN_OFFSET UNITYSDK_OFFSET(0xC1A3690)
#define JNJKCEIJENA_JCONBLBJFJJ_OFFSET UNITYSDK_OFFSET(0xC1A30A0)
#define JNJKCEIJENA_JCONBLBJFJJ_OFFSET_2 UNITYSDK_OFFSET(0xC1A39A0)
#define JNJKCEIJENA_CFDCFBDGKEB_OFFSET UNITYSDK_OFFSET(0xC1A3DE0)
#define JNJKCEIJENA_FNHOOMOJJJO_OFFSET UNITYSDK_OFFSET(0xC1A40D0)
#define JNJKCEIJENA_LJNMHFGNMOL_OFFSET UNITYSDK_OFFSET(0xC1A3750)
#define JNJKCEIJENA_PEEEAIGFEME_OFFSET UNITYSDK_OFFSET(0xC1A4150)
#define JNJKCEIJENA_MHPLGOAHLPJ_OFFSET UNITYSDK_OFFSET(0xC1A3120)
#define JNJKCEIJENA_LMGJHGHHKMK_OFFSET UNITYSDK_OFFSET(0xC1A4290)

namespace offsets {
struct JNJKCEIJENA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80718u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_OLDKIELDAMD = 0x18u;
    static constexpr ::std::size_t kField_GFIPFGJPHHI = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::size_t kField_PPLJFJNEAGM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A1B50u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC1A1D20u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC1A23D0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC1A2640u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_PPMAAOACDMH = 0xC1A1D70u;
    static constexpr ::std::uintptr_t kRva_JCJPFEFLIKL = 0xC1A1FD0u;
    static constexpr ::std::uintptr_t kRva_CDIDIDOFHIE = 0xC1A2430u;
    static constexpr ::std::uintptr_t kRva_EPAFKJMMPDP = 0xC1A28E0u;
    static constexpr ::std::uintptr_t kRva_AMENPDLCODD = 0xC1A2C20u;
    static constexpr ::std::uintptr_t kRva_FFMFDGIIKCG = 0xC1A31F0u;
    static constexpr ::std::uintptr_t kRva_HLDLHEAKNFO = 0xC1A2A90u;
    static constexpr ::std::uintptr_t kRva_BJGOHCJMPAP = 0xC1A3610u;
    static constexpr ::std::uintptr_t kRva_LAGAFLIFFMN = 0xC1A3690u;
    static constexpr ::std::uintptr_t kRva_JCONBLBJFJJ = 0xC1A30A0u;
    static constexpr ::std::uintptr_t kRva_JCONBLBJFJJ_2 = 0xC1A39A0u;
    static constexpr ::std::uintptr_t kRva_CFDCFBDGKEB = 0xC1A3DE0u;
    static constexpr ::std::uintptr_t kRva_FNHOOMOJJJO = 0xC1A40D0u;
    static constexpr ::std::uintptr_t kRva_LJNMHFGNMOL = 0xC1A3750u;
    static constexpr ::std::uintptr_t kRva_PEEEAIGFEME = 0xC1A4150u;
    static constexpr ::std::uintptr_t kRva_MHPLGOAHLPJ = 0xC1A3120u;
    static constexpr ::std::uintptr_t kRva_LMGJHGHHKMK = 0xC1A4290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNJKCEIJENA_TypeDefinitionIndex = 80718u;
#pragma pack(push, 1)
class JNJKCEIJENA : public ::Il2CppObject {
public:
    using PDFCMHMHJDM = ::JNJKCEIJENA__PDFCMHMHJDM;
    using u_u_c = ::JNJKCEIJENA__u_u_c;
    using u_u_c_u_DisplayClass9_0 = ::JNJKCEIJENA__u_u_c_u_DisplayClass9_0;
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::Il2CppObject* OLDKIELDAMD; // 0x18
    ::Il2CppObject* GFIPFGJPHHI; // 0x20
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x28
    ::Il2CppObject* PPLJFJNEAGM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC1A1D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC1A23D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC1A2640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PPMAAOACDMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPMAAOACDMH { static constexpr ::std::uintptr_t rva = 0xC1A1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPMAAOACDMH"; using Fn = Fn_PPMAAOACDMH; };
    ::System::Void PPMAAOACDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_PPMAAOACDMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_PPMAAOACDMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCJPFEFLIKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCJPFEFLIKL { static constexpr ::std::uintptr_t rva = 0xC1A1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJPFEFLIKL"; using Fn = Fn_JCJPFEFLIKL; };
    ::System::Void JCJPFEFLIKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_JCJPFEFLIKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_JCJPFEFLIKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDIDIDOFHIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDIDIDOFHIE { static constexpr ::std::uintptr_t rva = 0xC1A2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDIDIDOFHIE"; using Fn = Fn_CDIDIDOFHIE; };
    ::System::Void CDIDIDOFHIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_CDIDIDOFHIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_CDIDIDOFHIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPAFKJMMPDP = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_EPAFKJMMPDP { static constexpr ::std::uintptr_t rva = 0xC1A28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPAFKJMMPDP"; using Fn = Fn_EPAFKJMMPDP; };
    ::System::Void EPAFKJMMPDP(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_EPAFKJMMPDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_EPAFKJMMPDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMENPDLCODD = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_AMENPDLCODD { static constexpr ::std::uintptr_t rva = 0xC1A2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMENPDLCODD"; using Fn = Fn_AMENPDLCODD; };
    ::System::Void AMENPDLCODD(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_AMENPDLCODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_AMENPDLCODD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFMFDGIIKCG = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_FFMFDGIIKCG { static constexpr ::std::uintptr_t rva = 0xC1A31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFMFDGIIKCG"; using Fn = Fn_FFMFDGIIKCG; };
    ::System::Void FFMFDGIIKCG(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_FFMFDGIIKCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_FFMFDGIIKCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLDLHEAKNFO = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_HLDLHEAKNFO { static constexpr ::std::uintptr_t rva = 0xC1A2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLDLHEAKNFO"; using Fn = Fn_HLDLHEAKNFO; };
    ::System::Void HLDLHEAKNFO(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_HLDLHEAKNFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_HLDLHEAKNFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJGOHCJMPAP = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_BJGOHCJMPAP { static constexpr ::std::uintptr_t rva = 0xC1A3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJGOHCJMPAP"; using Fn = Fn_BJGOHCJMPAP; };
    ::System::Boolean BJGOHCJMPAP(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_BJGOHCJMPAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_BJGOHCJMPAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAGAFLIFFMN = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::String**, const ::MethodInfo*);
    struct Hook_LAGAFLIFFMN { static constexpr ::std::uintptr_t rva = 0xC1A3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAGAFLIFFMN"; using Fn = Fn_LAGAFLIFFMN; };
    ::System::Boolean LAGAFLIFFMN(::HIOEAKHGILF* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_LAGAFLIFFMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_LAGAFLIFFMN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JCONBLBJFJJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_JCONBLBJFJJ { static constexpr ::std::uintptr_t rva = 0xC1A30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCONBLBJFJJ"; using Fn = Fn_JCONBLBJFJJ; };
    ::System::Void JCONBLBJFJJ(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_JCONBLBJFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_JCONBLBJFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCONBLBJFJJ_2 = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_JCONBLBJFJJ_2 { static constexpr ::std::uintptr_t rva = 0xC1A39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCONBLBJFJJ"; using Fn = Fn_JCONBLBJFJJ_2; };
    ::System::Void JCONBLBJFJJ_2(::HIOEAKHGILF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_JCONBLBJFJJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_JCONBLBJFJJ_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFDCFBDGKEB = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_CFDCFBDGKEB { static constexpr ::std::uintptr_t rva = 0xC1A3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDCFBDGKEB"; using Fn = Fn_CFDCFBDGKEB; };
    ::System::Void CFDCFBDGKEB(::HIOEAKHGILF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_CFDCFBDGKEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_CFDCFBDGKEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNHOOMOJJJO = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_FNHOOMOJJJO { static constexpr ::std::uintptr_t rva = 0xC1A40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHOOMOJJJO"; using Fn = Fn_FNHOOMOJJJO; };
    ::System::Void FNHOOMOJJJO(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_FNHOOMOJJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_FNHOOMOJJJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJNMHFGNMOL = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_LJNMHFGNMOL { static constexpr ::std::uintptr_t rva = 0xC1A3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNMHFGNMOL"; using Fn = Fn_LJNMHFGNMOL; };
    ::System::Boolean LJNMHFGNMOL(::HIOEAKHGILF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_LJNMHFGNMOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_LJNMHFGNMOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PEEEAIGFEME = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PEEEAIGFEME { static constexpr ::std::uintptr_t rva = 0xC1A4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEEAIGFEME"; using Fn = Fn_PEEEAIGFEME; };
    ::System::Void PEEEAIGFEME(::HIOEAKHGILF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_PEEEAIGFEME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_PEEEAIGFEME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHPLGOAHLPJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_MHPLGOAHLPJ { static constexpr ::std::uintptr_t rva = 0xC1A3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHPLGOAHLPJ"; using Fn = Fn_MHPLGOAHLPJ; };
    ::System::Void MHPLGOAHLPJ(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_MHPLGOAHLPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_MHPLGOAHLPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMGJHGHHKMK = ::System::Void (*)(void*, ::Il2CppObject*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_LMGJHGHHKMK { static constexpr ::std::uintptr_t rva = 0xC1A4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMGJHGHHKMK"; using Fn = Fn_LMGJHGHHKMK; };
    ::System::Void LMGJHGHHKMK(::Il2CppObject* a1, ::HIOEAKHGILF* a2, ::System::Int32 a3, ::Entitas::IComponent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJKCEIJENA_LMGJHGHHKMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJKCEIJENA_LMGJHGHHKMK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNJKCEIJENA) == 0x38, "JNJKCEIJENA size mismatch");
static_assert(offsetof(JNJKCEIJENA, PDENFEFCAGN) == 0x10, "JNJKCEIJENA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(JNJKCEIJENA, OLDKIELDAMD) == 0x18, "JNJKCEIJENA.OLDKIELDAMD offset mismatch");
static_assert(offsetof(JNJKCEIJENA, GFIPFGJPHHI) == 0x20, "JNJKCEIJENA.GFIPFGJPHHI offset mismatch");
static_assert(offsetof(JNJKCEIJENA, FKINCGODJEP) == 0x28, "JNJKCEIJENA.FKINCGODJEP offset mismatch");
static_assert(offsetof(JNJKCEIJENA, PPLJFJNEAGM) == 0x30, "JNJKCEIJENA.PPLJFJNEAGM offset mismatch");
UNITYSDK_DIAG_POP
