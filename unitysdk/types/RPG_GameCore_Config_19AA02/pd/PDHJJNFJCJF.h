#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define PDHJJNFJCJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3730D0)
#define PDHJJNFJCJF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3730A0)
#define PDHJJNFJCJF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3730E0)
#define PDHJJNFJCJF_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F3732C0)
#define PDHJJNFJCJF_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F3732F0)

namespace offsets {
struct PDHJJNFJCJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25308u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x20u;
    static constexpr ::std::size_t kField_NJLICGGKCAB = 0x28u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3730D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3730A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3730E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F3732C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F3732F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDHJJNFJCJF_TypeDefinitionIndex = 25308u;
#pragma pack(push, 1)
class PDHJJNFJCJF : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicString* IFNAGLOMHBK; // 0x20
    ::RPG::GameCore::TargetEvaluator* NJLICGGKCAB; // 0x28
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3730D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHJJNFJCJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHJJNFJCJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PDHJJNFJCJF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3730A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PDHJJNFJCJF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHJJNFJCJF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PDHJJNFJCJF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHJJNFJCJF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PDHJJNFJCJF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3730E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PDHJJNFJCJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHJJNFJCJF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PDHJJNFJCJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHJJNFJCJF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::PDHJJNFJCJF**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F3732C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::PDHJJNFJCJF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHJJNFJCJF_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::PDHJJNFJCJF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHJJNFJCJF_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::PDHJJNFJCJF*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F3732F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::PDHJJNFJCJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHJJNFJCJF_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::PDHJJNFJCJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHJJNFJCJF_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDHJJNFJCJF) == 0x38, "PDHJJNFJCJF size mismatch");
static_assert(offsetof(PDHJJNFJCJF, IFNAGLOMHBK) == 0x20, "PDHJJNFJCJF.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(PDHJJNFJCJF, NJLICGGKCAB) == 0x28, "PDHJJNFJCJF.NJLICGGKCAB offset mismatch");
static_assert(offsetof(PDHJJNFJCJF, HILNFHCPEAD) == 0x30, "PDHJJNFJCJF.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
