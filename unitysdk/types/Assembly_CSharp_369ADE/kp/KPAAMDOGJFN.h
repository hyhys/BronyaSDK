#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KPAAMDOGJFN_CTOR_OFFSET UNITYSDK_OFFSET(0xC50D5B0)
#define KPAAMDOGJFN_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC50D7C0)
#define KPAAMDOGJFN_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC50E260)
#define KPAAMDOGJFN_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC50E980)
#define KPAAMDOGJFN_DFKJEOBOJLO_OFFSET UNITYSDK_OFFSET(0xC50E2B0)
#define KPAAMDOGJFN_LNLPPEGCLDB_OFFSET UNITYSDK_OFFSET(0xC50DB80)
#define KPAAMDOGJFN_NLDGFMEIAKN_OFFSET UNITYSDK_OFFSET(0xC50EAC0)
#define KPAAMDOGJFN_IGKLOJELKEF_OFFSET UNITYSDK_OFFSET(0xC50ED70)
#define KPAAMDOGJFN_DCFDNPFGLIF_OFFSET UNITYSDK_OFFSET(0xC50EFF0)
#define KPAAMDOGJFN_IKLCDOCDCKP_OFFSET UNITYSDK_OFFSET(0xC50F640)
#define KPAAMDOGJFN_KANDOCBBCOP_OFFSET UNITYSDK_OFFSET(0xC50FF20)
#define KPAAMDOGJFN_BEFNEBONOFO_OFFSET UNITYSDK_OFFSET(0xC50F4E0)
#define KPAAMDOGJFN_LBIKBGOPIHA_OFFSET UNITYSDK_OFFSET(0xC510280)
#define KPAAMDOGJFN_KFENBJHDLIC_OFFSET UNITYSDK_OFFSET(0xC50E620)
#define KPAAMDOGJFN_PFFPFGNPDPI_OFFSET UNITYSDK_OFFSET(0xC50ECF0)
#define KPAAMDOGJFN_KGHFAILKPJD_OFFSET UNITYSDK_OFFSET(0xC50F220)
#define KPAAMDOGJFN_JJAJADEMLEG_OFFSET UNITYSDK_OFFSET(0xC510750)
#define KPAAMDOGJFN_IJPJHLENKII_OFFSET UNITYSDK_OFFSET(0xC50D9E0)

