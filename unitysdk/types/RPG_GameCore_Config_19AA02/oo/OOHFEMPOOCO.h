#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define OOHFEMPOOCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F34BBF0)
#define OOHFEMPOOCO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F34BBC0)
#define OOHFEMPOOCO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F34BC00)
#define OOHFEMPOOCO_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F34BDE0)
#define OOHFEMPOOCO_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F34BE10)

namespace offsets {
struct OOHFEMPOOCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25345u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBHNJCENMPL = 0x20u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F34BBF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F34BBC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F34BC00u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F34BDE0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F34BE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOHFEMPOOCO_TypeDefinitionIndex = 25345u;
#pragma pack(push, 1)
class OOHFEMPOOCO : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* IBHNJCENMPL; // 0x20
    ::System::Int32 NALMBOOCCIN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F34BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHFEMPOOCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHFEMPOOCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OOHFEMPOOCO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F34BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OOHFEMPOOCO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHFEMPOOCO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OOHFEMPOOCO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHFEMPOOCO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OOHFEMPOOCO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F34BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OOHFEMPOOCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHFEMPOOCO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OOHFEMPOOCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHFEMPOOCO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OOHFEMPOOCO**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F34BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::OOHFEMPOOCO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHFEMPOOCO_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OOHFEMPOOCO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHFEMPOOCO_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OOHFEMPOOCO*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F34BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::OOHFEMPOOCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOHFEMPOOCO_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OOHFEMPOOCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOHFEMPOOCO_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOHFEMPOOCO) == 0x30, "OOHFEMPOOCO size mismatch");
static_assert(offsetof(OOHFEMPOOCO, IBHNJCENMPL) == 0x20, "OOHFEMPOOCO.IBHNJCENMPL offset mismatch");
static_assert(offsetof(OOHFEMPOOCO, NALMBOOCCIN) == 0x28, "OOHFEMPOOCO.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
