#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersBrickModifierTypeConfig.h"

#define HMGEOKPCKOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF3BF20)
#define HMGEOKPCKOK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF3BEF0)
#define HMGEOKPCKOK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF3BF30)
#define HMGEOKPCKOK_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1EF3C0E0)
#define HMGEOKPCKOK_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1EF3C110)

namespace offsets {
struct HMGEOKPCKOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22601u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMNJLFACCLM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF3BF20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF3BEF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF3BF30u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1EF3C0E0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1EF3C110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMGEOKPCKOK_TypeDefinitionIndex = 22601u;
#pragma pack(push, 1)
class HMGEOKPCKOK : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TeamTowersBrickModifierTypeConfig JMNJLFACCLM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF3BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGEOKPCKOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGEOKPCKOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HMGEOKPCKOK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF3BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HMGEOKPCKOK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGEOKPCKOK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HMGEOKPCKOK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGEOKPCKOK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HMGEOKPCKOK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF3BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HMGEOKPCKOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGEOKPCKOK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HMGEOKPCKOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGEOKPCKOK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::HMGEOKPCKOK**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1EF3C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::HMGEOKPCKOK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGEOKPCKOK_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::HMGEOKPCKOK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGEOKPCKOK_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::HMGEOKPCKOK*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1EF3C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::HMGEOKPCKOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGEOKPCKOK_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::HMGEOKPCKOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGEOKPCKOK_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMGEOKPCKOK) == 0x28, "HMGEOKPCKOK size mismatch");
static_assert(offsetof(HMGEOKPCKOK, JMNJLFACCLM) == 0x20, "HMGEOKPCKOK.JMNJLFACCLM offset mismatch");
UNITYSDK_DIAG_POP
