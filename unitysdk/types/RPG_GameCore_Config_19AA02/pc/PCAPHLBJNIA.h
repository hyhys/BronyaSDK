#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtModifierPropertyType.h"

#define PCAPHLBJNIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F36D360)
#define PCAPHLBJNIA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F36D2F0)
#define PCAPHLBJNIA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F36D3A0)
#define PCAPHLBJNIA_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F36D680)
#define PCAPHLBJNIA_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F36D6F0)

namespace offsets {
struct PCAPHLBJNIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25307u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPICNGBHFAC = 0x20u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x28u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x30u;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x38u;
    static constexpr ::std::size_t kField_EHCHAPPGJDJ = 0x3Cu;
    static constexpr ::std::size_t kField_HJNBDHMFKID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F36D360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F36D2F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F36D3A0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F36D680u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F36D6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCAPHLBJNIA_TypeDefinitionIndex = 25307u;
#pragma pack(push, 1)
class PCAPHLBJNIA : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicFloat* DPICNGBHFAC; // 0x20
    ::RPG::GameCore::DynamicString* IFNAGLOMHBK; // 0x28
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x30
    ::RPG::GameCore::RtModifierPropertyType FODBMMCKAEN; // 0x38
    ::RPG::GameCore::CompareType EHCHAPPGJDJ; // 0x3C
    ::RPG::GameCore::LogicOperation HJNBDHMFKID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F36D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAPHLBJNIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAPHLBJNIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PCAPHLBJNIA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F36D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PCAPHLBJNIA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAPHLBJNIA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PCAPHLBJNIA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAPHLBJNIA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PCAPHLBJNIA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F36D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PCAPHLBJNIA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAPHLBJNIA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PCAPHLBJNIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAPHLBJNIA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::PCAPHLBJNIA**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F36D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::PCAPHLBJNIA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAPHLBJNIA_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::PCAPHLBJNIA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAPHLBJNIA_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::PCAPHLBJNIA*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F36D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::PCAPHLBJNIA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAPHLBJNIA_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::PCAPHLBJNIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAPHLBJNIA_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCAPHLBJNIA) == 0x48, "PCAPHLBJNIA size mismatch");
static_assert(offsetof(PCAPHLBJNIA, DPICNGBHFAC) == 0x20, "PCAPHLBJNIA.DPICNGBHFAC offset mismatch");
static_assert(offsetof(PCAPHLBJNIA, IFNAGLOMHBK) == 0x28, "PCAPHLBJNIA.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(PCAPHLBJNIA, HILNFHCPEAD) == 0x30, "PCAPHLBJNIA.HILNFHCPEAD offset mismatch");
static_assert(offsetof(PCAPHLBJNIA, FODBMMCKAEN) == 0x38, "PCAPHLBJNIA.FODBMMCKAEN offset mismatch");
static_assert(offsetof(PCAPHLBJNIA, EHCHAPPGJDJ) == 0x3C, "PCAPHLBJNIA.EHCHAPPGJDJ offset mismatch");
static_assert(offsetof(PCAPHLBJNIA, HJNBDHMFKID) == 0x40, "PCAPHLBJNIA.HJNBDHMFKID offset mismatch");
UNITYSDK_DIAG_POP
