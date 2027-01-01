#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NFELCAIEKEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBFA940)
#define NFELCAIEKEF_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xCBFAB40)
#define NFELCAIEKEF_NNALPNDFFIJ_OFFSET UNITYSDK_OFFSET(0xCBFABC0)
#define NFELCAIEKEF_KFLNENIGDIN_OFFSET UNITYSDK_OFFSET(0xCBFACF0)
#define NFELCAIEKEF_LHDIJEEEKEJ_OFFSET UNITYSDK_OFFSET(0xCBFAE10)
#define NFELCAIEKEF_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0xCBFAFF0)
#define NFELCAIEKEF_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0xCBFB0C0)
#define NFELCAIEKEF_IDLJDKPJEBG_OFFSET UNITYSDK_OFFSET(0xCBFB700)

namespace offsets {
struct NFELCAIEKEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57040u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAKKIDHJAPI = 0x48u;
    static constexpr ::std::size_t kField_FPGPHIEOMFL = 0x50u;
    static constexpr ::std::size_t kField_HKNNPAFJAAO = 0x58u;
    static constexpr ::std::size_t kField_GCFHHOLDLAB = 0x5Cu;
    static constexpr ::std::size_t kField_OFBOHEOLCCE = 0x60u;
    static constexpr ::std::size_t kField_OOECFAKCPIL = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBFA940u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xCBFAB40u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_NNALPNDFFIJ = 0xCBFABC0u;
    static constexpr int kSlot_NNALPNDFFIJ = 15;
    static constexpr ::std::uintptr_t kRva_KFLNENIGDIN = 0xCBFACF0u;
    static constexpr int kSlot_KFLNENIGDIN = 13;
    static constexpr ::std::uintptr_t kRva_LHDIJEEEKEJ = 0xCBFAE10u;
    static constexpr int kSlot_LHDIJEEEKEJ = 18;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0xCBFAFF0u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0xCBFB0C0u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
    static constexpr ::std::uintptr_t kRva_IDLJDKPJEBG = 0xCBFB700u;
    static constexpr int kSlot_IDLJDKPJEBG = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFELCAIEKEF_TypeDefinitionIndex = 57040u;
#pragma pack(push, 1)
class NFELCAIEKEF : public ::GGJEMEHMBNL {
public:
    ::UnityEngine::Collider* PAKKIDHJAPI; // 0x48
    ::RPG::GameCore::HalfBoomerangWithDetectProjectileData* FPGPHIEOMFL; // 0x50
    ::System::Single HKNNPAFJAAO; // 0x58
    ::System::Boolean GCFHHOLDLAB; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single OFBOHEOLCCE; // 0x60
    ::UnityEngine::Vector3 OOECFAKCPIL; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBFA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFELCAIEKEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFELCAIEKEF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xCBFAB40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFELCAIEKEF_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFELCAIEKEF_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NNALPNDFFIJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NNALPNDFFIJ { static constexpr ::std::uintptr_t rva = 0xCBFABC0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NNALPNDFFIJ"; using Fn = Fn_NNALPNDFFIJ; };
    ::UnityEngine::Vector3 NNALPNDFFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFELCAIEKEF_NNALPNDFFIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFELCAIEKEF_NNALPNDFFIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_NNALPNDFFIJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_KFLNENIGDIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFLNENIGDIN { static constexpr ::std::uintptr_t rva = 0xCBFACF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "KFLNENIGDIN"; using Fn = Fn_KFLNENIGDIN; };
    ::System::Void KFLNENIGDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFELCAIEKEF_KFLNENIGDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFELCAIEKEF_KFLNENIGDIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFLNENIGDIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LHDIJEEEKEJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LHDIJEEEKEJ { static constexpr ::std::uintptr_t rva = 0xCBFAE10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "LHDIJEEEKEJ"; using Fn = Fn_LHDIJEEEKEJ; };
    ::UnityEngine::Vector3 LHDIJEEEKEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFELCAIEKEF_LHDIJEEEKEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFELCAIEKEF_LHDIJEEEKEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_LHDIJEEEKEJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0xCBFAFF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFELCAIEKEF_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFELCAIEKEF_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0xCBFB0C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFELCAIEKEF_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFELCAIEKEF_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_IDLJDKPJEBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDLJDKPJEBG { static constexpr ::std::uintptr_t rva = 0xCBFB700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IDLJDKPJEBG"; using Fn = Fn_IDLJDKPJEBG; };
    ::System::Void IDLJDKPJEBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFELCAIEKEF_IDLJDKPJEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFELCAIEKEF_IDLJDKPJEBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IDLJDKPJEBG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFELCAIEKEF) == 0x70, "NFELCAIEKEF size mismatch");
static_assert(offsetof(NFELCAIEKEF, PAKKIDHJAPI) == 0x48, "NFELCAIEKEF.PAKKIDHJAPI offset mismatch");
static_assert(offsetof(NFELCAIEKEF, FPGPHIEOMFL) == 0x50, "NFELCAIEKEF.FPGPHIEOMFL offset mismatch");
static_assert(offsetof(NFELCAIEKEF, HKNNPAFJAAO) == 0x58, "NFELCAIEKEF.HKNNPAFJAAO offset mismatch");
static_assert(offsetof(NFELCAIEKEF, GCFHHOLDLAB) == 0x5C, "NFELCAIEKEF.GCFHHOLDLAB offset mismatch");
static_assert(offsetof(NFELCAIEKEF, OFBOHEOLCCE) == 0x60, "NFELCAIEKEF.OFBOHEOLCCE offset mismatch");
static_assert(offsetof(NFELCAIEKEF, OOECFAKCPIL) == 0x64, "NFELCAIEKEF.OOECFAKCPIL offset mismatch");
UNITYSDK_DIAG_POP
