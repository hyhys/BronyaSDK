#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ILJKOLGJHMC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE6D1E0)
#define ILJKOLGJHMC_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xBE6D240)
#define ILJKOLGJHMC_KFLNENIGDIN_OFFSET UNITYSDK_OFFSET(0xBE6D680)
#define ILJKOLGJHMC_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0xBE6D7A0)
#define ILJKOLGJHMC_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0xBE6D8D0)
#define ILJKOLGJHMC_GET_FIRSTFRAMEOCCLUSION_OFFSET UNITYSDK_OFFSET(0xBE6DF60)
#define ILJKOLGJHMC_SET_FIRSTFRAMEOCCLUSION_OFFSET UNITYSDK_OFFSET(0xBE6DF70)

namespace offsets {
struct ILJKOLGJHMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57042u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAKKIDHJAPI = 0x48u;
    static constexpr ::std::size_t kField_FPGPHIEOMFL = 0x50u;
    static constexpr ::std::size_t kField_GCFHHOLDLAB = 0x58u;
    static constexpr ::std::size_t kField_m_FirstFrameOcclusion_k_u_BackingField = 0x59u;
    static constexpr ::std::size_t kField_KGBDNGJFPGM = 0x5Cu;
    static constexpr ::std::size_t kField_FKNJJCMGEGL = 0x60u;
    static constexpr ::std::size_t kField_GDKPNPHFMAJ = 0x64u;
    static constexpr ::std::size_t kField_LDLDMGFBGAI = 0x68u;
    static constexpr ::std::size_t kField_PLJPILHHGAL = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE6D1E0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xBE6D240u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_KFLNENIGDIN = 0xBE6D680u;
    static constexpr int kSlot_KFLNENIGDIN = 13;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0xBE6D7A0u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0xBE6D8D0u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
    static constexpr ::std::uintptr_t kRva_get_FirstFrameOcclusion = 0xBE6DF60u;
    static constexpr ::std::uintptr_t kRva_set_FirstFrameOcclusion = 0xBE6DF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILJKOLGJHMC_TypeDefinitionIndex = 57042u;
#pragma pack(push, 1)
class ILJKOLGJHMC : public ::GGJEMEHMBNL {
public:
    ::UnityEngine::Collider* PAKKIDHJAPI; // 0x48
    ::RPG::GameCore::LinearWithDetectProjectileData* FPGPHIEOMFL; // 0x50
    ::System::Boolean GCFHHOLDLAB; // 0x58
    ::System::Boolean m_FirstFrameOcclusion_k_u_BackingField; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::System::Single KGBDNGJFPGM; // 0x5C
    ::System::Single FKNJJCMGEGL; // 0x60
    ::System::Single GDKPNPHFMAJ; // 0x64
    ::System::Single LDLDMGFBGAI; // 0x68
    ::UnityEngine::Vector3 PLJPILHHGAL; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE6D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJKOLGJHMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJKOLGJHMC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xBE6D240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJKOLGJHMC_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJKOLGJHMC_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KFLNENIGDIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFLNENIGDIN { static constexpr ::std::uintptr_t rva = 0xBE6D680u; static constexpr int slot = 13; static constexpr ::std::string_view name = "KFLNENIGDIN"; using Fn = Fn_KFLNENIGDIN; };
    ::System::Void KFLNENIGDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJKOLGJHMC_KFLNENIGDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJKOLGJHMC_KFLNENIGDIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFLNENIGDIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0xBE6D7A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJKOLGJHMC_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJKOLGJHMC_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0xBE6D8D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJKOLGJHMC_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJKOLGJHMC_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_get_FirstFrameOcclusion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstFrameOcclusion { static constexpr ::std::uintptr_t rva = 0xBE6DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstFrameOcclusion"; using Fn = Fn_get_FirstFrameOcclusion; };
    ::System::Boolean get_FirstFrameOcclusion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJKOLGJHMC_GET_FIRSTFRAMEOCCLUSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJKOLGJHMC_GET_FIRSTFRAMEOCCLUSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstFrameOcclusion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FirstFrameOcclusion { static constexpr ::std::uintptr_t rva = 0xBE6DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstFrameOcclusion"; using Fn = Fn_set_FirstFrameOcclusion; };
    ::System::Void set_FirstFrameOcclusion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILJKOLGJHMC_SET_FIRSTFRAMEOCCLUSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILJKOLGJHMC_SET_FIRSTFRAMEOCCLUSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILJKOLGJHMC) == 0x78, "ILJKOLGJHMC size mismatch");
static_assert(offsetof(ILJKOLGJHMC, PAKKIDHJAPI) == 0x48, "ILJKOLGJHMC.PAKKIDHJAPI offset mismatch");
static_assert(offsetof(ILJKOLGJHMC, FPGPHIEOMFL) == 0x50, "ILJKOLGJHMC.FPGPHIEOMFL offset mismatch");
static_assert(offsetof(ILJKOLGJHMC, GCFHHOLDLAB) == 0x58, "ILJKOLGJHMC.GCFHHOLDLAB offset mismatch");
static_assert(offsetof(ILJKOLGJHMC, m_FirstFrameOcclusion_k_u_BackingField) == 0x59, "ILJKOLGJHMC.m_FirstFrameOcclusion_k_u_BackingField offset mismatch");
static_assert(offsetof(ILJKOLGJHMC, KGBDNGJFPGM) == 0x5C, "ILJKOLGJHMC.KGBDNGJFPGM offset mismatch");
static_assert(offsetof(ILJKOLGJHMC, FKNJJCMGEGL) == 0x60, "ILJKOLGJHMC.FKNJJCMGEGL offset mismatch");
static_assert(offsetof(ILJKOLGJHMC, GDKPNPHFMAJ) == 0x64, "ILJKOLGJHMC.GDKPNPHFMAJ offset mismatch");
static_assert(offsetof(ILJKOLGJHMC, LDLDMGFBGAI) == 0x68, "ILJKOLGJHMC.LDLDMGFBGAI offset mismatch");
static_assert(offsetof(ILJKOLGJHMC, PLJPILHHGAL) == 0x6C, "ILJKOLGJHMC.PLJPILHHGAL offset mismatch");
UNITYSDK_DIAG_POP
