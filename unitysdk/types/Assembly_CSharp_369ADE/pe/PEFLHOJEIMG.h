#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/KLGICPNPKIC.h"

#define PEFLHOJEIMG_CTOR_OFFSET UNITYSDK_OFFSET(0xD1928E0)
#define PEFLHOJEIMG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD192460)
#define PEFLHOJEIMG_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0xD1924E0)
#define PEFLHOJEIMG_KPJGDHLENIP_OFFSET_3 UNITYSDK_OFFSET(0xD192570)
#define PEFLHOJEIMG_MPHNMOGNEHL_OFFSET UNITYSDK_OFFSET(0xD192600)
#define PEFLHOJEIMG_LNMEMMNJKKO_OFFSET UNITYSDK_OFFSET(0xD192670)
#define PEFLHOJEIMG_PPAMJNOKPLO_OFFSET UNITYSDK_OFFSET(0xD1926E0)
#define PEFLHOJEIMG_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0xD192760)
#define PEFLHOJEIMG_MFIOMKMOCDP_OFFSET UNITYSDK_OFFSET(0xD1927A0)

namespace offsets {
struct PEFLHOJEIMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76772u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1928E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD192460u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0xD1924E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_3 = 0xD192570u;
    static constexpr ::std::uintptr_t kRva_MPHNMOGNEHL = 0xD192600u;
    static constexpr int kSlot_MPHNMOGNEHL = 11;
    static constexpr ::std::uintptr_t kRva_LNMEMMNJKKO = 0xD192670u;
    static constexpr ::std::uintptr_t kRva_PPAMJNOKPLO = 0xD1926E0u;
    static constexpr ::std::uintptr_t kRva_LICEAJDINOM = 0xD192760u;
    static constexpr ::std::uintptr_t kRva_MFIOMKMOCDP = 0xD1927A0u;
    static constexpr int kSlot_MFIOMKMOCDP = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEFLHOJEIMG_TypeDefinitionIndex = 76772u;
#pragma pack(push, 1)
class PEFLHOJEIMG : public ::KLGICPNPKIC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1928E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFLHOJEIMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFLHOJEIMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD192460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFLHOJEIMG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFLHOJEIMG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0xD1924E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFLHOJEIMG_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFLHOJEIMG_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_3 = ::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_3 { static constexpr ::std::uintptr_t rva = 0xD192570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_3; };
    ::System::Void KPJGDHLENIP_3(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFLHOJEIMG_KPJGDHLENIP_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFLHOJEIMG_KPJGDHLENIP_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MPHNMOGNEHL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MPHNMOGNEHL { static constexpr ::std::uintptr_t rva = 0xD192600u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MPHNMOGNEHL"; using Fn = Fn_MPHNMOGNEHL; };
    ::System::String* MPHNMOGNEHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFLHOJEIMG_MPHNMOGNEHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFLHOJEIMG_MPHNMOGNEHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MPHNMOGNEHL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LNMEMMNJKKO = ::AHGIOCIDPMI* (*)(void*, const ::MethodInfo*);
    struct Hook_LNMEMMNJKKO { static constexpr ::std::uintptr_t rva = 0xD192670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMEMMNJKKO"; using Fn = Fn_LNMEMMNJKKO; };
    ::AHGIOCIDPMI* LNMEMMNJKKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFLHOJEIMG_LNMEMMNJKKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHGIOCIDPMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFLHOJEIMG_LNMEMMNJKKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPAMJNOKPLO = ::PEFLHOJEIMG* (*)(void*, const ::MethodInfo*);
    struct Hook_PPAMJNOKPLO { static constexpr ::std::uintptr_t rva = 0xD1926E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPAMJNOKPLO"; using Fn = Fn_PPAMJNOKPLO; };
    ::PEFLHOJEIMG* PPAMJNOKPLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFLHOJEIMG_PPAMJNOKPLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEFLHOJEIMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFLHOJEIMG_PPAMJNOKPLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LICEAJDINOM = ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind (*)(void*, const ::MethodInfo*);
    struct Hook_LICEAJDINOM { static constexpr ::std::uintptr_t rva = 0xD192760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICEAJDINOM"; using Fn = Fn_LICEAJDINOM; };
    ::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind LICEAJDINOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFLHOJEIMG_LICEAJDINOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFLHOJEIMG_LICEAJDINOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFIOMKMOCDP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MFIOMKMOCDP { static constexpr ::std::uintptr_t rva = 0xD1927A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MFIOMKMOCDP"; using Fn = Fn_MFIOMKMOCDP; };
    ::System::String* MFIOMKMOCDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFLHOJEIMG_MFIOMKMOCDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFLHOJEIMG_MFIOMKMOCDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MFIOMKMOCDP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEFLHOJEIMG) == 0x30, "PEFLHOJEIMG size mismatch");
UNITYSDK_DIAG_POP
