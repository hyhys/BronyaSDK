#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PEFLHOJEIMG.h"

#define KCNGFCAMLLN_CTOR_OFFSET UNITYSDK_OFFSET(0xC2AFB30)
#define KCNGFCAMLLN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2AF450)
#define KCNGFCAMLLN_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0xC2AF500)
#define KCNGFCAMLLN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC2AF570)
#define KCNGFCAMLLN_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0xC2AF630)
#define KCNGFCAMLLN_BPKPLCLPDJA_OFFSET UNITYSDK_OFFSET(0xC2AF6F0)
#define KCNGFCAMLLN_DHCECDODIJN_OFFSET UNITYSDK_OFFSET(0xC2AF730)
#define KCNGFCAMLLN_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xC2AF780)
#define KCNGFCAMLLN_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xC2AF850)
#define KCNGFCAMLLN_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC2AF8D0)
#define KCNGFCAMLLN_GET_VALUETEXT_OFFSET UNITYSDK_OFFSET(0xC2AF990)
#define KCNGFCAMLLN_OBIIJABDNPC_OFFSET UNITYSDK_OFFSET(0xC2AFA50)

namespace offsets {
struct KCNGFCAMLLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76770u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2AFB30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2AF450u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0xC2AF500u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC2AF570u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP = 0xC2AF630u;
    static constexpr int kSlot_OACBGCFADMP = 10;
    static constexpr ::std::uintptr_t kRva_BPKPLCLPDJA = 0xC2AF6F0u;
    static constexpr int kSlot_BPKPLCLPDJA = 6;
    static constexpr ::std::uintptr_t kRva_DHCECDODIJN = 0xC2AF730u;
    static constexpr int kSlot_DHCECDODIJN = 7;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xC2AF780u;
    static constexpr int kSlot_GIGJMNCIFMJ = 14;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xC2AF850u;
    static constexpr int kSlot_get_Text = 16;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xC2AF8D0u;
    static constexpr int kSlot_get_Value = 17;
    static constexpr ::std::uintptr_t kRva_get_ValueText = 0xC2AF990u;
    static constexpr int kSlot_get_ValueText = 18;
    static constexpr ::std::uintptr_t kRva_OBIIJABDNPC = 0xC2AFA50u;
    static constexpr int kSlot_OBIIJABDNPC = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCNGFCAMLLN_TypeDefinitionIndex = 76770u;
#pragma pack(push, 1)
class KCNGFCAMLLN : public ::PEFLHOJEIMG {
public:
    using SyntaxTokenWithValue_1 = ::KCNGFCAMLLN__SyntaxTokenWithValue_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2AFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2AF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0xC2AF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC2AF570u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_OACBGCFADMP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OACBGCFADMP { static constexpr ::std::uintptr_t rva = 0xC2AF630u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP; };
    ::System::String* OACBGCFADMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_OACBGCFADMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_OACBGCFADMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_OACBGCFADMP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BPKPLCLPDJA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPKPLCLPDJA { static constexpr ::std::uintptr_t rva = 0xC2AF6F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BPKPLCLPDJA"; using Fn = Fn_BPKPLCLPDJA; };
    ::System::Int32 BPKPLCLPDJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_BPKPLCLPDJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_BPKPLCLPDJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_BPKPLCLPDJA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DHCECDODIJN = ::KLGICPNPKIC* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DHCECDODIJN { static constexpr ::std::uintptr_t rva = 0xC2AF730u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DHCECDODIJN"; using Fn = Fn_DHCECDODIJN; };
    ::KLGICPNPKIC* DHCECDODIJN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_DHCECDODIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLGICPNPKIC* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_DHCECDODIJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KLGICPNPKIC* CallVirtual_DHCECDODIJN(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::KLGICPNPKIC*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xC2AF780u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::DFFKOJEMIDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::DFFKOJEMIDD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_Text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xC2AF850u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::System::String* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Text() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xC2AF8D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_ValueText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueText { static constexpr ::std::uintptr_t rva = 0xC2AF990u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_ValueText"; using Fn = Fn_get_ValueText; };
    ::System::String* get_ValueText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_GET_VALUETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_GET_VALUETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ValueText() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OBIIJABDNPC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBIIJABDNPC { static constexpr ::std::uintptr_t rva = 0xC2AFA50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OBIIJABDNPC"; using Fn = Fn_OBIIJABDNPC; };
    ::System::Int32 OBIIJABDNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNGFCAMLLN_OBIIJABDNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNGFCAMLLN_OBIIJABDNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_OBIIJABDNPC() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCNGFCAMLLN) == 0x30, "KCNGFCAMLLN size mismatch");
UNITYSDK_DIAG_POP
