#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define DLDHCDCAEPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED84AB0)
#define DLDHCDCAEPM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED84A80)
#define DLDHCDCAEPM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED84AC0)
#define DLDHCDCAEPM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1ED84C20)
#define DLDHCDCAEPM_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1ED84C50)

namespace offsets {
struct DLDHCDCAEPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25277u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEIGNKLEOBD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED84AB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED84A80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED84AC0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1ED84C20u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1ED84C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLDHCDCAEPM_TypeDefinitionIndex = 25277u;
#pragma pack(push, 1)
class DLDHCDCAEPM : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicString* GEIGNKLEOBD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED84AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHCDCAEPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHCDCAEPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DLDHCDCAEPM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED84A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DLDHCDCAEPM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHCDCAEPM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DLDHCDCAEPM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHCDCAEPM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DLDHCDCAEPM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED84AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DLDHCDCAEPM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHCDCAEPM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DLDHCDCAEPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHCDCAEPM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::DLDHCDCAEPM**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1ED84C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::DLDHCDCAEPM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHCDCAEPM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::DLDHCDCAEPM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHCDCAEPM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::DLDHCDCAEPM*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1ED84C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::DLDHCDCAEPM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDHCDCAEPM_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::DLDHCDCAEPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDHCDCAEPM_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLDHCDCAEPM) == 0x28, "DLDHCDCAEPM size mismatch");
static_assert(offsetof(DLDHCDCAEPM, GEIGNKLEOBD) == 0x20, "DLDHCDCAEPM.GEIGNKLEOBD offset mismatch");
UNITYSDK_DIAG_POP
