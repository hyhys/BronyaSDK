#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hp/HPDetailParamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define BJMLCLKHBJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F81C470)
#define BJMLCLKHBJN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F81C3F0)
#define BJMLCLKHBJN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F81C4D0)
#define BJMLCLKHBJN_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F81C7B0)
#define BJMLCLKHBJN_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F81C830)

namespace offsets {
struct BJMLCLKHBJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24067u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKFBELANALF = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_DPICNGBHFAC = 0x30u;
    static constexpr ::std::size_t kField_IMOPHAJMIFO = 0x38u;
    static constexpr ::std::size_t kField_EHCHAPPGJDJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F81C470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F81C3F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F81C4D0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F81C7B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F81C830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJMLCLKHBJN_TypeDefinitionIndex = 24067u;
#pragma pack(push, 1)
class BJMLCLKHBJN : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicFloat* CKFBELANALF; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::RPG::GameCore::DynamicFloat* DPICNGBHFAC; // 0x30
    ::RPG::GameCore::HPDetailParamType IMOPHAJMIFO; // 0x38
    ::RPG::GameCore::CompareType EHCHAPPGJDJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F81C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMLCLKHBJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMLCLKHBJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BJMLCLKHBJN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F81C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BJMLCLKHBJN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMLCLKHBJN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BJMLCLKHBJN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMLCLKHBJN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BJMLCLKHBJN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F81C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BJMLCLKHBJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMLCLKHBJN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BJMLCLKHBJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMLCLKHBJN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::BJMLCLKHBJN**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F81C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::BJMLCLKHBJN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMLCLKHBJN_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::BJMLCLKHBJN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMLCLKHBJN_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::BJMLCLKHBJN*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F81C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::BJMLCLKHBJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJMLCLKHBJN_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::BJMLCLKHBJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJMLCLKHBJN_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJMLCLKHBJN) == 0x40, "BJMLCLKHBJN size mismatch");
static_assert(offsetof(BJMLCLKHBJN, CKFBELANALF) == 0x20, "BJMLCLKHBJN.CKFBELANALF offset mismatch");
static_assert(offsetof(BJMLCLKHBJN, HILNFHCPEAD) == 0x28, "BJMLCLKHBJN.HILNFHCPEAD offset mismatch");
static_assert(offsetof(BJMLCLKHBJN, DPICNGBHFAC) == 0x30, "BJMLCLKHBJN.DPICNGBHFAC offset mismatch");
static_assert(offsetof(BJMLCLKHBJN, IMOPHAJMIFO) == 0x38, "BJMLCLKHBJN.IMOPHAJMIFO offset mismatch");
static_assert(offsetof(BJMLCLKHBJN, EHCHAPPGJDJ) == 0x3C, "BJMLCLKHBJN.EHCHAPPGJDJ offset mismatch");
UNITYSDK_DIAG_POP
