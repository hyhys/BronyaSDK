#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CatGodInteractCountType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define PEFPDGCHBCL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3785E0)
#define PEFPDGCHBCL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3785A0)
#define PEFPDGCHBCL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3785F0)
#define PEFPDGCHBCL_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F3788C0)
#define PEFPDGCHBCL_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F378900)

namespace offsets {
struct PEFPDGCHBCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10506u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJEAIKIINML = 0x20u;
    static constexpr ::std::size_t kField_PGNPPEOFCDL = 0x28u;
    static constexpr ::std::size_t kField_EHCHAPPGJDJ = 0x2Cu;
    static constexpr ::std::size_t kField_OHBLKLKGIOH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3785E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3785A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3785F0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F3788C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F378900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEFPDGCHBCL_TypeDefinitionIndex = 10506u;
#pragma pack(push, 1)
class PEFPDGCHBCL : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicFloat* GJEAIKIINML; // 0x20
    ::RPG::Client::CatGodInteractCountType PGNPPEOFCDL; // 0x28
    ::RPG::GameCore::CompareType EHCHAPPGJDJ; // 0x2C
    ::System::Boolean OHBLKLKGIOH; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3785E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFPDGCHBCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFPDGCHBCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PEFPDGCHBCL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3785A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PEFPDGCHBCL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFPDGCHBCL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PEFPDGCHBCL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFPDGCHBCL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PEFPDGCHBCL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3785F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PEFPDGCHBCL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFPDGCHBCL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PEFPDGCHBCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFPDGCHBCL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::PEFPDGCHBCL**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F3788C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::PEFPDGCHBCL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFPDGCHBCL_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::PEFPDGCHBCL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFPDGCHBCL_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::PEFPDGCHBCL*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F378900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::PEFPDGCHBCL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFPDGCHBCL_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::PEFPDGCHBCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFPDGCHBCL_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEFPDGCHBCL) == 0x38, "PEFPDGCHBCL size mismatch");
static_assert(offsetof(PEFPDGCHBCL, GJEAIKIINML) == 0x20, "PEFPDGCHBCL.GJEAIKIINML offset mismatch");
static_assert(offsetof(PEFPDGCHBCL, PGNPPEOFCDL) == 0x28, "PEFPDGCHBCL.PGNPPEOFCDL offset mismatch");
static_assert(offsetof(PEFPDGCHBCL, EHCHAPPGJDJ) == 0x2C, "PEFPDGCHBCL.EHCHAPPGJDJ offset mismatch");
static_assert(offsetof(PEFPDGCHBCL, OHBLKLKGIOH) == 0x30, "PEFPDGCHBCL.OHBLKLKGIOH offset mismatch");
UNITYSDK_DIAG_POP
