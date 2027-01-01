#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPDEHKNDOEG_CTOR_OFFSET UNITYSDK_OFFSET(0xD0AF810)
#define OPDEHKNDOEG_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD0AFAD0)
#define OPDEHKNDOEG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD0B0450)
#define OPDEHKNDOEG_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xD0B0DB0)
#define OPDEHKNDOEG_BAJJFONFDGG_OFFSET UNITYSDK_OFFSET(0xD0B04B0)
#define OPDEHKNDOEG_MEJCFHEHEDP_OFFSET UNITYSDK_OFFSET(0xD0AFD00)
#define OPDEHKNDOEG_FCFFMPGKKGN_OFFSET UNITYSDK_OFFSET(0xD0B0F60)
#define OPDEHKNDOEG_LAENGGLFBMD_OFFSET UNITYSDK_OFFSET(0xD0B1280)
#define OPDEHKNDOEG_IPENLBMIPJL_OFFSET UNITYSDK_OFFSET(0xD0B14D0)
#define OPDEHKNDOEG_CFDLOJLBKFG_OFFSET UNITYSDK_OFFSET(0xD0B0D30)
#define OPDEHKNDOEG_AEIBOMEBHIP_OFFSET UNITYSDK_OFFSET(0xD0B0710)
#define OPDEHKNDOEG_IFHJDIDPKJE_OFFSET UNITYSDK_OFFSET(0xD0B1440)
#define OPDEHKNDOEG_LPFPPNGGEBA_OFFSET UNITYSDK_OFFSET(0xD0B15A0)
#define OPDEHKNDOEG_DNIBDCGNDDL_OFFSET UNITYSDK_OFFSET(0xD0B1980)

