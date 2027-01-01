#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hg/HGGPGICGHCL.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define KBLANADAHOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0DDF20)
#define KBLANADAHOM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0DDEE0)
#define KBLANADAHOM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0DDF30)
#define KBLANADAHOM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F0DE180)
#define KBLANADAHOM_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F0DE1C0)

namespace offsets {
struct KBLANADAHOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20887u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIBFMMJPOIG = 0x20u;
    static constexpr ::std::size_t kField_MMNJODIJPOE = 0x28u;
    static constexpr ::std::size_t kField_EHCHAPPGJDJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0DDF20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0DDEE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0DDF30u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F0DE180u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F0DE1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBLANADAHOM_TypeDefinitionIndex = 20887u;
#pragma pack(push, 1)
class KBLANADAHOM : public ::RPG::GameCore::PredicateConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* EIBFMMJPOIG; // 0x20
    ::HGGPGICGHCL MMNJODIJPOE; // 0x28
    ::RPG::GameCore::CompareType EHCHAPPGJDJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0DDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLANADAHOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLANADAHOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KBLANADAHOM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0DDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KBLANADAHOM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLANADAHOM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KBLANADAHOM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLANADAHOM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KBLANADAHOM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0DDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KBLANADAHOM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLANADAHOM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KBLANADAHOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLANADAHOM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::KBLANADAHOM**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F0DE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::KBLANADAHOM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLANADAHOM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::KBLANADAHOM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLANADAHOM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::KBLANADAHOM*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F0DE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::KBLANADAHOM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBLANADAHOM_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::KBLANADAHOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBLANADAHOM_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBLANADAHOM) == 0x30, "KBLANADAHOM size mismatch");
static_assert(offsetof(KBLANADAHOM, EIBFMMJPOIG) == 0x20, "KBLANADAHOM.EIBFMMJPOIG offset mismatch");
static_assert(offsetof(KBLANADAHOM, MMNJODIJPOE) == 0x28, "KBLANADAHOM.MMNJODIJPOE offset mismatch");
static_assert(offsetof(KBLANADAHOM, EHCHAPPGJDJ) == 0x2C, "KBLANADAHOM.EHCHAPPGJDJ offset mismatch");
UNITYSDK_DIAG_POP
