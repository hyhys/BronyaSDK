#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNFHFJMLEMO_CTOR_OFFSET UNITYSDK_OFFSET(0xCE3BBA0)
#define BNFHFJMLEMO_CCLOABELDPG_OFFSET UNITYSDK_OFFSET(0xCE3A9D0)
#define BNFHFJMLEMO_FINOLDPFEOO_OFFSET UNITYSDK_OFFSET(0xCE3AC70)
#define BNFHFJMLEMO_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCE3ADE0)
#define BNFHFJMLEMO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCE3B180)
#define BNFHFJMLEMO_IDPFIMKAMDN_OFFSET UNITYSDK_OFFSET(0xCE3B560)
#define BNFHFJMLEMO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE3B710)

namespace offsets {
struct BNFHFJMLEMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51198u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHCNCBIIPGF = 0x10u;
    static constexpr ::std::size_t kField_HMKHIAFJIOM = 0x18u;
    static constexpr ::std::size_t kField_LCILLAHPLGC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE3BBA0u;
    static constexpr ::std::uintptr_t kRva_CCLOABELDPG = 0xCE3A9D0u;
    static constexpr ::std::uintptr_t kRva_FINOLDPFEOO = 0xCE3AC70u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCE3ADE0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCE3B180u;
    static constexpr ::std::uintptr_t kRva_IDPFIMKAMDN = 0xCE3B560u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCE3B710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNFHFJMLEMO_TypeDefinitionIndex = 51198u;
#pragma pack(push, 1)
class BNFHFJMLEMO : public ::Il2CppObject {
public:
    using FGKBNFFFLAE = ::BNFHFJMLEMO__FGKBNFFFLAE;
    using ALIJNFOOFJD = ::BNFHFJMLEMO__ALIJNFOOFJD;
    using ELPJAEHPFEF = ::BNFHFJMLEMO__ELPJAEHPFEF;
    using u_u_c_u_DisplayClass6_0_1 = ::BNFHFJMLEMO__u_u_c_u_DisplayClass6_0_1;
    ::Il2CppDictionary<::System::String*, ::BNFHFJMLEMO__FGKBNFFFLAE*>* JHCNCBIIPGF; // 0x10
    ::Il2CppDictionary<::System::String*, ::BNFHFJMLEMO__ELPJAEHPFEF*>* HMKHIAFJIOM; // 0x18
    ::Il2CppList<::System::String*>* LCILLAHPLGC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE3BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCLOABELDPG = ::BNFHFJMLEMO__FGKBNFFFLAE* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CCLOABELDPG { static constexpr ::std::uintptr_t rva = 0xCE3A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLOABELDPG"; using Fn = Fn_CCLOABELDPG; };
    ::BNFHFJMLEMO__FGKBNFFFLAE* CCLOABELDPG(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_CCLOABELDPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNFHFJMLEMO__FGKBNFFFLAE* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_CCLOABELDPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FINOLDPFEOO = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_FINOLDPFEOO { static constexpr ::std::uintptr_t rva = 0xCE3AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINOLDPFEOO"; using Fn = Fn_FINOLDPFEOO; };
    ::System::Void FINOLDPFEOO(::System::String* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_FINOLDPFEOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_FINOLDPFEOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCE3ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCE3B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDPFIMKAMDN = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IDPFIMKAMDN { static constexpr ::std::uintptr_t rva = 0xCE3B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDPFIMKAMDN"; using Fn = Fn_IDPFIMKAMDN; };
    ::System::Single IDPFIMKAMDN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_IDPFIMKAMDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_IDPFIMKAMDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCE3B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFHFJMLEMO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFHFJMLEMO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNFHFJMLEMO) == 0x28, "BNFHFJMLEMO size mismatch");
static_assert(offsetof(BNFHFJMLEMO, JHCNCBIIPGF) == 0x10, "BNFHFJMLEMO.JHCNCBIIPGF offset mismatch");
static_assert(offsetof(BNFHFJMLEMO, HMKHIAFJIOM) == 0x18, "BNFHFJMLEMO.HMKHIAFJIOM offset mismatch");
static_assert(offsetof(BNFHFJMLEMO, LCILLAHPLGC) == 0x20, "BNFHFJMLEMO.LCILLAHPLGC offset mismatch");
UNITYSDK_DIAG_POP
