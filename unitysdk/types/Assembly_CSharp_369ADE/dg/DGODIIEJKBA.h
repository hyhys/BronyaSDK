#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DGODIIEJKBA_CTOR_OFFSET UNITYSDK_OFFSET(0x10374280)
#define DGODIIEJKBA_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x10374290)
#define DGODIIEJKBA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x103742F0)
#define DGODIIEJKBA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x103745E0)
#define DGODIIEJKBA_CLEANUP_OFFSET UNITYSDK_OFFSET(0x10375030)
#define DGODIIEJKBA_EGCKIDNCIEO_OFFSET UNITYSDK_OFFSET(0x103747A0)
#define DGODIIEJKBA_JEBPCPGEKLG_OFFSET UNITYSDK_OFFSET(0x10374C10)
#define DGODIIEJKBA_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0x10374E40)
#define DGODIIEJKBA_PPHCJICFGMH_OFFSET UNITYSDK_OFFSET(0x103751D0)
#define DGODIIEJKBA_NFAPABMBPIC_OFFSET UNITYSDK_OFFSET(0x10375DB0)

namespace offsets {
struct DGODIIEJKBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80238u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIGANPHLKN = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_OKKAJODPEAA = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10374280u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x10374290u;
    static constexpr int kSlot_BBLMMNLCMGM = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x103742F0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x103745E0u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x10375030u;
    static constexpr int kSlot_Cleanup = 7;
    static constexpr ::std::uintptr_t kRva_EGCKIDNCIEO = 0x103747A0u;
    static constexpr ::std::uintptr_t kRva_JEBPCPGEKLG = 0x10374C10u;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0x10374E40u;
    static constexpr ::std::uintptr_t kRva_PPHCJICFGMH = 0x103751D0u;
    static constexpr ::std::uintptr_t kRva_NFAPABMBPIC = 0x10375DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGODIIEJKBA_TypeDefinitionIndex = 80238u;
#pragma pack(push, 1)
class DGODIIEJKBA : public ::Il2CppObject {
public:
    ::Il2CppObject* NLIGANPHLKN; // 0x10
    ::OMPCEECHGJK* PDENFEFCAGN; // 0x18
    ::Il2CppObject* OKKAJODPEAA; // 0x20
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10374280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGODIIEJKBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGODIIEJKBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x10374290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGODIIEJKBA_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGODIIEJKBA_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x103742F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGODIIEJKBA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGODIIEJKBA_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x103745E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGODIIEJKBA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGODIIEJKBA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x10375030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGODIIEJKBA_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGODIIEJKBA_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EGCKIDNCIEO = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_EGCKIDNCIEO { static constexpr ::std::uintptr_t rva = 0x103747A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGCKIDNCIEO"; using Fn = Fn_EGCKIDNCIEO; };
    ::System::Void EGCKIDNCIEO(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGODIIEJKBA_EGCKIDNCIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGODIIEJKBA_EGCKIDNCIEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEBPCPGEKLG = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_JEBPCPGEKLG { static constexpr ::std::uintptr_t rva = 0x10374C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBPCPGEKLG"; using Fn = Fn_JEBPCPGEKLG; };
    ::System::Void JEBPCPGEKLG(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGODIIEJKBA_JEBPCPGEKLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGODIIEJKBA_JEBPCPGEKLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0x10374E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGODIIEJKBA_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGODIIEJKBA_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPHCJICFGMH = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_PPHCJICFGMH { static constexpr ::std::uintptr_t rva = 0x103751D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPHCJICFGMH"; using Fn = Fn_PPHCJICFGMH; };
    ::System::Void PPHCJICFGMH(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGODIIEJKBA_PPHCJICFGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGODIIEJKBA_PPHCJICFGMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFAPABMBPIC = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NFAPABMBPIC { static constexpr ::std::uintptr_t rva = 0x10375DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFAPABMBPIC"; using Fn = Fn_NFAPABMBPIC; };
    ::UnityEngine::Vector3 NFAPABMBPIC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGODIIEJKBA_NFAPABMBPIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGODIIEJKBA_NFAPABMBPIC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGODIIEJKBA) == 0x30, "DGODIIEJKBA size mismatch");
static_assert(offsetof(DGODIIEJKBA, NLIGANPHLKN) == 0x10, "DGODIIEJKBA.NLIGANPHLKN offset mismatch");
static_assert(offsetof(DGODIIEJKBA, PDENFEFCAGN) == 0x18, "DGODIIEJKBA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DGODIIEJKBA, OKKAJODPEAA) == 0x20, "DGODIIEJKBA.OKKAJODPEAA offset mismatch");
static_assert(offsetof(DGODIIEJKBA, FKINCGODJEP) == 0x28, "DGODIIEJKBA.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
