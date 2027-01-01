#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEFBPMPIKNB_CTOR_OFFSET UNITYSDK_OFFSET(0xDA82AE0)
#define AEFBPMPIKNB_IBEINLIPMGJ_OFFSET UNITYSDK_OFFSET(0xDA82D50)
#define AEFBPMPIKNB_LFGBEPCIBLK_OFFSET UNITYSDK_OFFSET(0xDA82FC0)
#define AEFBPMPIKNB_EDLAMBPMMHL_OFFSET UNITYSDK_OFFSET(0xDA83940)
#define AEFBPMPIKNB_ALONMIHFDNE_OFFSET UNITYSDK_OFFSET(0xDA83BA0)
#define AEFBPMPIKNB_LAGAFLIFFMN_OFFSET UNITYSDK_OFFSET(0xDA832C0)
#define AEFBPMPIKNB_MDEKKFEOKDH_OFFSET UNITYSDK_OFFSET(0xDA83390)
#define AEFBPMPIKNB_JCONBLBJFJJ_OFFSET UNITYSDK_OFFSET(0xDA837D0)
#define AEFBPMPIKNB_JCONBLBJFJJ_OFFSET_2 UNITYSDK_OFFSET(0xDA83F60)
#define AEFBPMPIKNB_CFDCFBDGKEB_OFFSET UNITYSDK_OFFSET(0xDA83C70)
#define AEFBPMPIKNB_FNHOOMOJJJO_OFFSET UNITYSDK_OFFSET(0xDA84380)
#define AEFBPMPIKNB_NAPEMFLELHM_OFFSET UNITYSDK_OFFSET(0xDA84400)
#define AEFBPMPIKNB_MHPLGOAHLPJ_OFFSET UNITYSDK_OFFSET(0xDA83850)
#define AEFBPMPIKNB_AGLEJHJIFKC_OFFSET UNITYSDK_OFFSET(0xDA835E0)
#define AEFBPMPIKNB_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDA844A0)
#define AEFBPMPIKNB_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xDA844F0)
#define AEFBPMPIKNB_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xDA84550)

