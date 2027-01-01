#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define JEBDGFNFEND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0951E0)
#define JEBDGFNFEND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0951B0)
#define JEBDGFNFEND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0951F0)
#define JEBDGFNFEND_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F095380)
#define JEBDGFNFEND_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F0953B0)

namespace offsets {
struct JEBDGFNFEND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25286u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEJGCFBJKAK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0951E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0951B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0951F0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F095380u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F0953B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEBDGFNFEND_TypeDefinitionIndex = 25286u;
#pragma pack(push, 1)
class JEBDGFNFEND : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::JEBDGFNFEND__u_u_O;
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* EEJGCFBJKAK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0951E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBDGFNFEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBDGFNFEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JEBDGFNFEND**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0951B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JEBDGFNFEND** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBDGFNFEND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JEBDGFNFEND**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBDGFNFEND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JEBDGFNFEND*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0951F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JEBDGFNFEND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBDGFNFEND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JEBDGFNFEND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBDGFNFEND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::JEBDGFNFEND**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F095380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::JEBDGFNFEND** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBDGFNFEND_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::JEBDGFNFEND**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBDGFNFEND_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::JEBDGFNFEND*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F0953B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::JEBDGFNFEND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBDGFNFEND_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::JEBDGFNFEND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBDGFNFEND_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEBDGFNFEND) == 0x28, "JEBDGFNFEND size mismatch");
static_assert(offsetof(JEBDGFNFEND, EEJGCFBJKAK) == 0x20, "JEBDGFNFEND.EEJGCFBJKAK offset mismatch");
UNITYSDK_DIAG_POP
