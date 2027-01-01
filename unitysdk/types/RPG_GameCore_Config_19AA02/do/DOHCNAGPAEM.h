#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define DOHCNAGPAEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED9D2A0)
#define DOHCNAGPAEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED9D270)
#define DOHCNAGPAEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED9D2B0)
#define DOHCNAGPAEM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1ED9D3F0)
#define DOHCNAGPAEM_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1ED9D420)

namespace offsets {
struct DOHCNAGPAEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10496u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED9D2A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED9D270u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED9D2B0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1ED9D3F0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1ED9D420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOHCNAGPAEM_TypeDefinitionIndex = 10496u;
#pragma pack(push, 1)
class DOHCNAGPAEM : public ::RPG::GameCore::PredicateConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED9D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHCNAGPAEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHCNAGPAEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DOHCNAGPAEM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED9D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DOHCNAGPAEM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHCNAGPAEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOHCNAGPAEM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHCNAGPAEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DOHCNAGPAEM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED9D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DOHCNAGPAEM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHCNAGPAEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOHCNAGPAEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHCNAGPAEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::DOHCNAGPAEM**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1ED9D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::DOHCNAGPAEM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHCNAGPAEM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::DOHCNAGPAEM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHCNAGPAEM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::DOHCNAGPAEM*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1ED9D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::DOHCNAGPAEM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHCNAGPAEM_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::DOHCNAGPAEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHCNAGPAEM_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOHCNAGPAEM) == 0x20, "DOHCNAGPAEM size mismatch");
UNITYSDK_DIAG_POP
