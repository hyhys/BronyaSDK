#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYISCONTAINMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5CC120)
#define RPG_GAMECORE_BYISCONTAINMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5CC0F0)
#define RPG_GAMECORE_BYISCONTAINMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5CC130)
#define RPG_GAMECORE_BYISCONTAINMODIFIER_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5CC3D0)
#define RPG_GAMECORE_BYISCONTAINMODIFIER_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5CC400)

namespace RPG::GameCore {
namespace offsets {
struct ByIsContainModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24059u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ModifierName = 0x28u;
    static constexpr ::std::size_t kField_CasterFilter = 0x30u;
    static constexpr ::std::size_t kField_AddedOrAlive = 0x38u;
    static constexpr ::std::size_t kField_IncludeRecordBeforeDeathrattle = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5CC120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5CC0F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5CC130u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5CC3D0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5CC400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByIsContainModifier_TypeDefinitionIndex = 24059u;
#pragma pack(push, 1)
class ByIsContainModifier : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicString* ModifierName; // 0x28
    ::RPG::GameCore::TargetEvaluator* CasterFilter; // 0x30
    ::System::Boolean AddedOrAlive; // 0x38
    ::System::Boolean IncludeRecordBeforeDeathrattle; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5CC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISCONTAINMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISCONTAINMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsContainModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5CC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByIsContainModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISCONTAINMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsContainModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISCONTAINMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsContainModifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5CC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByIsContainModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISCONTAINMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsContainModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISCONTAINMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsContainModifier**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5CC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByIsContainModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISCONTAINMODIFIER_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsContainModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISCONTAINMODIFIER_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsContainModifier*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5CC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByIsContainModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISCONTAINMODIFIER_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsContainModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISCONTAINMODIFIER_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByIsContainModifier) == 0x40, "ByIsContainModifier size mismatch");
static_assert(offsetof(ByIsContainModifier, TargetType) == 0x20, "ByIsContainModifier.TargetType offset mismatch");
static_assert(offsetof(ByIsContainModifier, ModifierName) == 0x28, "ByIsContainModifier.ModifierName offset mismatch");
static_assert(offsetof(ByIsContainModifier, CasterFilter) == 0x30, "ByIsContainModifier.CasterFilter offset mismatch");
static_assert(offsetof(ByIsContainModifier, AddedOrAlive) == 0x38, "ByIsContainModifier.AddedOrAlive offset mismatch");
static_assert(offsetof(ByIsContainModifier, IncludeRecordBeforeDeathrattle) == 0x39, "ByIsContainModifier.IncludeRecordBeforeDeathrattle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
