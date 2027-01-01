#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define LCDMLIEHLOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F15DF90)
#define LCDMLIEHLOE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F15DF60)
#define LCDMLIEHLOE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F15DFA0)
#define LCDMLIEHLOE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F15E0E0)
#define LCDMLIEHLOE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F15E110)

namespace offsets {
struct LCDMLIEHLOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F15DF90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F15DF60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F15DFA0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F15E0E0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F15E110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCDMLIEHLOE_TypeDefinitionIndex = 25209u;
#pragma pack(push, 1)
class LCDMLIEHLOE : public ::RPG::GameCore::PredicateConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F15DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCDMLIEHLOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCDMLIEHLOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LCDMLIEHLOE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F15DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LCDMLIEHLOE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCDMLIEHLOE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LCDMLIEHLOE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCDMLIEHLOE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LCDMLIEHLOE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F15DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LCDMLIEHLOE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCDMLIEHLOE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LCDMLIEHLOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCDMLIEHLOE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::LCDMLIEHLOE**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F15E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::LCDMLIEHLOE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCDMLIEHLOE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::LCDMLIEHLOE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCDMLIEHLOE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::LCDMLIEHLOE*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F15E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::LCDMLIEHLOE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCDMLIEHLOE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::LCDMLIEHLOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCDMLIEHLOE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCDMLIEHLOE) == 0x20, "LCDMLIEHLOE size mismatch");
UNITYSDK_DIAG_POP
