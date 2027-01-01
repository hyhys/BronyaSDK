#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOAABLAMBAH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1B0460)
#define JOAABLAMBAH_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xC1B0470)
#define JOAABLAMBAH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC1B04D0)
#define JOAABLAMBAH_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC1B0510)
#define JOAABLAMBAH_AJIOALIACKF_OFFSET UNITYSDK_OFFSET(0xC1B0610)
#define JOAABLAMBAH_CDEBBIONEDG_OFFSET UNITYSDK_OFFSET(0xC1B0800)
#define JOAABLAMBAH_PJDJLFFOFDH_OFFSET UNITYSDK_OFFSET(0xC1B0AB0)
#define JOAABLAMBAH_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0xC1B0D40)

namespace offsets {
struct JOAABLAMBAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80244u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1B0460u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xC1B0470u;
    static constexpr int kSlot_BBLMMNLCMGM = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC1B04D0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC1B0510u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_AJIOALIACKF = 0xC1B0610u;
    static constexpr ::std::uintptr_t kRva_CDEBBIONEDG = 0xC1B0800u;
    static constexpr ::std::uintptr_t kRva_PJDJLFFOFDH = 0xC1B0AB0u;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0xC1B0D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOAABLAMBAH_TypeDefinitionIndex = 80244u;
#pragma pack(push, 1)
class JOAABLAMBAH : public ::Il2CppObject {
public:
    ::OMPCEECHGJK* PDENFEFCAGN; // 0x10
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1B0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOAABLAMBAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOAABLAMBAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xC1B0470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOAABLAMBAH_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOAABLAMBAH_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC1B04D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOAABLAMBAH_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOAABLAMBAH_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC1B0510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOAABLAMBAH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOAABLAMBAH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AJIOALIACKF = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_AJIOALIACKF { static constexpr ::std::uintptr_t rva = 0xC1B0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJIOALIACKF"; using Fn = Fn_AJIOALIACKF; };
    ::System::Void AJIOALIACKF(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOAABLAMBAH_AJIOALIACKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOAABLAMBAH_AJIOALIACKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDEBBIONEDG = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_CDEBBIONEDG { static constexpr ::std::uintptr_t rva = 0xC1B0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEBBIONEDG"; using Fn = Fn_CDEBBIONEDG; };
    ::System::Void CDEBBIONEDG(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOAABLAMBAH_CDEBBIONEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOAABLAMBAH_CDEBBIONEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJDJLFFOFDH = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_PJDJLFFOFDH { static constexpr ::std::uintptr_t rva = 0xC1B0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJDJLFFOFDH"; using Fn = Fn_PJDJLFFOFDH; };
    ::System::Void PJDJLFFOFDH(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOAABLAMBAH_PJDJLFFOFDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOAABLAMBAH_PJDJLFFOFDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0xC1B0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOAABLAMBAH_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOAABLAMBAH_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOAABLAMBAH) == 0x20, "JOAABLAMBAH size mismatch");
static_assert(offsetof(JOAABLAMBAH, PDENFEFCAGN) == 0x10, "JOAABLAMBAH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(JOAABLAMBAH, FKINCGODJEP) == 0x18, "JOAABLAMBAH.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
