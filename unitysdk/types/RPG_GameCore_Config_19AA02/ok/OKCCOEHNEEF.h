#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define OKCCOEHNEEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F32BC70)
#define OKCCOEHNEEF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F32BBE0)
#define OKCCOEHNEEF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F32BCE0)
#define OKCCOEHNEEF_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F32BE80)
#define OKCCOEHNEEF_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F32BF10)

namespace offsets {
struct OKCCOEHNEEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24074u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBLDCKODNEN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F32BC70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F32BBE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F32BCE0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F32BE80u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F32BF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKCCOEHNEEF_TypeDefinitionIndex = 24074u;
#pragma pack(push, 1)
class OKCCOEHNEEF : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicFloat* DBLDCKODNEN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F32BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKCCOEHNEEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKCCOEHNEEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OKCCOEHNEEF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F32BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OKCCOEHNEEF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKCCOEHNEEF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OKCCOEHNEEF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKCCOEHNEEF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OKCCOEHNEEF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F32BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OKCCOEHNEEF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKCCOEHNEEF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OKCCOEHNEEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKCCOEHNEEF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OKCCOEHNEEF**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F32BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::OKCCOEHNEEF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKCCOEHNEEF_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OKCCOEHNEEF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKCCOEHNEEF_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OKCCOEHNEEF*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F32BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::OKCCOEHNEEF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKCCOEHNEEF_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OKCCOEHNEEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKCCOEHNEEF_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKCCOEHNEEF) == 0x28, "OKCCOEHNEEF size mismatch");
static_assert(offsetof(OKCCOEHNEEF, DBLDCKODNEN) == 0x20, "OKCCOEHNEEF.DBLDCKODNEN offset mismatch");
UNITYSDK_DIAG_POP
