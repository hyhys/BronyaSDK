#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define NPHIKPFNJJO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2E2820)
#define NPHIKPFNJJO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2E27F0)
#define NPHIKPFNJJO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2E2830)
#define NPHIKPFNJJO_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F2E2990)
#define NPHIKPFNJJO_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F2E29C0)

namespace offsets {
struct NPHIKPFNJJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22285u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGIJPKIIDBN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2E2820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2E27F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2E2830u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F2E2990u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F2E29C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPHIKPFNJJO_TypeDefinitionIndex = 22285u;
#pragma pack(push, 1)
class NPHIKPFNJJO : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicString* GGIJPKIIDBN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2E2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHIKPFNJJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHIKPFNJJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NPHIKPFNJJO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2E27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NPHIKPFNJJO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHIKPFNJJO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NPHIKPFNJJO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHIKPFNJJO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NPHIKPFNJJO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2E2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NPHIKPFNJJO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHIKPFNJJO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NPHIKPFNJJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHIKPFNJJO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::NPHIKPFNJJO**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F2E2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::NPHIKPFNJJO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHIKPFNJJO_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::NPHIKPFNJJO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHIKPFNJJO_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::NPHIKPFNJJO*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F2E29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::NPHIKPFNJJO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHIKPFNJJO_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::NPHIKPFNJJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHIKPFNJJO_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPHIKPFNJJO) == 0x28, "NPHIKPFNJJO size mismatch");
static_assert(offsetof(NPHIKPFNJJO, GGIJPKIIDBN) == 0x20, "NPHIKPFNJJO.GGIJPKIIDBN offset mismatch");
UNITYSDK_DIAG_POP
