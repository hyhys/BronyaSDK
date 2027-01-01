#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExpeditionBattleFlowStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define JCDELEMIIME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F090C90)
#define JCDELEMIIME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F090C60)
#define JCDELEMIIME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F090CA0)
#define JCDELEMIIME_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F090E20)
#define JCDELEMIIME_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F090E50)

namespace offsets {
struct JCDELEMIIME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25422u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EANMENOIJOM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F090C90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F090C60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F090CA0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F090E20u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F090E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDELEMIIME_TypeDefinitionIndex = 25422u;
#pragma pack(push, 1)
class JCDELEMIIME : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::ExpeditionBattleFlowStateType EANMENOIJOM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F090C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDELEMIIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDELEMIIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JCDELEMIIME**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F090C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JCDELEMIIME** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDELEMIIME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JCDELEMIIME**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDELEMIIME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JCDELEMIIME*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F090CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JCDELEMIIME* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDELEMIIME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JCDELEMIIME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDELEMIIME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::JCDELEMIIME**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F090E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::JCDELEMIIME** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDELEMIIME_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::JCDELEMIIME**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDELEMIIME_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::JCDELEMIIME*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F090E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::JCDELEMIIME* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDELEMIIME_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::JCDELEMIIME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDELEMIIME_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDELEMIIME) == 0x28, "JCDELEMIIME size mismatch");
static_assert(offsetof(JCDELEMIIME, EANMENOIJOM) == 0x20, "JCDELEMIIME.EANMENOIJOM offset mismatch");
UNITYSDK_DIAG_POP