namespace offsets {
struct OPDEHKNDOEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80644u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_NOKMKIGKHEK = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_KAEEODHJBOG = 0x28u;
    static constexpr ::std::size_t kField_ABKMPGNDAHO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0AF810u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD0AFAD0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD0B0450u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xD0B0DB0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_BAJJFONFDGG = 0xD0B04B0u;
    static constexpr ::std::uintptr_t kRva_MEJCFHEHEDP = 0xD0AFD00u;
    static constexpr ::std::uintptr_t kRva_FCFFMPGKKGN = 0xD0B0F60u;
    static constexpr ::std::uintptr_t kRva_LAENGGLFBMD = 0xD0B1280u;
    static constexpr ::std::uintptr_t kRva_IPENLBMIPJL = 0xD0B14D0u;
    static constexpr ::std::uintptr_t kRva_CFDLOJLBKFG = 0xD0B0D30u;
    static constexpr ::std::uintptr_t kRva_AEIBOMEBHIP = 0xD0B0710u;
    static constexpr ::std::uintptr_t kRva_IFHJDIDPKJE = 0xD0B1440u;
    static constexpr ::std::uintptr_t kRva_LPFPPNGGEBA = 0xD0B15A0u;
    static constexpr ::std::uintptr_t kRva_DNIBDCGNDDL = 0xD0B1980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPDEHKNDOEG_TypeDefinitionIndex = 80644u;
#pragma pack(push, 1)
class OPDEHKNDOEG : public ::Il2CppObject {
public:
    using u_u_c = ::OPDEHKNDOEG__u_u_c;
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::Il2CppObject* NOKMKIGKHEK; // 0x18
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x20
    ::Il2CppObject* KAEEODHJBOG; // 0x28
    ::System::Boolean ABKMPGNDAHO; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0AF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD0AFAD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD0B0450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xD0B0DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BAJJFONFDGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAJJFONFDGG { static constexpr ::std::uintptr_t rva = 0xD0B04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAJJFONFDGG"; using Fn = Fn_BAJJFONFDGG; };
    ::System::Void BAJJFONFDGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_BAJJFONFDGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_BAJJFONFDGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEJCFHEHEDP = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_MEJCFHEHEDP { static constexpr ::std::uintptr_t rva = 0xD0AFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJCFHEHEDP"; using Fn = Fn_MEJCFHEHEDP; };
    ::System::Void MEJCFHEHEDP(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_MEJCFHEHEDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_MEJCFHEHEDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCFFMPGKKGN = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FCFFMPGKKGN { static constexpr ::std::uintptr_t rva = 0xD0B0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCFFMPGKKGN"; using Fn = Fn_FCFFMPGKKGN; };
    ::System::Void FCFFMPGKKGN(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_FCFFMPGKKGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_FCFFMPGKKGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAENGGLFBMD = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_LAENGGLFBMD { static constexpr ::std::uintptr_t rva = 0xD0B1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAENGGLFBMD"; using Fn = Fn_LAENGGLFBMD; };
    ::System::Void LAENGGLFBMD(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_LAENGGLFBMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_LAENGGLFBMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPENLBMIPJL = ::System::Void (*)(void*, ::Il2CppObject*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_IPENLBMIPJL { static constexpr ::std::uintptr_t rva = 0xD0B14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPENLBMIPJL"; using Fn = Fn_IPENLBMIPJL; };
    ::System::Void IPENLBMIPJL(::Il2CppObject* a1, ::HIOEAKHGILF* a2, ::System::Int32 a3, ::Entitas::IComponent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_IPENLBMIPJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_IPENLBMIPJL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CFDLOJLBKFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFDLOJLBKFG { static constexpr ::std::uintptr_t rva = 0xD0B0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDLOJLBKFG"; using Fn = Fn_CFDLOJLBKFG; };
    ::System::Void CFDLOJLBKFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_CFDLOJLBKFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_CFDLOJLBKFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEIBOMEBHIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEIBOMEBHIP { static constexpr ::std::uintptr_t rva = 0xD0B0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIBOMEBHIP"; using Fn = Fn_AEIBOMEBHIP; };
    ::System::Void AEIBOMEBHIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_AEIBOMEBHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_AEIBOMEBHIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFHJDIDPKJE = ::System::Void (*)(void*, ::NAKCDHDLNEI*, ::HIOEAKHGILF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IFHJDIDPKJE { static constexpr ::std::uintptr_t rva = 0xD0B1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFHJDIDPKJE"; using Fn = Fn_IFHJDIDPKJE; };
    ::System::Void IFHJDIDPKJE(::NAKCDHDLNEI* a1, ::HIOEAKHGILF* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_IFHJDIDPKJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAKCDHDLNEI*, ::HIOEAKHGILF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_IFHJDIDPKJE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LPFPPNGGEBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPFPPNGGEBA { static constexpr ::std::uintptr_t rva = 0xD0B15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFPPNGGEBA"; using Fn = Fn_LPFPPNGGEBA; };
    ::System::Void LPFPPNGGEBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_LPFPPNGGEBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_LPFPPNGGEBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNIBDCGNDDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNIBDCGNDDL { static constexpr ::std::uintptr_t rva = 0xD0B1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNIBDCGNDDL"; using Fn = Fn_DNIBDCGNDDL; };
    ::System::Void DNIBDCGNDDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_DNIBDCGNDDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_DNIBDCGNDDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPDEHKNDOEG) == 0x38, "OPDEHKNDOEG size mismatch");
static_assert(offsetof(OPDEHKNDOEG, FKINCGODJEP) == 0x10, "OPDEHKNDOEG.FKINCGODJEP offset mismatch");
static_assert(offsetof(OPDEHKNDOEG, NOKMKIGKHEK) == 0x18, "OPDEHKNDOEG.NOKMKIGKHEK offset mismatch");
static_assert(offsetof(OPDEHKNDOEG, PDENFEFCAGN) == 0x20, "OPDEHKNDOEG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(OPDEHKNDOEG, KAEEODHJBOG) == 0x28, "OPDEHKNDOEG.KAEEODHJBOG offset mismatch");
static_assert(offsetof(OPDEHKNDOEG, ABKMPGNDAHO) == 0x30, "OPDEHKNDOEG.ABKMPGNDAHO offset mismatch");
UNITYSDK_DIAG_POP
