#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtModifierPropertyType.h"

#define NKGIHJEMCDA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2CA580)
#define NKGIHJEMCDA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2CA550)
#define NKGIHJEMCDA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2CA590)
#define NKGIHJEMCDA_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F2CA7C0)
#define NKGIHJEMCDA_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F2CA7F0)

namespace offsets {
struct NKGIHJEMCDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25314u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPICNGBHFAC = 0x20u;
    static constexpr ::std::size_t kField_EHCHAPPGJDJ = 0x28u;
    static constexpr ::std::size_t kField_ACHILGIPGKL = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2CA580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2CA550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2CA590u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F2CA7C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F2CA7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKGIHJEMCDA_TypeDefinitionIndex = 25314u;
#pragma pack(push, 1)
class NKGIHJEMCDA : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicFloat* DPICNGBHFAC; // 0x20
    ::RPG::GameCore::CompareType EHCHAPPGJDJ; // 0x28
    ::RPG::GameCore::RtModifierPropertyType ACHILGIPGKL; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2CA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGIHJEMCDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGIHJEMCDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NKGIHJEMCDA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2CA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NKGIHJEMCDA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGIHJEMCDA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NKGIHJEMCDA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGIHJEMCDA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NKGIHJEMCDA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2CA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NKGIHJEMCDA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGIHJEMCDA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NKGIHJEMCDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGIHJEMCDA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::NKGIHJEMCDA**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F2CA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::NKGIHJEMCDA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGIHJEMCDA_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::NKGIHJEMCDA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGIHJEMCDA_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::NKGIHJEMCDA*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F2CA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::NKGIHJEMCDA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGIHJEMCDA_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::NKGIHJEMCDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGIHJEMCDA_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKGIHJEMCDA) == 0x30, "NKGIHJEMCDA size mismatch");
static_assert(offsetof(NKGIHJEMCDA, DPICNGBHFAC) == 0x20, "NKGIHJEMCDA.DPICNGBHFAC offset mismatch");
static_assert(offsetof(NKGIHJEMCDA, EHCHAPPGJDJ) == 0x28, "NKGIHJEMCDA.EHCHAPPGJDJ offset mismatch");
static_assert(offsetof(NKGIHJEMCDA, ACHILGIPGKL) == 0x2C, "NKGIHJEMCDA.ACHILGIPGKL offset mismatch");
UNITYSDK_DIAG_POP
