#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define LDNFONFKMFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F16B970)
#define LDNFONFKMFJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F16B940)
#define LDNFONFKMFJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F16B980)
#define LDNFONFKMFJ_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F16BBB0)
#define LDNFONFKMFJ_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F16BBE0)

namespace offsets {
struct LDNFONFKMFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23502u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLOBIMGOPOP = 0x20u;
    static constexpr ::std::size_t kField_PJGLBPCJFEK = 0x28u;
    static constexpr ::std::size_t kField_OOFECODHNPJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F16B970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F16B940u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F16B980u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F16BBB0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F16BBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDNFONFKMFJ_TypeDefinitionIndex = 23502u;
#pragma pack(push, 1)
class LDNFONFKMFJ : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* LLOBIMGOPOP; // 0x20
    ::RPG::GameCore::DynamicFloat* PJGLBPCJFEK; // 0x28
    ::RPG::GameCore::CompareType OOFECODHNPJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F16B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNFONFKMFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNFONFKMFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LDNFONFKMFJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F16B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LDNFONFKMFJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNFONFKMFJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LDNFONFKMFJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNFONFKMFJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LDNFONFKMFJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F16B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LDNFONFKMFJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNFONFKMFJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LDNFONFKMFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNFONFKMFJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::LDNFONFKMFJ**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F16BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::LDNFONFKMFJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNFONFKMFJ_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::LDNFONFKMFJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNFONFKMFJ_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::LDNFONFKMFJ*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F16BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::LDNFONFKMFJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDNFONFKMFJ_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::LDNFONFKMFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDNFONFKMFJ_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDNFONFKMFJ) == 0x38, "LDNFONFKMFJ size mismatch");
static_assert(offsetof(LDNFONFKMFJ, LLOBIMGOPOP) == 0x20, "LDNFONFKMFJ.LLOBIMGOPOP offset mismatch");
static_assert(offsetof(LDNFONFKMFJ, PJGLBPCJFEK) == 0x28, "LDNFONFKMFJ.PJGLBPCJFEK offset mismatch");
static_assert(offsetof(LDNFONFKMFJ, OOFECODHNPJ) == 0x30, "LDNFONFKMFJ.OOFECODHNPJ offset mismatch");
UNITYSDK_DIAG_POP
