#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define MLMOAFNJPBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F263F00)
#define MLMOAFNJPBG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2743B0)
#define MLMOAFNJPBG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F263F10)
#define MLMOAFNJPBG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F2743E0)
#define MLMOAFNJPBG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F274410)

namespace offsets {
struct MLMOAFNJPBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10505u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F263F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2743B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F263F10u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F2743E0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F274410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLMOAFNJPBG_TypeDefinitionIndex = 10505u;
#pragma pack(push, 1)
class MLMOAFNJPBG : public ::RPG::GameCore::PredicateConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F263F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMOAFNJPBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMOAFNJPBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MLMOAFNJPBG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2743B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MLMOAFNJPBG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMOAFNJPBG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MLMOAFNJPBG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMOAFNJPBG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MLMOAFNJPBG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F263F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MLMOAFNJPBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMOAFNJPBG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MLMOAFNJPBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMOAFNJPBG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::MLMOAFNJPBG**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F2743E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::MLMOAFNJPBG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMOAFNJPBG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::MLMOAFNJPBG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMOAFNJPBG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::MLMOAFNJPBG*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F274410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::MLMOAFNJPBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLMOAFNJPBG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::MLMOAFNJPBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLMOAFNJPBG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLMOAFNJPBG) == 0x20, "MLMOAFNJPBG size mismatch");
UNITYSDK_DIAG_POP
