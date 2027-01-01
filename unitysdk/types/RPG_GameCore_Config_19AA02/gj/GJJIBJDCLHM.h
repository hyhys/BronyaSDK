#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define GJJIBJDCLHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEB4120)
#define GJJIBJDCLHM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEB40D0)
#define GJJIBJDCLHM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEB4140)
#define GJJIBJDCLHM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1EEB4380)
#define GJJIBJDCLHM_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1EEB43D0)

namespace offsets {
struct GJJIBJDCLHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22500u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNLINFEODPJ = 0x20u;
    static constexpr ::std::size_t kField_EHCHAPPGJDJ = 0x28u;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEB4120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEB40D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEB4140u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1EEB4380u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1EEB43D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJJIBJDCLHM_TypeDefinitionIndex = 22500u;
#pragma pack(push, 1)
class GJJIBJDCLHM : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* MNLINFEODPJ; // 0x20
    ::RPG::GameCore::CompareType EHCHAPPGJDJ; // 0x28
    ::RPG::GameCore::ChenLingFesProperty FODBMMCKAEN; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEB4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJIBJDCLHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJIBJDCLHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GJJIBJDCLHM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEB40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GJJIBJDCLHM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJIBJDCLHM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GJJIBJDCLHM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJIBJDCLHM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GJJIBJDCLHM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEB4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GJJIBJDCLHM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJIBJDCLHM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GJJIBJDCLHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJIBJDCLHM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::GJJIBJDCLHM**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1EEB4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::GJJIBJDCLHM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJIBJDCLHM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::GJJIBJDCLHM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJIBJDCLHM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::GJJIBJDCLHM*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1EEB43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::GJJIBJDCLHM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJJIBJDCLHM_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::GJJIBJDCLHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJJIBJDCLHM_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJJIBJDCLHM) == 0x30, "GJJIBJDCLHM size mismatch");
static_assert(offsetof(GJJIBJDCLHM, MNLINFEODPJ) == 0x20, "GJJIBJDCLHM.MNLINFEODPJ offset mismatch");
static_assert(offsetof(GJJIBJDCLHM, EHCHAPPGJDJ) == 0x28, "GJJIBJDCLHM.EHCHAPPGJDJ offset mismatch");
static_assert(offsetof(GJJIBJDCLHM, FODBMMCKAEN) == 0x2C, "GJJIBJDCLHM.FODBMMCKAEN offset mismatch");
UNITYSDK_DIAG_POP
