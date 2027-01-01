#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PAOIIOIGCOJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KMGLFLJPEHF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A5210)
#define KMGLFLJPEHF_KDKCCHDHFAG_OFFSET UNITYSDK_OFFSET(0xC4A52B0)
#define KMGLFLJPEHF_AOEHEEFDGNL_OFFSET UNITYSDK_OFFSET(0xC4A5820)
#define KMGLFLJPEHF_ALABCLEEMNB_OFFSET UNITYSDK_OFFSET(0xC4A5990)
#define KMGLFLJPEHF_KKBGKLHFFAA_OFFSET UNITYSDK_OFFSET(0xC4A5BD0)
#define KMGLFLJPEHF_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC4A5D50)
#define KMGLFLJPEHF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC4A6040)

namespace offsets {
struct KMGLFLJPEHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77346u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMJDHFOLBNM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A5210u;
    static constexpr ::std::uintptr_t kRva_KDKCCHDHFAG = 0xC4A52B0u;
    static constexpr ::std::uintptr_t kRva_AOEHEEFDGNL = 0xC4A5820u;
    static constexpr ::std::uintptr_t kRva_ALABCLEEMNB = 0xC4A5990u;
    static constexpr ::std::uintptr_t kRva_KKBGKLHFFAA = 0xC4A5BD0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC4A5D50u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC4A6040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMGLFLJPEHF_TypeDefinitionIndex = 77346u;
#pragma pack(push, 1)
class KMGLFLJPEHF : public ::PAOIIOIGCOJ {
public:
    ::Il2CppDictionary<::System::String*, ::NIBCAANJHIL*>* IMJDHFOLBNM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGLFLJPEHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGLFLJPEHF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDKCCHDHFAG = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AnchorInfo*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_KDKCCHDHFAG { static constexpr ::std::uintptr_t rva = 0xC4A52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKCCHDHFAG"; using Fn = Fn_KDKCCHDHFAG; };
    ::System::Void KDKCCHDHFAG(::System::String* a1, ::RPG::GameCore::AnchorInfo* a2, ::Il2CppList<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGLFLJPEHF_KDKCCHDHFAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AnchorInfo*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGLFLJPEHF_KDKCCHDHFAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AOEHEEFDGNL = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AOEHEEFDGNL { static constexpr ::std::uintptr_t rva = 0xC4A5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOEHEEFDGNL"; using Fn = Fn_AOEHEEFDGNL; };
    ::System::Void AOEHEEFDGNL(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGLFLJPEHF_AOEHEEFDGNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGLFLJPEHF_AOEHEEFDGNL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALABCLEEMNB = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_ALABCLEEMNB { static constexpr ::std::uintptr_t rva = 0xC4A5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALABCLEEMNB"; using Fn = Fn_ALABCLEEMNB; };
    ::System::Void ALABCLEEMNB(::System::String* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGLFLJPEHF_ALABCLEEMNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGLFLJPEHF_ALABCLEEMNB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KKBGKLHFFAA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KKBGKLHFFAA { static constexpr ::std::uintptr_t rva = 0xC4A5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKBGKLHFFAA"; using Fn = Fn_KKBGKLHFFAA; };
    ::System::Void KKBGKLHFFAA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGLFLJPEHF_KKBGKLHFFAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGLFLJPEHF_KKBGKLHFFAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC4A5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGLFLJPEHF_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGLFLJPEHF_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC4A6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGLFLJPEHF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGLFLJPEHF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMGLFLJPEHF) == 0x20, "KMGLFLJPEHF size mismatch");
static_assert(offsetof(KMGLFLJPEHF, IMJDHFOLBNM) == 0x18, "KMGLFLJPEHF.IMJDHFOLBNM offset mismatch");
UNITYSDK_DIAG_POP
