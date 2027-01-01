#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"

#define ECPIKMPOLFL_CTOR_OFFSET UNITYSDK_OFFSET(0x15240570)
#define ECPIKMPOLFL_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x152405D0)
#define ECPIKMPOLFL_KFLNENIGDIN_OFFSET UNITYSDK_OFFSET(0x15240900)
#define ECPIKMPOLFL_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0x15240A80)
#define ECPIKMPOLFL_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0x15240BC0)

namespace offsets {
struct ECPIKMPOLFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57057u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPGPHIEOMFL = 0x48u;
    static constexpr ::std::size_t kField_PAKKIDHJAPI = 0x50u;
    static constexpr ::std::size_t kField_CCKPDMAHLNJ = 0x58u;
    static constexpr ::std::size_t kField_GCFHHOLDLAB = 0x5Cu;
    static constexpr ::std::size_t kField_CGPILFCEFGN = 0x5Du;
    static constexpr ::std::size_t kField_CDGGODAIMGN = 0x5Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15240570u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x152405D0u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_KFLNENIGDIN = 0x15240900u;
    static constexpr int kSlot_KFLNENIGDIN = 13;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0x15240A80u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0x15240BC0u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPIKMPOLFL_TypeDefinitionIndex = 57057u;
#pragma pack(push, 1)
class ECPIKMPOLFL : public ::GGJEMEHMBNL {
public:
    ::RPG::GameCore::TraceWithDetectProjectileData* FPGPHIEOMFL; // 0x48
    ::UnityEngine::Collider* PAKKIDHJAPI; // 0x50
    ::System::Int32 CCKPDMAHLNJ; // 0x58
    ::System::Boolean GCFHHOLDLAB; // 0x5C
    ::System::Boolean CGPILFCEFGN; // 0x5D
    ::System::Boolean CDGGODAIMGN; // 0x5E
    ::std::uint8_t _tail_pad_0x5F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15240570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPIKMPOLFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPIKMPOLFL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x152405D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPIKMPOLFL_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPIKMPOLFL_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KFLNENIGDIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFLNENIGDIN { static constexpr ::std::uintptr_t rva = 0x15240900u; static constexpr int slot = 13; static constexpr ::std::string_view name = "KFLNENIGDIN"; using Fn = Fn_KFLNENIGDIN; };
    ::System::Void KFLNENIGDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPIKMPOLFL_KFLNENIGDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPIKMPOLFL_KFLNENIGDIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFLNENIGDIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0x15240A80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPIKMPOLFL_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPIKMPOLFL_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0x15240BC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECPIKMPOLFL_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECPIKMPOLFL_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECPIKMPOLFL) == 0x60, "ECPIKMPOLFL size mismatch");
static_assert(offsetof(ECPIKMPOLFL, FPGPHIEOMFL) == 0x48, "ECPIKMPOLFL.FPGPHIEOMFL offset mismatch");
static_assert(offsetof(ECPIKMPOLFL, PAKKIDHJAPI) == 0x50, "ECPIKMPOLFL.PAKKIDHJAPI offset mismatch");
static_assert(offsetof(ECPIKMPOLFL, CCKPDMAHLNJ) == 0x58, "ECPIKMPOLFL.CCKPDMAHLNJ offset mismatch");
static_assert(offsetof(ECPIKMPOLFL, GCFHHOLDLAB) == 0x5C, "ECPIKMPOLFL.GCFHHOLDLAB offset mismatch");
static_assert(offsetof(ECPIKMPOLFL, CGPILFCEFGN) == 0x5D, "ECPIKMPOLFL.CGPILFCEFGN offset mismatch");
static_assert(offsetof(ECPIKMPOLFL, CDGGODAIMGN) == 0x5E, "ECPIKMPOLFL.CDGGODAIMGN offset mismatch");
UNITYSDK_DIAG_POP