namespace offsets {
struct AEFBPMPIKNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80652u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLNOHKODFAB = 0x10u;
    static constexpr ::std::size_t kField_GJNBNKGJBFJ = 0x18u;
    static constexpr ::std::size_t kField_GFIPFGJPHHI = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA82AE0u;
    static constexpr ::std::uintptr_t kRva_IBEINLIPMGJ = 0xDA82D50u;
    static constexpr ::std::uintptr_t kRva_LFGBEPCIBLK = 0xDA82FC0u;
    static constexpr ::std::uintptr_t kRva_EDLAMBPMMHL = 0xDA83940u;
    static constexpr ::std::uintptr_t kRva_ALONMIHFDNE = 0xDA83BA0u;
    static constexpr ::std::uintptr_t kRva_LAGAFLIFFMN = 0xDA832C0u;
    static constexpr ::std::uintptr_t kRva_MDEKKFEOKDH = 0xDA83390u;
    static constexpr ::std::uintptr_t kRva_JCONBLBJFJJ = 0xDA837D0u;
    static constexpr ::std::uintptr_t kRva_JCONBLBJFJJ_2 = 0xDA83F60u;
    static constexpr ::std::uintptr_t kRva_CFDCFBDGKEB = 0xDA83C70u;
    static constexpr ::std::uintptr_t kRva_FNHOOMOJJJO = 0xDA84380u;
    static constexpr ::std::uintptr_t kRva_NAPEMFLELHM = 0xDA84400u;
    static constexpr ::std::uintptr_t kRva_MHPLGOAHLPJ = 0xDA83850u;
    static constexpr ::std::uintptr_t kRva_AGLEJHJIFKC = 0xDA835E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDA844A0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xDA844F0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xDA84550u;
    static constexpr int kSlot_TearDown = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEFBPMPIKNB_TypeDefinitionIndex = 80652u;
#pragma pack(push, 1)
class AEFBPMPIKNB : public ::Il2CppObject {
public:
    using PAPNDACKEPI = ::AEFBPMPIKNB__PAPNDACKEPI;
    using u_u_c = ::AEFBPMPIKNB__u_u_c;
    ::Il2CppObject* LLNOHKODFAB; // 0x10
    ::Il2CppObject* GJNBNKGJBFJ; // 0x18
    ::Il2CppObject* GFIPFGJPHHI; // 0x20
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA82AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBEINLIPMGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBEINLIPMGJ { static constexpr ::std::uintptr_t rva = 0xDA82D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBEINLIPMGJ"; using Fn = Fn_IBEINLIPMGJ; };
    ::System::Void IBEINLIPMGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_IBEINLIPMGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_IBEINLIPMGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFGBEPCIBLK = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_LFGBEPCIBLK { static constexpr ::std::uintptr_t rva = 0xDA82FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGBEPCIBLK"; using Fn = Fn_LFGBEPCIBLK; };
    ::System::Void LFGBEPCIBLK(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_LFGBEPCIBLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_LFGBEPCIBLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDLAMBPMMHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDLAMBPMMHL { static constexpr ::std::uintptr_t rva = 0xDA83940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLAMBPMMHL"; using Fn = Fn_EDLAMBPMMHL; };
    ::System::Void EDLAMBPMMHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_EDLAMBPMMHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_EDLAMBPMMHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALONMIHFDNE = ::System::Void (*)(void*, ::Il2CppObject*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_ALONMIHFDNE { static constexpr ::std::uintptr_t rva = 0xDA83BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALONMIHFDNE"; using Fn = Fn_ALONMIHFDNE; };
    ::System::Void ALONMIHFDNE(::Il2CppObject* a1, ::HIOEAKHGILF* a2, ::System::Int32 a3, ::Entitas::IComponent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_ALONMIHFDNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_ALONMIHFDNE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LAGAFLIFFMN = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::String**, const ::MethodInfo*);
    struct Hook_LAGAFLIFFMN { static constexpr ::std::uintptr_t rva = 0xDA832C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAGAFLIFFMN"; using Fn = Fn_LAGAFLIFFMN; };
    ::System::Boolean LAGAFLIFFMN(::HIOEAKHGILF* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_LAGAFLIFFMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_LAGAFLIFFMN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDEKKFEOKDH = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_MDEKKFEOKDH { static constexpr ::std::uintptr_t rva = 0xDA83390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDEKKFEOKDH"; using Fn = Fn_MDEKKFEOKDH; };
    ::System::Boolean MDEKKFEOKDH(::HIOEAKHGILF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_MDEKKFEOKDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_MDEKKFEOKDH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JCONBLBJFJJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_JCONBLBJFJJ { static constexpr ::std::uintptr_t rva = 0xDA837D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCONBLBJFJJ"; using Fn = Fn_JCONBLBJFJJ; };
    ::System::Void JCONBLBJFJJ(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_JCONBLBJFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_JCONBLBJFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCONBLBJFJJ_2 = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_JCONBLBJFJJ_2 { static constexpr ::std::uintptr_t rva = 0xDA83F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCONBLBJFJJ"; using Fn = Fn_JCONBLBJFJJ_2; };
    ::System::Void JCONBLBJFJJ_2(::HIOEAKHGILF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_JCONBLBJFJJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_JCONBLBJFJJ_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFDCFBDGKEB = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_CFDCFBDGKEB { static constexpr ::std::uintptr_t rva = 0xDA83C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDCFBDGKEB"; using Fn = Fn_CFDCFBDGKEB; };
    ::System::Void CFDCFBDGKEB(::HIOEAKHGILF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_CFDCFBDGKEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_CFDCFBDGKEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNHOOMOJJJO = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_FNHOOMOJJJO { static constexpr ::std::uintptr_t rva = 0xDA84380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHOOMOJJJO"; using Fn = Fn_FNHOOMOJJJO; };
    ::System::Void FNHOOMOJJJO(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_FNHOOMOJJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_FNHOOMOJJJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NAPEMFLELHM = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NAPEMFLELHM { static constexpr ::std::uintptr_t rva = 0xDA84400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAPEMFLELHM"; using Fn = Fn_NAPEMFLELHM; };
    ::System::Void NAPEMFLELHM(::HIOEAKHGILF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_NAPEMFLELHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_NAPEMFLELHM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHPLGOAHLPJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_MHPLGOAHLPJ { static constexpr ::std::uintptr_t rva = 0xDA83850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHPLGOAHLPJ"; using Fn = Fn_MHPLGOAHLPJ; };
    ::System::Void MHPLGOAHLPJ(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_MHPLGOAHLPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_MHPLGOAHLPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGLEJHJIFKC = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AGLEJHJIFKC { static constexpr ::std::uintptr_t rva = 0xDA835E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGLEJHJIFKC"; using Fn = Fn_AGLEJHJIFKC; };
    ::System::Void AGLEJHJIFKC(::HIOEAKHGILF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_AGLEJHJIFKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_AGLEJHJIFKC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDA844A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xDA844F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xDA84550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFBPMPIKNB_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFBPMPIKNB_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEFBPMPIKNB) == 0x38, "AEFBPMPIKNB size mismatch");
static_assert(offsetof(AEFBPMPIKNB, LLNOHKODFAB) == 0x10, "AEFBPMPIKNB.LLNOHKODFAB offset mismatch");
static_assert(offsetof(AEFBPMPIKNB, GJNBNKGJBFJ) == 0x18, "AEFBPMPIKNB.GJNBNKGJBFJ offset mismatch");
static_assert(offsetof(AEFBPMPIKNB, GFIPFGJPHHI) == 0x20, "AEFBPMPIKNB.GFIPFGJPHHI offset mismatch");
static_assert(offsetof(AEFBPMPIKNB, PDENFEFCAGN) == 0x28, "AEFBPMPIKNB.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AEFBPMPIKNB, FKINCGODJEP) == 0x30, "AEFBPMPIKNB.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
