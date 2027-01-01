#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAFCAJNDAOJ.h"

#define FHBMNLNOKOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x171C14E0)
#define FHBMNLNOKOJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x171C0FC0)
#define FHBMNLNOKOJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x171C1130)
#define FHBMNLNOKOJ_BPKPLCLPDJA_OFFSET UNITYSDK_OFFSET(0x171C11F0)
#define FHBMNLNOKOJ_DHCECDODIJN_OFFSET UNITYSDK_OFFSET(0x171C1240)
#define FHBMNLNOKOJ_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0x171C1410)
#define FHBMNLNOKOJ_HPHOEOEMPBH_OFFSET UNITYSDK_OFFSET(0x171C1390)
#define FHBMNLNOKOJ_COBMOCLEPHO_OFFSET UNITYSDK_OFFSET(0x171C13D0)

namespace offsets {
struct FHBMNLNOKOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76761u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODLDKLLBLNI = 0x48u;
    static constexpr ::std::size_t kField_JGLHHLJGBIN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C14E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x171C0FC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x171C1130u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_BPKPLCLPDJA = 0x171C11F0u;
    static constexpr int kSlot_BPKPLCLPDJA = 6;
    static constexpr ::std::uintptr_t kRva_DHCECDODIJN = 0x171C1240u;
    static constexpr int kSlot_DHCECDODIJN = 7;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0x171C1410u;
    static constexpr int kSlot_GIGJMNCIFMJ = 14;
    static constexpr ::std::uintptr_t kRva_HPHOEOEMPBH = 0x171C1390u;
    static constexpr ::std::uintptr_t kRva_COBMOCLEPHO = 0x171C13D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHBMNLNOKOJ_TypeDefinitionIndex = 76761u;
#pragma pack(push, 1)
class FHBMNLNOKOJ : public ::BAFCAJNDAOJ {
public:
    ::KCNGFCAMLLN* ODLDKLLBLNI; // 0x48
    ::KCNGFCAMLLN* JGLHHLJGBIN; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBMNLNOKOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBMNLNOKOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x171C0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::KCNGFCAMLLN* a1, ::KCNGFCAMLLN* a2, ::KCNGFCAMLLN* a3, ::KCNGFCAMLLN* a4, ::KCNGFCAMLLN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBMNLNOKOJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, ::KCNGFCAMLLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBMNLNOKOJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x171C1130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBMNLNOKOJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBMNLNOKOJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BPKPLCLPDJA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPKPLCLPDJA { static constexpr ::std::uintptr_t rva = 0x171C11F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BPKPLCLPDJA"; using Fn = Fn_BPKPLCLPDJA; };
    ::System::Int32 BPKPLCLPDJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBMNLNOKOJ_BPKPLCLPDJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBMNLNOKOJ_BPKPLCLPDJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_BPKPLCLPDJA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DHCECDODIJN = ::KLGICPNPKIC* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DHCECDODIJN { static constexpr ::std::uintptr_t rva = 0x171C1240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DHCECDODIJN"; using Fn = Fn_DHCECDODIJN; };
    ::KLGICPNPKIC* DHCECDODIJN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBMNLNOKOJ_DHCECDODIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLGICPNPKIC* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBMNLNOKOJ_DHCECDODIJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KLGICPNPKIC* CallVirtual_DHCECDODIJN(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::KLGICPNPKIC*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0x171C1410u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::DFFKOJEMIDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBMNLNOKOJ_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBMNLNOKOJ_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::DFFKOJEMIDD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_HPHOEOEMPBH = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_HPHOEOEMPBH { static constexpr ::std::uintptr_t rva = 0x171C1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHOEOEMPBH"; using Fn = Fn_HPHOEOEMPBH; };
    ::KCNGFCAMLLN* HPHOEOEMPBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBMNLNOKOJ_HPHOEOEMPBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBMNLNOKOJ_HPHOEOEMPBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COBMOCLEPHO = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_COBMOCLEPHO { static constexpr ::std::uintptr_t rva = 0x171C13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBMOCLEPHO"; using Fn = Fn_COBMOCLEPHO; };
    ::KCNGFCAMLLN* COBMOCLEPHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHBMNLNOKOJ_COBMOCLEPHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHBMNLNOKOJ_COBMOCLEPHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHBMNLNOKOJ) == 0x58, "FHBMNLNOKOJ size mismatch");
static_assert(offsetof(FHBMNLNOKOJ, ODLDKLLBLNI) == 0x48, "FHBMNLNOKOJ.ODLDKLLBLNI offset mismatch");
static_assert(offsetof(FHBMNLNOKOJ, JGLHHLJGBIN) == 0x50, "FHBMNLNOKOJ.JGLHHLJGBIN offset mismatch");
UNITYSDK_DIAG_POP
