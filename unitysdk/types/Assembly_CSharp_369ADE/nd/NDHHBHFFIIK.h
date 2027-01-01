#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDHHBHFFIIK_CTOR_OFFSET UNITYSDK_OFFSET(0xCB9FCE0)
#define NDHHBHFFIIK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCB9FF50)
#define NDHHBHFFIIK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCBA0550)
#define NDHHBHFFIIK_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xCBA07D0)
#define NDHHBHFFIIK_APLNBJLBIIM_OFFSET UNITYSDK_OFFSET(0xCBA05A0)
#define NDHHBHFFIIK_DIACFAPBPCF_OFFSET UNITYSDK_OFFSET(0xCBA0090)
#define NDHHBHFFIIK_JNANELEPMOD_OFFSET UNITYSDK_OFFSET(0xCBA0910)
#define NDHHBHFFIIK_NLOALIICCLK_OFFSET UNITYSDK_OFFSET(0xCBA0280)
#define NDHHBHFFIIK_JGMGPCICLFA_OFFSET UNITYSDK_OFFSET(0xCBA1000)
#define NDHHBHFFIIK_HBIFOAPBLBJ_OFFSET UNITYSDK_OFFSET(0xCBA0A20)
#define NDHHBHFFIIK_FLDKLANHBHC_OFFSET UNITYSDK_OFFSET(0xCBA11D0)
#define NDHHBHFFIIK_PDHDIOEDCIJ_OFFSET UNITYSDK_OFFSET(0xCBA1250)
#define NDHHBHFFIIK_EALKDLFLAGG_OFFSET UNITYSDK_OFFSET(0xCBA17B0)
#define NDHHBHFFIIK_DDIGBKIBINC_OFFSET UNITYSDK_OFFSET(0xCBA1520)

