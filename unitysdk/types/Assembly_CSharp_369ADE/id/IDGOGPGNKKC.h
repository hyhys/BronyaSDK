#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IDGOGPGNKKC_CTOR_OFFSET UNITYSDK_OFFSET(0x179C32A0)
#define IDGOGPGNKKC_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x179C3300)
#define IDGOGPGNKKC_NNALPNDFFIJ_OFFSET UNITYSDK_OFFSET(0x179C34E0)
#define IDGOGPGNKKC_EGFMFDJDDOA_OFFSET UNITYSDK_OFFSET(0x179C3680)
#define IDGOGPGNKKC_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0x179C3890)
#define IDGOGPGNKKC_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0x179C3B10)
#define IDGOGPGNKKC_FDGDOPLLMHM_OFFSET UNITYSDK_OFFSET(0x179C3C00)

namespace offsets {
struct IDGOGPGNKKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57041u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGGAJFADMNK = 0x48u;
    static constexpr ::std::size_t kField_GNBPDGBMEIF = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179C32A0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x179C3300u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_NNALPNDFFIJ = 0x179C34E0u;
    static constexpr int kSlot_NNALPNDFFIJ = 15;
    static constexpr ::std::uintptr_t kRva_EGFMFDJDDOA = 0x179C3680u;
    static constexpr int kSlot_EGFMFDJDDOA = 16;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0x179C3890u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0x179C3B10u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
    static constexpr ::std::uintptr_t kRva_FDGDOPLLMHM = 0x179C3C00u;
    static constexpr int kSlot_FDGDOPLLMHM = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDGOGPGNKKC_TypeDefinitionIndex = 57041u;
#pragma pack(push, 1)
class IDGOGPGNKKC : public ::GGJEMEHMBNL {
public:
    ::RPG::GameCore::LinearProjectileData* AGGAJFADMNK; // 0x48
    ::System::Single GNBPDGBMEIF; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179C32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOGPGNKKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOGPGNKKC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x179C3300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOGPGNKKC_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOGPGNKKC_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NNALPNDFFIJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NNALPNDFFIJ { static constexpr ::std::uintptr_t rva = 0x179C34E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NNALPNDFFIJ"; using Fn = Fn_NNALPNDFFIJ; };
    ::UnityEngine::Vector3 NNALPNDFFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOGPGNKKC_NNALPNDFFIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOGPGNKKC_NNALPNDFFIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_NNALPNDFFIJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_EGFMFDJDDOA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_EGFMFDJDDOA { static constexpr ::std::uintptr_t rva = 0x179C3680u; static constexpr int slot = 16; static constexpr ::std::string_view name = "EGFMFDJDDOA"; using Fn = Fn_EGFMFDJDDOA; };
    ::UnityEngine::Vector3 EGFMFDJDDOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOGPGNKKC_EGFMFDJDDOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOGPGNKKC_EGFMFDJDDOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_EGFMFDJDDOA() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0x179C3890u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOGPGNKKC_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOGPGNKKC_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0x179C3B10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOGPGNKKC_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOGPGNKKC_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_FDGDOPLLMHM = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FDGDOPLLMHM { static constexpr ::std::uintptr_t rva = 0x179C3C00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FDGDOPLLMHM"; using Fn = Fn_FDGDOPLLMHM; };
    ::System::Single FDGDOPLLMHM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOGPGNKKC_FDGDOPLLMHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOGPGNKKC_FDGDOPLLMHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_FDGDOPLLMHM(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDGOGPGNKKC) == 0x58, "IDGOGPGNKKC size mismatch");
static_assert(offsetof(IDGOGPGNKKC, AGGAJFADMNK) == 0x48, "IDGOGPGNKKC.AGGAJFADMNK offset mismatch");
static_assert(offsetof(IDGOGPGNKKC, GNBPDGBMEIF) == 0x50, "IDGOGPGNKKC.GNBPDGBMEIF offset mismatch");
UNITYSDK_DIAG_POP
