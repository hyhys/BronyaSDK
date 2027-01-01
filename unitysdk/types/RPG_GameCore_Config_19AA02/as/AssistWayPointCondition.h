#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/as/AssistWayPointConditionOperator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ASSISTWAYPOINTCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B53D0)
#define RPG_GAMECORE_ASSISTWAYPOINTCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4B5080)
#define RPG_GAMECORE_ASSISTWAYPOINTCONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4B53E0)
#define RPG_GAMECORE_ASSISTWAYPOINTCONDITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B65C0)
#define RPG_GAMECORE_ASSISTWAYPOINTCONDITION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F4B6AE0)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19803u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Operator = 0x10u;
    static constexpr ::std::size_t kField_Inverse = 0x14u;
    static constexpr ::std::size_t kField_ValidateInBacktrace = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B53D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4B5080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4B53E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B65C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F4B6AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointCondition_TypeDefinitionIndex = 19803u;
#pragma pack(push, 1)
class AssistWayPointCondition : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AssistWayPointConditionOperator Operator; // 0x10
    ::System::Boolean Inverse; // 0x14
    ::System::Boolean ValidateInBacktrace; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4B5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4B53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTCONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTCONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointCondition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTCONDITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTCONDITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointCondition*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F4B6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTCONDITION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTCONDITION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointCondition) == 0x18, "AssistWayPointCondition size mismatch");
static_assert(offsetof(AssistWayPointCondition, Operator) == 0x10, "AssistWayPointCondition.Operator offset mismatch");
static_assert(offsetof(AssistWayPointCondition, Inverse) == 0x14, "AssistWayPointCondition.Inverse offset mismatch");
static_assert(offsetof(AssistWayPointCondition, ValidateInBacktrace) == 0x15, "AssistWayPointCondition.ValidateInBacktrace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
