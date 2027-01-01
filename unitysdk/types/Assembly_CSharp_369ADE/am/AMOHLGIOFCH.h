#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AMOHLGIOFCH_CTOR_OFFSET UNITYSDK_OFFSET(0x170A4400)
#define AMOHLGIOFCH_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x170A4460)
#define AMOHLGIOFCH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x170A44C0)
#define AMOHLGIOFCH_CLEANUP_OFFSET UNITYSDK_OFFSET(0x170A4720)
#define AMOHLGIOFCH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x170A6B30)
#define AMOHLGIOFCH_LCIDOOKMBOL_OFFSET UNITYSDK_OFFSET(0x170A6BE0)
#define AMOHLGIOFCH_CDEBBIONEDG_OFFSET UNITYSDK_OFFSET(0x170A4F80)
#define AMOHLGIOFCH_NKLJBLOGLCA_OFFSET UNITYSDK_OFFSET(0x170A5410)
#define AMOHLGIOFCH_CFOLOHPFJKH_OFFSET UNITYSDK_OFFSET(0x170A72F0)
#define AMOHLGIOFCH_NAKJMKKEHKC_OFFSET UNITYSDK_OFFSET(0x170A73A0)
#define AMOHLGIOFCH_DBEFIJCFPIF_OFFSET UNITYSDK_OFFSET(0x170A6500)
#define AMOHLGIOFCH_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0x170A5220)

namespace offsets {
struct AMOHLGIOFCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80234u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMGNAHAKGP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_HIHPCNKNPNE = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::size_t kField_KHCOAACBFEB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A4400u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x170A4460u;
    static constexpr int kSlot_BBLMMNLCMGM = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x170A44C0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x170A4720u;
    static constexpr int kSlot_Cleanup = 7;
    static constexpr ::std::uintptr_t kRva_Execute = 0x170A6B30u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_LCIDOOKMBOL = 0x170A6BE0u;
    static constexpr ::std::uintptr_t kRva_CDEBBIONEDG = 0x170A4F80u;
    static constexpr ::std::uintptr_t kRva_NKLJBLOGLCA = 0x170A5410u;
    static constexpr ::std::uintptr_t kRva_CFOLOHPFJKH = 0x170A72F0u;
    static constexpr ::std::uintptr_t kRva_NAKJMKKEHKC = 0x170A73A0u;
    static constexpr ::std::uintptr_t kRva_DBEFIJCFPIF = 0x170A6500u;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0x170A5220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMOHLGIOFCH_TypeDefinitionIndex = 80234u;
#pragma pack(push, 1)
class AMOHLGIOFCH : public ::Il2CppObject {
public:
    ::Il2CppObject* BBMGNAHAKGP; // 0x10
    ::OMPCEECHGJK* PDENFEFCAGN; // 0x18
    ::Il2CppArray<::UnityEngine::RaycastHit>* HIHPCNKNPNE; // 0x20
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x28
    ::System::Int32 KHCOAACBFEB; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x170A4460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x170A44C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x170A4720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x170A6B30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LCIDOOKMBOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCIDOOKMBOL { static constexpr ::std::uintptr_t rva = 0x170A6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCIDOOKMBOL"; using Fn = Fn_LCIDOOKMBOL; };
    ::System::Void LCIDOOKMBOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_LCIDOOKMBOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_LCIDOOKMBOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDEBBIONEDG = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_CDEBBIONEDG { static constexpr ::std::uintptr_t rva = 0x170A4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEBBIONEDG"; using Fn = Fn_CDEBBIONEDG; };
    ::System::Void CDEBBIONEDG(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_CDEBBIONEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_CDEBBIONEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKLJBLOGLCA = ::System::Boolean (*)(void*, ::OCPOIDCNJDA*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NKLJBLOGLCA { static constexpr ::std::uintptr_t rva = 0x170A5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKLJBLOGLCA"; using Fn = Fn_NKLJBLOGLCA; };
    ::System::Boolean NKLJBLOGLCA(::OCPOIDCNJDA* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_NKLJBLOGLCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCPOIDCNJDA*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_NKLJBLOGLCA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFOLOHPFJKH = ::System::Boolean (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_CFOLOHPFJKH { static constexpr ::std::uintptr_t rva = 0x170A72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOLOHPFJKH"; using Fn = Fn_CFOLOHPFJKH; };
    ::System::Boolean CFOLOHPFJKH(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_CFOLOHPFJKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_CFOLOHPFJKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAKJMKKEHKC = ::System::Boolean (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_NAKJMKKEHKC { static constexpr ::std::uintptr_t rva = 0x170A73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKJMKKEHKC"; using Fn = Fn_NAKJMKKEHKC; };
    ::System::Boolean NAKJMKKEHKC(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_NAKJMKKEHKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_NAKJMKKEHKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBEFIJCFPIF = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_DBEFIJCFPIF { static constexpr ::std::uintptr_t rva = 0x170A6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBEFIJCFPIF"; using Fn = Fn_DBEFIJCFPIF; };
    ::System::Void DBEFIJCFPIF(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_DBEFIJCFPIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_DBEFIJCFPIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0x170A5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOHLGIOFCH_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOHLGIOFCH_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMOHLGIOFCH) == 0x38, "AMOHLGIOFCH size mismatch");
static_assert(offsetof(AMOHLGIOFCH, BBMGNAHAKGP) == 0x10, "AMOHLGIOFCH.BBMGNAHAKGP offset mismatch");
static_assert(offsetof(AMOHLGIOFCH, PDENFEFCAGN) == 0x18, "AMOHLGIOFCH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AMOHLGIOFCH, HIHPCNKNPNE) == 0x20, "AMOHLGIOFCH.HIHPCNKNPNE offset mismatch");
static_assert(offsetof(AMOHLGIOFCH, FKINCGODJEP) == 0x28, "AMOHLGIOFCH.FKINCGODJEP offset mismatch");
static_assert(offsetof(AMOHLGIOFCH, KHCOAACBFEB) == 0x30, "AMOHLGIOFCH.KHCOAACBFEB offset mismatch");
UNITYSDK_DIAG_POP
