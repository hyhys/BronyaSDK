#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KPHJPBMAGJD_CTOR_OFFSET UNITYSDK_OFFSET(0xC57D740)
#define KPHJPBMAGJD_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC57D7A0)
#define KPHJPBMAGJD_CMGKENHAHGP_OFFSET UNITYSDK_OFFSET(0xC57DAB0)
#define KPHJPBMAGJD_MAEIFPKILNB_OFFSET UNITYSDK_OFFSET(0xC57DB30)
#define KPHJPBMAGJD_IAOOOGMDPAK_OFFSET UNITYSDK_OFFSET(0xC57DE20)
#define KPHJPBMAGJD_JNMKCFMJPHN_OFFSET UNITYSDK_OFFSET(0xC57DF90)
#define KPHJPBMAGJD_NNALPNDFFIJ_OFFSET UNITYSDK_OFFSET(0xC57E0C0)
#define KPHJPBMAGJD_KFLNENIGDIN_OFFSET UNITYSDK_OFFSET(0xC57EA20)
#define KPHJPBMAGJD_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0xC57EB40)
#define KPHJPBMAGJD_ALDEADLODCF_OFFSET UNITYSDK_OFFSET(0xC57EC50)
#define KPHJPBMAGJD_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0xC57EDE0)

namespace offsets {
struct KPHJPBMAGJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57034u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPGPHIEOMFL = 0x48u;
    static constexpr ::std::size_t kField_GEDMHBDAPGC = 0x50u;
    static constexpr ::std::size_t kField_OOFAAJKBFBH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC57D740u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC57D7A0u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_CMGKENHAHGP = 0xC57DAB0u;
    static constexpr int kSlot_CMGKENHAHGP = 4;
    static constexpr ::std::uintptr_t kRva_MAEIFPKILNB = 0xC57DB30u;
    static constexpr ::std::uintptr_t kRva_IAOOOGMDPAK = 0xC57DE20u;
    static constexpr ::std::uintptr_t kRva_JNMKCFMJPHN = 0xC57DF90u;
    static constexpr int kSlot_JNMKCFMJPHN = 17;
    static constexpr ::std::uintptr_t kRva_NNALPNDFFIJ = 0xC57E0C0u;
    static constexpr int kSlot_NNALPNDFFIJ = 15;
    static constexpr ::std::uintptr_t kRva_KFLNENIGDIN = 0xC57EA20u;
    static constexpr int kSlot_KFLNENIGDIN = 13;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0xC57EB40u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
    static constexpr ::std::uintptr_t kRva_ALDEADLODCF = 0xC57EC50u;
    static constexpr int kSlot_ALDEADLODCF = 6;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0xC57EDE0u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPHJPBMAGJD_TypeDefinitionIndex = 57034u;
#pragma pack(push, 1)
class KPHJPBMAGJD : public ::GGJEMEHMBNL {
public:
    ::RPG::GameCore::CameraForwardWithDetectProjectileData* FPGPHIEOMFL; // 0x48
    ::UnityEngine::Collider* GEDMHBDAPGC; // 0x50
    ::System::Boolean OOFAAJKBFBH; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC57D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC57D7A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CMGKENHAHGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMGKENHAHGP { static constexpr ::std::uintptr_t rva = 0xC57DAB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CMGKENHAHGP"; using Fn = Fn_CMGKENHAHGP; };
    ::System::Void CMGKENHAHGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_CMGKENHAHGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_CMGKENHAHGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CMGKENHAHGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MAEIFPKILNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAEIFPKILNB { static constexpr ::std::uintptr_t rva = 0xC57DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEIFPKILNB"; using Fn = Fn_MAEIFPKILNB; };
    ::System::Void MAEIFPKILNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_MAEIFPKILNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_MAEIFPKILNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAOOOGMDPAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAOOOGMDPAK { static constexpr ::std::uintptr_t rva = 0xC57DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAOOOGMDPAK"; using Fn = Fn_IAOOOGMDPAK; };
    ::System::Void IAOOOGMDPAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_IAOOOGMDPAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_IAOOOGMDPAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNMKCFMJPHN = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JNMKCFMJPHN { static constexpr ::std::uintptr_t rva = 0xC57DF90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "JNMKCFMJPHN"; using Fn = Fn_JNMKCFMJPHN; };
    ::UnityEngine::Vector3 JNMKCFMJPHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_JNMKCFMJPHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_JNMKCFMJPHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_JNMKCFMJPHN() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_NNALPNDFFIJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NNALPNDFFIJ { static constexpr ::std::uintptr_t rva = 0xC57E0C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NNALPNDFFIJ"; using Fn = Fn_NNALPNDFFIJ; };
    ::UnityEngine::Vector3 NNALPNDFFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_NNALPNDFFIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_NNALPNDFFIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_NNALPNDFFIJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_KFLNENIGDIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFLNENIGDIN { static constexpr ::std::uintptr_t rva = 0xC57EA20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "KFLNENIGDIN"; using Fn = Fn_KFLNENIGDIN; };
    ::System::Void KFLNENIGDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_KFLNENIGDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_KFLNENIGDIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFLNENIGDIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0xC57EB40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ALDEADLODCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALDEADLODCF { static constexpr ::std::uintptr_t rva = 0xC57EC50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ALDEADLODCF"; using Fn = Fn_ALDEADLODCF; };
    ::System::Void ALDEADLODCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_ALDEADLODCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_ALDEADLODCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ALDEADLODCF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0xC57EDE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHJPBMAGJD_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHJPBMAGJD_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPHJPBMAGJD) == 0x60, "KPHJPBMAGJD size mismatch");
static_assert(offsetof(KPHJPBMAGJD, FPGPHIEOMFL) == 0x48, "KPHJPBMAGJD.FPGPHIEOMFL offset mismatch");
static_assert(offsetof(KPHJPBMAGJD, GEDMHBDAPGC) == 0x50, "KPHJPBMAGJD.GEDMHBDAPGC offset mismatch");
static_assert(offsetof(KPHJPBMAGJD, OOFAAJKBFBH) == 0x58, "KPHJPBMAGJD.OOFAAJKBFBH offset mismatch");
UNITYSDK_DIAG_POP
