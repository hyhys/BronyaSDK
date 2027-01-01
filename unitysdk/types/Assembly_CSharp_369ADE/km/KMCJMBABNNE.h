#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define KMCJMBABNNE_CTOR_OFFSET UNITYSDK_OFFSET(0xC48E480)
#define KMCJMBABNNE_CCTOR_OFFSET UNITYSDK_OFFSET(0xC48E490)
#define KMCJMBABNNE_GET_TAG_OFFSET UNITYSDK_OFFSET(0xC48D250)
#define KMCJMBABNNE_IIBGCLJPBFP_OFFSET UNITYSDK_OFFSET(0xC48D2C0)
#define KMCJMBABNNE_COMPILE_OFFSET UNITYSDK_OFFSET(0xC48DD20)
#define KMCJMBABNNE_JDBEGLPAPBE_OFFSET UNITYSDK_OFFSET(0xC48D980)
#define KMCJMBABNNE_BNOIKDKFCFO_OFFSET UNITYSDK_OFFSET(0xC48E320)
#define KMCJMBABNNE_FEDLDOENDCF_OFFSET UNITYSDK_OFFSET(0xC48E370)
#define KMCJMBABNNE_FLPHEABMEGP_OFFSET UNITYSDK_OFFSET(0xC48E3C0)
#define KMCJMBABNNE_FJJDGCNEKGJ_OFFSET UNITYSDK_OFFSET(0xC48E420)

namespace offsets {
struct KMCJMBABNNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68232u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBPOPPJEEEO = 0x10u;
    static constexpr ::std::size_t kField_DNMKBOIPPKN = 0x11u;
    static constexpr ::std::uint32_t kStatic_FHBLLLHBCJE = 0x14710u;
    static constexpr ::std::uint32_t kStatic_FCDLJAGPKFH = 0x14718u;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x14720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC48E480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC48E490u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xC48D250u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_IIBGCLJPBFP = 0xC48D2C0u;
    static constexpr ::std::uintptr_t kRva_Compile = 0xC48DD20u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_JDBEGLPAPBE = 0xC48D980u;
    static constexpr ::std::uintptr_t kRva_BNOIKDKFCFO = 0xC48E320u;
    static constexpr ::std::uintptr_t kRva_FEDLDOENDCF = 0xC48E370u;
    static constexpr ::std::uintptr_t kRva_FLPHEABMEGP = 0xC48E3C0u;
    static constexpr ::std::uintptr_t kRva_FJJDGCNEKGJ = 0xC48E420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMCJMBABNNE_TypeDefinitionIndex = 68232u;
#pragma pack(push, 1)
class KMCJMBABNNE : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using InfoType = ::KMCJMBABNNE__InfoType;
    ::System::Boolean OBPOPPJEEEO; // 0x10
    ::System::Boolean DNMKBOIPPKN; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KMCJMBABNNE** StaticGet_FHBLLLHBCJE() noexcept {
        return reinterpret_cast<::KMCJMBABNNE**>(::Il2CppClass::GetStaticFieldFromIndex(KMCJMBABNNE_TypeDefinitionIndex, 0x14710u));
    }
    [[nodiscard]] static ::KMCJMBABNNE** StaticGet_FCDLJAGPKFH() noexcept {
        return reinterpret_cast<::KMCJMBABNNE**>(::Il2CppClass::GetStaticFieldFromIndex(KMCJMBABNNE_TypeDefinitionIndex, 0x14718u));
    }
    [[nodiscard]] static ::KMCJMBABNNE** StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::KMCJMBABNNE**>(::Il2CppClass::GetStaticFieldFromIndex(KMCJMBABNNE_TypeDefinitionIndex, 0x14720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC48E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCJMBABNNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCJMBABNNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC48E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCJMBABNNE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCJMBABNNE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xC48D250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCJMBABNNE_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCJMBABNNE_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IIBGCLJPBFP = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_IIBGCLJPBFP { static constexpr ::std::uintptr_t rva = 0xC48D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIBGCLJPBFP"; using Fn = Fn_IIBGCLJPBFP; };
    ::System::String* IIBGCLJPBFP(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCJMBABNNE_IIBGCLJPBFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCJMBABNNE_IIBGCLJPBFP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xC48DD20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCJMBABNNE_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCJMBABNNE_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JDBEGLPAPBE = ::System::UInt32 (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*);
    struct Hook_JDBEGLPAPBE { static constexpr ::std::uintptr_t rva = 0xC48D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDBEGLPAPBE"; using Fn = Fn_JDBEGLPAPBE; };
    ::System::UInt32 JDBEGLPAPBE(::FMKEJLGKEMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCJMBABNNE_JDBEGLPAPBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCJMBABNNE_JDBEGLPAPBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNOIKDKFCFO = ::KMCJMBABNNE* (*)(void*, const ::MethodInfo*);
    struct Hook_BNOIKDKFCFO { static constexpr ::std::uintptr_t rva = 0xC48E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNOIKDKFCFO"; using Fn = Fn_BNOIKDKFCFO; };
    ::KMCJMBABNNE* BNOIKDKFCFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCJMBABNNE_BNOIKDKFCFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMCJMBABNNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCJMBABNNE_BNOIKDKFCFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEDLDOENDCF = ::KMCJMBABNNE* (*)(void*, const ::MethodInfo*);
    struct Hook_FEDLDOENDCF { static constexpr ::std::uintptr_t rva = 0xC48E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDLDOENDCF"; using Fn = Fn_FEDLDOENDCF; };
    ::KMCJMBABNNE* FEDLDOENDCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCJMBABNNE_FEDLDOENDCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMCJMBABNNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCJMBABNNE_FEDLDOENDCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLPHEABMEGP = ::KMCJMBABNNE* (*)(void*, const ::MethodInfo*);
    struct Hook_FLPHEABMEGP { static constexpr ::std::uintptr_t rva = 0xC48E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLPHEABMEGP"; using Fn = Fn_FLPHEABMEGP; };
    ::KMCJMBABNNE* FLPHEABMEGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCJMBABNNE_FLPHEABMEGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMCJMBABNNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCJMBABNNE_FLPHEABMEGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJJDGCNEKGJ = ::KMCJMBABNNE* (*)(void*, const ::MethodInfo*);
    struct Hook_FJJDGCNEKGJ { static constexpr ::std::uintptr_t rva = 0xC48E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJDGCNEKGJ"; using Fn = Fn_FJJDGCNEKGJ; };
    ::KMCJMBABNNE* FJJDGCNEKGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCJMBABNNE_FJJDGCNEKGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMCJMBABNNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCJMBABNNE_FJJDGCNEKGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMCJMBABNNE) == 0x18, "KMCJMBABNNE size mismatch");
static_assert(offsetof(KMCJMBABNNE, OBPOPPJEEEO) == 0x10, "KMCJMBABNNE.OBPOPPJEEEO offset mismatch");
static_assert(offsetof(KMCJMBABNNE, DNMKBOIPPKN) == 0x11, "KMCJMBABNNE.DNMKBOIPPKN offset mismatch");
UNITYSDK_DIAG_POP