namespace offsets {
struct NDHHBHFFIIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80658u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCIGELLJPPB = 0x10u;
    static constexpr ::std::size_t kField_EMGHEKNAOAG = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB9FCE0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCB9FF50u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xCBA0550u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xCBA07D0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_APLNBJLBIIM = 0xCBA05A0u;
    static constexpr ::std::uintptr_t kRva_DIACFAPBPCF = 0xCBA0090u;
    static constexpr ::std::uintptr_t kRva_JNANELEPMOD = 0xCBA0910u;
    static constexpr ::std::uintptr_t kRva_NLOALIICCLK = 0xCBA0280u;
    static constexpr ::std::uintptr_t kRva_JGMGPCICLFA = 0xCBA1000u;
    static constexpr ::std::uintptr_t kRva_HBIFOAPBLBJ = 0xCBA0A20u;
    static constexpr ::std::uintptr_t kRva_FLDKLANHBHC = 0xCBA11D0u;
    static constexpr ::std::uintptr_t kRva_PDHDIOEDCIJ = 0xCBA1250u;
    static constexpr ::std::uintptr_t kRva_EALKDLFLAGG = 0xCBA17B0u;
    static constexpr ::std::uintptr_t kRva_DDIGBKIBINC = 0xCBA1520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDHHBHFFIIK_TypeDefinitionIndex = 80658u;
#pragma pack(push, 1)
class NDHHBHFFIIK : public ::Il2CppObject {
public:
    using u_u_c = ::NDHHBHFFIIK__u_u_c;
    ::Il2CppObject* GCIGELLJPPB; // 0x10
    ::Il2CppObject* EMGHEKNAOAG; // 0x18
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x20
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB9FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCB9FF50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xCBA0550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xCBA07D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_APLNBJLBIIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APLNBJLBIIM { static constexpr ::std::uintptr_t rva = 0xCBA05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APLNBJLBIIM"; using Fn = Fn_APLNBJLBIIM; };
    ::System::Void APLNBJLBIIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_APLNBJLBIIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_APLNBJLBIIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIACFAPBPCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIACFAPBPCF { static constexpr ::std::uintptr_t rva = 0xCBA0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIACFAPBPCF"; using Fn = Fn_DIACFAPBPCF; };
    ::System::Void DIACFAPBPCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_DIACFAPBPCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_DIACFAPBPCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNANELEPMOD = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_JNANELEPMOD { static constexpr ::std::uintptr_t rva = 0xCBA0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNANELEPMOD"; using Fn = Fn_JNANELEPMOD; };
    ::System::Void JNANELEPMOD(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_JNANELEPMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_JNANELEPMOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLOALIICCLK = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_NLOALIICCLK { static constexpr ::std::uintptr_t rva = 0xCBA0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLOALIICCLK"; using Fn = Fn_NLOALIICCLK; };
    ::System::Void NLOALIICCLK(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_NLOALIICCLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_NLOALIICCLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGMGPCICLFA = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Single, const ::MethodInfo*);
    struct Hook_JGMGPCICLFA { static constexpr ::std::uintptr_t rva = 0xCBA1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMGPCICLFA"; using Fn = Fn_JGMGPCICLFA; };
    ::System::Void JGMGPCICLFA(::HIOEAKHGILF* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_JGMGPCICLFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_JGMGPCICLFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBIFOAPBLBJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_HBIFOAPBLBJ { static constexpr ::std::uintptr_t rva = 0xCBA0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIFOAPBLBJ"; using Fn = Fn_HBIFOAPBLBJ; };
    ::System::Void HBIFOAPBLBJ(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_HBIFOAPBLBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_HBIFOAPBLBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLDKLANHBHC = ::RPG::GameCore::LevelTriggerInfo* (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimDashOrbConfig*, const ::MethodInfo*);
    struct Hook_FLDKLANHBHC { static constexpr ::std::uintptr_t rva = 0xCBA11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLDKLANHBHC"; using Fn = Fn_FLDKLANHBHC; };
    ::RPG::GameCore::LevelTriggerInfo* FLDKLANHBHC(::HIOEAKHGILF* a1, ::RPG::GameCore::FiveDimDashOrbConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_FLDKLANHBHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTriggerInfo* (*)(void*, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimDashOrbConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_FLDKLANHBHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDHDIOEDCIJ = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_PDHDIOEDCIJ { static constexpr ::std::uintptr_t rva = 0xCBA1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDHDIOEDCIJ"; using Fn = Fn_PDHDIOEDCIJ; };
    ::System::Void PDHDIOEDCIJ(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_PDHDIOEDCIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_PDHDIOEDCIJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EALKDLFLAGG = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_EALKDLFLAGG { static constexpr ::std::uintptr_t rva = 0xCBA17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALKDLFLAGG"; using Fn = Fn_EALKDLFLAGG; };
    ::System::Void EALKDLFLAGG(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_EALKDLFLAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_EALKDLFLAGG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDIGBKIBINC = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_DDIGBKIBINC { static constexpr ::std::uintptr_t rva = 0xCBA1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDIGBKIBINC"; using Fn = Fn_DDIGBKIBINC; };
    ::System::Void DDIGBKIBINC(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHHBHFFIIK_DDIGBKIBINC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHHBHFFIIK_DDIGBKIBINC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDHHBHFFIIK) == 0x30, "NDHHBHFFIIK size mismatch");
static_assert(offsetof(NDHHBHFFIIK, GCIGELLJPPB) == 0x10, "NDHHBHFFIIK.GCIGELLJPPB offset mismatch");
static_assert(offsetof(NDHHBHFFIIK, EMGHEKNAOAG) == 0x18, "NDHHBHFFIIK.EMGHEKNAOAG offset mismatch");
static_assert(offsetof(NDHHBHFFIIK, PDENFEFCAGN) == 0x20, "NDHHBHFFIIK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NDHHBHFFIIK, FKINCGODJEP) == 0x28, "NDHHBHFFIIK.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
