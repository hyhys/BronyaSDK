#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PEFLHOJEIMG.h"

#define LIEJOHNIOKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC6C0860)
#define LIEJOHNIOKB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC6C03D0)
#define LIEJOHNIOKB_CLEAR_OFFSET UNITYSDK_OFFSET(0xC6C0540)
#define LIEJOHNIOKB_BPKPLCLPDJA_OFFSET UNITYSDK_OFFSET(0xC6C05D0)
#define LIEJOHNIOKB_DHCECDODIJN_OFFSET UNITYSDK_OFFSET(0xC6C0620)
#define LIEJOHNIOKB_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xC6C0750)
#define LIEJOHNIOKB_OHCAPGGOAGE_OFFSET UNITYSDK_OFFSET(0xC6C06D0)
#define LIEJOHNIOKB_BJJLPBLAALF_OFFSET UNITYSDK_OFFSET(0xC6C0820)
#define LIEJOHNIOKB_IHKEELCGAFP_OFFSET UNITYSDK_OFFSET(0xC6C0710)

namespace offsets {
struct LIEJOHNIOKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76754u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLICIKDLKOC = 0x30u;
    static constexpr ::std::size_t kField_EHIJFBKMPBN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6C0860u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC6C03D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC6C0540u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_BPKPLCLPDJA = 0xC6C05D0u;
    static constexpr int kSlot_BPKPLCLPDJA = 6;
    static constexpr ::std::uintptr_t kRva_DHCECDODIJN = 0xC6C0620u;
    static constexpr int kSlot_DHCECDODIJN = 7;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xC6C0750u;
    static constexpr int kSlot_GIGJMNCIFMJ = 14;
    static constexpr ::std::uintptr_t kRva_OHCAPGGOAGE = 0xC6C06D0u;
    static constexpr ::std::uintptr_t kRva_BJJLPBLAALF = 0xC6C0820u;
    static constexpr int kSlot_BJJLPBLAALF = 16;
    static constexpr ::std::uintptr_t kRva_IHKEELCGAFP = 0xC6C0710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIEJOHNIOKB_TypeDefinitionIndex = 76754u;
#pragma pack(push, 1)
class LIEJOHNIOKB : public ::PEFLHOJEIMG {
public:
    ::BJABKDCINKK* BLICIKDLKOC; // 0x30
    ::KCNGFCAMLLN* EHIJFBKMPBN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6C0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEJOHNIOKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEJOHNIOKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, ::BJABKDCINKK*, ::KCNGFCAMLLN*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC6C03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, ::BJABKDCINKK* a2, ::KCNGFCAMLLN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEJOHNIOKB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::BJABKDCINKK*, ::KCNGFCAMLLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEJOHNIOKB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC6C0540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEJOHNIOKB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEJOHNIOKB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BPKPLCLPDJA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPKPLCLPDJA { static constexpr ::std::uintptr_t rva = 0xC6C05D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BPKPLCLPDJA"; using Fn = Fn_BPKPLCLPDJA; };
    ::System::Int32 BPKPLCLPDJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEJOHNIOKB_BPKPLCLPDJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEJOHNIOKB_BPKPLCLPDJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_BPKPLCLPDJA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DHCECDODIJN = ::KLGICPNPKIC* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DHCECDODIJN { static constexpr ::std::uintptr_t rva = 0xC6C0620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DHCECDODIJN"; using Fn = Fn_DHCECDODIJN; };
    ::KLGICPNPKIC* DHCECDODIJN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEJOHNIOKB_DHCECDODIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLGICPNPKIC* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEJOHNIOKB_DHCECDODIJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KLGICPNPKIC* CallVirtual_DHCECDODIJN(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::KLGICPNPKIC*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xC6C0750u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::DFFKOJEMIDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEJOHNIOKB_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEJOHNIOKB_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::DFFKOJEMIDD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OHCAPGGOAGE = ::BJABKDCINKK* (*)(void*, const ::MethodInfo*);
    struct Hook_OHCAPGGOAGE { static constexpr ::std::uintptr_t rva = 0xC6C06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCAPGGOAGE"; using Fn = Fn_OHCAPGGOAGE; };
    ::BJABKDCINKK* OHCAPGGOAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEJOHNIOKB_OHCAPGGOAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJABKDCINKK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEJOHNIOKB_OHCAPGGOAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJJLPBLAALF = ::KLGICPNPKIC* (*)(void*, const ::MethodInfo*);
    struct Hook_BJJLPBLAALF { static constexpr ::std::uintptr_t rva = 0xC6C0820u; static constexpr int slot = 16; static constexpr ::std::string_view name = "BJJLPBLAALF"; using Fn = Fn_BJJLPBLAALF; };
    ::KLGICPNPKIC* BJJLPBLAALF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEJOHNIOKB_BJJLPBLAALF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLGICPNPKIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEJOHNIOKB_BJJLPBLAALF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KLGICPNPKIC* CallVirtual_BJJLPBLAALF() {
        return ::unitysdk::invoke_virtual<::KLGICPNPKIC*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IHKEELCGAFP = ::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*);
    struct Hook_IHKEELCGAFP { static constexpr ::std::uintptr_t rva = 0xC6C0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHKEELCGAFP"; using Fn = Fn_IHKEELCGAFP; };
    ::KCNGFCAMLLN* IHKEELCGAFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEJOHNIOKB_IHKEELCGAFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCNGFCAMLLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEJOHNIOKB_IHKEELCGAFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIEJOHNIOKB) == 0x40, "LIEJOHNIOKB size mismatch");
static_assert(offsetof(LIEJOHNIOKB, BLICIKDLKOC) == 0x30, "LIEJOHNIOKB.BLICIKDLKOC offset mismatch");
static_assert(offsetof(LIEJOHNIOKB, EHIJFBKMPBN) == 0x38, "LIEJOHNIOKB.EHIJFBKMPBN offset mismatch");
UNITYSDK_DIAG_POP