namespace offsets {
struct KPAAMDOGJFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80712u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJILKFNCJCB = 0x10u;
    static constexpr ::std::size_t kField_FCGCJBMLILM = 0x18u;
    static constexpr ::std::size_t kField_HENMILPNEGE = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::size_t kField_LHNEAMBKIHP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC50D5B0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC50D7C0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC50E260u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC50E980u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_DFKJEOBOJLO = 0xC50E2B0u;
    static constexpr ::std::uintptr_t kRva_LNLPPEGCLDB = 0xC50DB80u;
    static constexpr ::std::uintptr_t kRva_NLDGFMEIAKN = 0xC50EAC0u;
    static constexpr ::std::uintptr_t kRva_IGKLOJELKEF = 0xC50ED70u;
    static constexpr ::std::uintptr_t kRva_DCFDNPFGLIF = 0xC50EFF0u;
    static constexpr ::std::uintptr_t kRva_IKLCDOCDCKP = 0xC50F640u;
    static constexpr ::std::uintptr_t kRva_KANDOCBBCOP = 0xC50FF20u;
    static constexpr ::std::uintptr_t kRva_BEFNEBONOFO = 0xC50F4E0u;
    static constexpr ::std::uintptr_t kRva_LBIKBGOPIHA = 0xC510280u;
    static constexpr ::std::uintptr_t kRva_KFENBJHDLIC = 0xC50E620u;
    static constexpr ::std::uintptr_t kRva_PFFPFGNPDPI = 0xC50ECF0u;
    static constexpr ::std::uintptr_t kRva_KGHFAILKPJD = 0xC50F220u;
    static constexpr ::std::uintptr_t kRva_JJAJADEMLEG = 0xC510750u;
    static constexpr ::std::uintptr_t kRva_IJPJHLENKII = 0xC50D9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPAAMDOGJFN_TypeDefinitionIndex = 80712u;
#pragma pack(push, 1)
class KPAAMDOGJFN : public ::Il2CppObject {
public:
    using u_u_c = ::KPAAMDOGJFN__u_u_c;
    ::Il2CppObject* FJILKFNCJCB; // 0x10
    ::Il2CppObject* FCGCJBMLILM; // 0x18
    ::Il2CppObject* HENMILPNEGE; // 0x20
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x28
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x30
    ::System::Single LHNEAMBKIHP; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC50D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC50D7C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC50E260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC50E980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DFKJEOBOJLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFKJEOBOJLO { static constexpr ::std::uintptr_t rva = 0xC50E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKJEOBOJLO"; using Fn = Fn_DFKJEOBOJLO; };
    ::System::Void DFKJEOBOJLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_DFKJEOBOJLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_DFKJEOBOJLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNLPPEGCLDB = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_LNLPPEGCLDB { static constexpr ::std::uintptr_t rva = 0xC50DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNLPPEGCLDB"; using Fn = Fn_LNLPPEGCLDB; };
    ::System::Void LNLPPEGCLDB(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_LNLPPEGCLDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_LNLPPEGCLDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLDGFMEIAKN = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_NLDGFMEIAKN { static constexpr ::std::uintptr_t rva = 0xC50EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDGFMEIAKN"; using Fn = Fn_NLDGFMEIAKN; };
    ::System::Void NLDGFMEIAKN(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_NLDGFMEIAKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_NLDGFMEIAKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGKLOJELKEF = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_IGKLOJELKEF { static constexpr ::std::uintptr_t rva = 0xC50ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGKLOJELKEF"; using Fn = Fn_IGKLOJELKEF; };
    ::System::Void IGKLOJELKEF(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_IGKLOJELKEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_IGKLOJELKEF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCFDNPFGLIF = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_DCFDNPFGLIF { static constexpr ::std::uintptr_t rva = 0xC50EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCFDNPFGLIF"; using Fn = Fn_DCFDNPFGLIF; };
    ::System::Boolean DCFDNPFGLIF(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_DCFDNPFGLIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_DCFDNPFGLIF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKLCDOCDCKP = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_IKLCDOCDCKP { static constexpr ::std::uintptr_t rva = 0xC50F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLCDOCDCKP"; using Fn = Fn_IKLCDOCDCKP; };
    ::System::Boolean IKLCDOCDCKP(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_IKLCDOCDCKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_IKLCDOCDCKP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KANDOCBBCOP = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_KANDOCBBCOP { static constexpr ::std::uintptr_t rva = 0xC50FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANDOCBBCOP"; using Fn = Fn_KANDOCBBCOP; };
    ::System::Boolean KANDOCBBCOP(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_KANDOCBBCOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_KANDOCBBCOP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEFNEBONOFO = ::UnityEngine::Vector3 (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_BEFNEBONOFO { static constexpr ::std::uintptr_t rva = 0xC50F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEFNEBONOFO"; using Fn = Fn_BEFNEBONOFO; };
    ::UnityEngine::Vector3 BEFNEBONOFO(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_BEFNEBONOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_BEFNEBONOFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIKBGOPIHA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_LBIKBGOPIHA { static constexpr ::std::uintptr_t rva = 0xC510280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBIKBGOPIHA"; using Fn = Fn_LBIKBGOPIHA; };
    ::System::Void LBIKBGOPIHA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_LBIKBGOPIHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_LBIKBGOPIHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFENBJHDLIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFENBJHDLIC { static constexpr ::std::uintptr_t rva = 0xC50E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFENBJHDLIC"; using Fn = Fn_KFENBJHDLIC; };
    ::System::Void KFENBJHDLIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_KFENBJHDLIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_KFENBJHDLIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFFPFGNPDPI = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::LittleGameEvent*, const ::MethodInfo*);
    struct Hook_PFFPFGNPDPI { static constexpr ::std::uintptr_t rva = 0xC50ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFFPFGNPDPI"; using Fn = Fn_PFFPFGNPDPI; };
    ::System::Void PFFPFGNPDPI(::HIOEAKHGILF* a1, ::RPG::GameCore::LittleGameEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_PFFPFGNPDPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::LittleGameEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_PFFPFGNPDPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGHFAILKPJD = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_KGHFAILKPJD { static constexpr ::std::uintptr_t rva = 0xC50F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGHFAILKPJD"; using Fn = Fn_KGHFAILKPJD; };
    ::System::Void KGHFAILKPJD(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_KGHFAILKPJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_KGHFAILKPJD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJAJADEMLEG = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_JJAJADEMLEG { static constexpr ::std::uintptr_t rva = 0xC510750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJAJADEMLEG"; using Fn = Fn_JJAJADEMLEG; };
    ::System::Void JJAJADEMLEG(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_JJAJADEMLEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_JJAJADEMLEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJPJHLENKII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJPJHLENKII { static constexpr ::std::uintptr_t rva = 0xC50D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJPJHLENKII"; using Fn = Fn_IJPJHLENKII; };
    ::System::Void IJPJHLENKII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPAAMDOGJFN_IJPJHLENKII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPAAMDOGJFN_IJPJHLENKII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPAAMDOGJFN) == 0x40, "KPAAMDOGJFN size mismatch");
static_assert(offsetof(KPAAMDOGJFN, FJILKFNCJCB) == 0x10, "KPAAMDOGJFN.FJILKFNCJCB offset mismatch");
static_assert(offsetof(KPAAMDOGJFN, FCGCJBMLILM) == 0x18, "KPAAMDOGJFN.FCGCJBMLILM offset mismatch");
static_assert(offsetof(KPAAMDOGJFN, HENMILPNEGE) == 0x20, "KPAAMDOGJFN.HENMILPNEGE offset mismatch");
static_assert(offsetof(KPAAMDOGJFN, FKINCGODJEP) == 0x28, "KPAAMDOGJFN.FKINCGODJEP offset mismatch");
static_assert(offsetof(KPAAMDOGJFN, PDENFEFCAGN) == 0x30, "KPAAMDOGJFN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(KPAAMDOGJFN, LHNEAMBKIHP) == 0x38, "KPAAMDOGJFN.LHNEAMBKIHP offset mismatch");
UNITYSDK_DIAG_POP
