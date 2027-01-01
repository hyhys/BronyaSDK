#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PJPMFLHNCCM_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E71D0)
#define PJPMFLHNCCM_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xD3E7230)
#define PJPMFLHNCCM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD3E7290)
#define PJPMFLHNCCM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD3E74F0)
#define PJPMFLHNCCM_CDEBBIONEDG_OFFSET UNITYSDK_OFFSET(0xD3E7730)
#define PJPMFLHNCCM_PHPEAEAIDCJ_OFFSET UNITYSDK_OFFSET(0xD3E78B0)
#define PJPMFLHNCCM_PPBCKOFNNCE_OFFSET UNITYSDK_OFFSET(0xD3E8130)
#define PJPMFLHNCCM_PJDJLFFOFDH_OFFSET UNITYSDK_OFFSET(0xD3E7E30)
#define PJPMFLHNCCM_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0xD3E7F70)

namespace offsets {
struct PJPMFLHNCCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80237u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_HIHPCNKNPNE = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_APIDBDLOLAL = 0x28u;
    static constexpr ::std::size_t kField_KHCOAACBFEB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E71D0u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xD3E7230u;
    static constexpr int kSlot_BBLMMNLCMGM = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD3E7290u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD3E74F0u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_CDEBBIONEDG = 0xD3E7730u;
    static constexpr ::std::uintptr_t kRva_PHPEAEAIDCJ = 0xD3E78B0u;
    static constexpr ::std::uintptr_t kRva_PPBCKOFNNCE = 0xD3E8130u;
    static constexpr ::std::uintptr_t kRva_PJDJLFFOFDH = 0xD3E7E30u;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0xD3E7F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJPMFLHNCCM_TypeDefinitionIndex = 80237u;
#pragma pack(push, 1)
class PJPMFLHNCCM : public ::Il2CppObject {
public:
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x10
    ::Il2CppArray<::UnityEngine::RaycastHit>* HIHPCNKNPNE; // 0x18
    ::OMPCEECHGJK* PDENFEFCAGN; // 0x20
    ::Il2CppObject* APIDBDLOLAL; // 0x28
    ::System::Int32 KHCOAACBFEB; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMFLHNCCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMFLHNCCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xD3E7230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMFLHNCCM_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMFLHNCCM_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD3E7290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMFLHNCCM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMFLHNCCM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD3E74F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMFLHNCCM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMFLHNCCM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CDEBBIONEDG = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_CDEBBIONEDG { static constexpr ::std::uintptr_t rva = 0xD3E7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEBBIONEDG"; using Fn = Fn_CDEBBIONEDG; };
    ::System::Void CDEBBIONEDG(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMFLHNCCM_CDEBBIONEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMFLHNCCM_CDEBBIONEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHPEAEAIDCJ = ::System::Void (*)(void*, ::OCPOIDCNJDA*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PHPEAEAIDCJ { static constexpr ::std::uintptr_t rva = 0xD3E78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHPEAEAIDCJ"; using Fn = Fn_PHPEAEAIDCJ; };
    ::System::Void PHPEAEAIDCJ(::OCPOIDCNJDA* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMFLHNCCM_PHPEAEAIDCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMFLHNCCM_PHPEAEAIDCJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPBCKOFNNCE = ::System::Boolean (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_PPBCKOFNNCE { static constexpr ::std::uintptr_t rva = 0xD3E8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPBCKOFNNCE"; using Fn = Fn_PPBCKOFNNCE; };
    ::System::Boolean PPBCKOFNNCE(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMFLHNCCM_PPBCKOFNNCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMFLHNCCM_PPBCKOFNNCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJDJLFFOFDH = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_PJDJLFFOFDH { static constexpr ::std::uintptr_t rva = 0xD3E7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJDJLFFOFDH"; using Fn = Fn_PJDJLFFOFDH; };
    ::System::Void PJDJLFFOFDH(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMFLHNCCM_PJDJLFFOFDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMFLHNCCM_PJDJLFFOFDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0xD3E7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMFLHNCCM_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMFLHNCCM_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJPMFLHNCCM) == 0x38, "PJPMFLHNCCM size mismatch");
static_assert(offsetof(PJPMFLHNCCM, FKINCGODJEP) == 0x10, "PJPMFLHNCCM.FKINCGODJEP offset mismatch");
static_assert(offsetof(PJPMFLHNCCM, HIHPCNKNPNE) == 0x18, "PJPMFLHNCCM.HIHPCNKNPNE offset mismatch");
static_assert(offsetof(PJPMFLHNCCM, PDENFEFCAGN) == 0x20, "PJPMFLHNCCM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PJPMFLHNCCM, APIDBDLOLAL) == 0x28, "PJPMFLHNCCM.APIDBDLOLAL offset mismatch");
static_assert(offsetof(PJPMFLHNCCM, KHCOAACBFEB) == 0x30, "PJPMFLHNCCM.KHCOAACBFEB offset mismatch");
UNITYSDK_DIAG_POP
