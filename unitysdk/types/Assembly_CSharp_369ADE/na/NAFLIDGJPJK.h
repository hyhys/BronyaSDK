#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NAFLIDGJPJK_CTOR_OFFSET UNITYSDK_OFFSET(0xCABBB30)
#define NAFLIDGJPJK_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xCABBC50)
#define NAFLIDGJPJK_KFLNENIGDIN_OFFSET UNITYSDK_OFFSET(0xCABBCD0)
#define NAFLIDGJPJK_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0xCABBEF0)
#define NAFLIDGJPJK_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0xCABC4E0)
#define NAFLIDGJPJK_FIOGIHDLLEN_OFFSET UNITYSDK_OFFSET(0xCABC5E0)

namespace offsets {
struct NAFLIDGJPJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57033u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAKKIDHJAPI = 0x48u;
    static constexpr ::std::size_t kField_ANEIIAADMKM = 0x50u;
    static constexpr ::std::size_t kField_GCFHHOLDLAB = 0x58u;
    static constexpr ::std::size_t kField_FLBLLMPABOJ = 0x5Cu;
    static constexpr ::std::size_t kField_JHOGJELLFPF = 0x60u;
    static constexpr ::std::size_t kField_DHMCBCACBEL = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCABBB30u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xCABBC50u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_KFLNENIGDIN = 0xCABBCD0u;
    static constexpr int kSlot_KFLNENIGDIN = 13;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0xCABBEF0u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0xCABC4E0u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
    static constexpr ::std::uintptr_t kRva_FIOGIHDLLEN = 0xCABC5E0u;
    static constexpr int kSlot_FIOGIHDLLEN = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAFLIDGJPJK_TypeDefinitionIndex = 57033u;
#pragma pack(push, 1)
class NAFLIDGJPJK : public ::GGJEMEHMBNL {
public:
    ::UnityEngine::Collider* PAKKIDHJAPI; // 0x48
    ::RPG::GameCore::BouncyProjectileData* ANEIIAADMKM; // 0x50
    ::System::Boolean GCFHHOLDLAB; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single FLBLLMPABOJ; // 0x5C
    ::UnityEngine::Vector3 JHOGJELLFPF; // 0x60
    ::System::Single DHMCBCACBEL; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCABBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFLIDGJPJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFLIDGJPJK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xCABBC50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFLIDGJPJK_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFLIDGJPJK_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KFLNENIGDIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFLNENIGDIN { static constexpr ::std::uintptr_t rva = 0xCABBCD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "KFLNENIGDIN"; using Fn = Fn_KFLNENIGDIN; };
    ::System::Void KFLNENIGDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFLIDGJPJK_KFLNENIGDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFLIDGJPJK_KFLNENIGDIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFLNENIGDIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0xCABBEF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFLIDGJPJK_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFLIDGJPJK_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0xCABC4E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFLIDGJPJK_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFLIDGJPJK_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_FIOGIHDLLEN = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FIOGIHDLLEN { static constexpr ::std::uintptr_t rva = 0xCABC5E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FIOGIHDLLEN"; using Fn = Fn_FIOGIHDLLEN; };
    ::System::Boolean FIOGIHDLLEN(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAFLIDGJPJK_FIOGIHDLLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAFLIDGJPJK_FIOGIHDLLEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FIOGIHDLLEN(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAFLIDGJPJK) == 0x70, "NAFLIDGJPJK size mismatch");
static_assert(offsetof(NAFLIDGJPJK, PAKKIDHJAPI) == 0x48, "NAFLIDGJPJK.PAKKIDHJAPI offset mismatch");
static_assert(offsetof(NAFLIDGJPJK, ANEIIAADMKM) == 0x50, "NAFLIDGJPJK.ANEIIAADMKM offset mismatch");
static_assert(offsetof(NAFLIDGJPJK, GCFHHOLDLAB) == 0x58, "NAFLIDGJPJK.GCFHHOLDLAB offset mismatch");
static_assert(offsetof(NAFLIDGJPJK, FLBLLMPABOJ) == 0x5C, "NAFLIDGJPJK.FLBLLMPABOJ offset mismatch");
static_assert(offsetof(NAFLIDGJPJK, JHOGJELLFPF) == 0x60, "NAFLIDGJPJK.JHOGJELLFPF offset mismatch");
static_assert(offsetof(NAFLIDGJPJK, DHMCBCACBEL) == 0x6C, "NAFLIDGJPJK.DHMCBCACBEL offset mismatch");
UNITYSDK_DIAG_POP
