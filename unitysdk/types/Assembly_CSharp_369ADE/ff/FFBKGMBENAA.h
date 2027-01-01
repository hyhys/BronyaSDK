#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFBKGMBENAA_CTOR_OFFSET UNITYSDK_OFFSET(0x171741C0)
#define FFBKGMBENAA_DALKINCKLJJ_OFFSET UNITYSDK_OFFSET(0x17173BF0)
#define FFBKGMBENAA_DNOPLMGEEJE_OFFSET UNITYSDK_OFFSET(0x17173D80)
#define FFBKGMBENAA_LPANHDEIMPH_OFFSET UNITYSDK_OFFSET(0x17173F10)
#define FFBKGMBENAA_INHBJHGKPGP_OFFSET UNITYSDK_OFFSET(0x17173FE0)
#define FFBKGMBENAA_GOLHJJIFDEA_OFFSET UNITYSDK_OFFSET(0x171740D0)

namespace offsets {
struct FFBKGMBENAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79801u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KELKMCMLHHA = 0x10u;
    static constexpr ::std::size_t kField_JFBNIFLNGOJ = 0x18u;
    static constexpr ::std::size_t kField_LKGEHKPLJII = 0x20u;
    static constexpr ::std::size_t kField_JMIGDFGDIKF = 0x28u;
    static constexpr ::std::size_t kField_CDPNAMLJGCN = 0x30u;
    static constexpr ::std::size_t kField_DBGAADAGCJC = 0x38u;
    static constexpr ::std::size_t kField_FHGKDPJPMBK = 0x40u;
    static constexpr ::std::size_t kField_GOAFEIBMOGG = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171741C0u;
    static constexpr ::std::uintptr_t kRva_DALKINCKLJJ = 0x17173BF0u;
    static constexpr ::std::uintptr_t kRva_DNOPLMGEEJE = 0x17173D80u;
    static constexpr ::std::uintptr_t kRva_LPANHDEIMPH = 0x17173F10u;
    static constexpr ::std::uintptr_t kRva_INHBJHGKPGP = 0x17173FE0u;
    static constexpr ::std::uintptr_t kRva_GOLHJJIFDEA = 0x171740D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFBKGMBENAA_TypeDefinitionIndex = 79801u;
#pragma pack(push, 1)
class FFBKGMBENAA : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* KELKMCMLHHA; // 0x10
    ::System::String* JFBNIFLNGOJ; // 0x18
    ::System::String* LKGEHKPLJII; // 0x20
    ::System::String* JMIGDFGDIKF; // 0x28
    ::System::String* CDPNAMLJGCN; // 0x30
    ::System::String* DBGAADAGCJC; // 0x38
    ::System::String* FHGKDPJPMBK; // 0x40
    ::System::String* GOAFEIBMOGG; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171741C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBKGMBENAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBKGMBENAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DALKINCKLJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DALKINCKLJJ { static constexpr ::std::uintptr_t rva = 0x17173BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALKINCKLJJ"; using Fn = Fn_DALKINCKLJJ; };
    ::System::Void DALKINCKLJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBKGMBENAA_DALKINCKLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBKGMBENAA_DALKINCKLJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNOPLMGEEJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNOPLMGEEJE { static constexpr ::std::uintptr_t rva = 0x17173D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNOPLMGEEJE"; using Fn = Fn_DNOPLMGEEJE; };
    ::System::Void DNOPLMGEEJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBKGMBENAA_DNOPLMGEEJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBKGMBENAA_DNOPLMGEEJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPANHDEIMPH = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LPANHDEIMPH { static constexpr ::std::uintptr_t rva = 0x17173F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPANHDEIMPH"; using Fn = Fn_LPANHDEIMPH; };
    ::System::Void LPANHDEIMPH(::System::UInt32 a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBKGMBENAA_LPANHDEIMPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBKGMBENAA_LPANHDEIMPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INHBJHGKPGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INHBJHGKPGP { static constexpr ::std::uintptr_t rva = 0x17173FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHBJHGKPGP"; using Fn = Fn_INHBJHGKPGP; };
    ::System::Void INHBJHGKPGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBKGMBENAA_INHBJHGKPGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBKGMBENAA_INHBJHGKPGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOLHJJIFDEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOLHJJIFDEA { static constexpr ::std::uintptr_t rva = 0x171740D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLHJJIFDEA"; using Fn = Fn_GOLHJJIFDEA; };
    ::System::Void GOLHJJIFDEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBKGMBENAA_GOLHJJIFDEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBKGMBENAA_GOLHJJIFDEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFBKGMBENAA) == 0x50, "FFBKGMBENAA size mismatch");
static_assert(offsetof(FFBKGMBENAA, KELKMCMLHHA) == 0x10, "FFBKGMBENAA.KELKMCMLHHA offset mismatch");
static_assert(offsetof(FFBKGMBENAA, JFBNIFLNGOJ) == 0x18, "FFBKGMBENAA.JFBNIFLNGOJ offset mismatch");
static_assert(offsetof(FFBKGMBENAA, LKGEHKPLJII) == 0x20, "FFBKGMBENAA.LKGEHKPLJII offset mismatch");
static_assert(offsetof(FFBKGMBENAA, JMIGDFGDIKF) == 0x28, "FFBKGMBENAA.JMIGDFGDIKF offset mismatch");
static_assert(offsetof(FFBKGMBENAA, CDPNAMLJGCN) == 0x30, "FFBKGMBENAA.CDPNAMLJGCN offset mismatch");
static_assert(offsetof(FFBKGMBENAA, DBGAADAGCJC) == 0x38, "FFBKGMBENAA.DBGAADAGCJC offset mismatch");
static_assert(offsetof(FFBKGMBENAA, FHGKDPJPMBK) == 0x40, "FFBKGMBENAA.FHGKDPJPMBK offset mismatch");
static_assert(offsetof(FFBKGMBENAA, GOAFEIBMOGG) == 0x48, "FFBKGMBENAA.GOAFEIBMOGG offset mismatch");
UNITYSDK_DIAG_POP
