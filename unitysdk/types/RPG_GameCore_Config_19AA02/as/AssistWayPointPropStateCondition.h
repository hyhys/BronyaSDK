#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/as/AssistWayPointCondition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B5E90)
#define RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4BA390)
#define RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4B5EA0)
#define RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B6F80)
#define RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F4BA3C0)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointPropStateCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19805u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetPropState = 0x18u;
    static constexpr ::std::size_t kField_UseLogicProp = 0x1Cu;
    static constexpr ::std::size_t kField_LogicWayPointGroupID = 0x20u;
    static constexpr ::std::size_t kField_LogicWayPointEntityID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B5E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4BA390u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4B5EA0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B6F80u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F4BA3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointPropStateCondition_TypeDefinitionIndex = 19805u;
#pragma pack(push, 1)
class AssistWayPointPropStateCondition : public ::RPG::GameCore::AssistWayPointCondition {
public:
    ::RPG::GameCore::PropState TargetPropState; // 0x18
    ::System::Boolean UseLogicProp; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 LogicWayPointGroupID; // 0x20
    ::System::UInt32 LogicWayPointEntityID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointPropStateCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4BA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointPropStateCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointPropStateCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointPropStateCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4B5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointPropStateCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointPropStateCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointPropStateCondition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointPropStateCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointPropStateCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointPropStateCondition*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F4BA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointPropStateCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointPropStateCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPROPSTATECONDITION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointPropStateCondition) == 0x28, "AssistWayPointPropStateCondition size mismatch");
static_assert(offsetof(AssistWayPointPropStateCondition, TargetPropState) == 0x18, "AssistWayPointPropStateCondition.TargetPropState offset mismatch");
static_assert(offsetof(AssistWayPointPropStateCondition, UseLogicProp) == 0x1C, "AssistWayPointPropStateCondition.UseLogicProp offset mismatch");
static_assert(offsetof(AssistWayPointPropStateCondition, LogicWayPointGroupID) == 0x20, "AssistWayPointPropStateCondition.LogicWayPointGroupID offset mismatch");
static_assert(offsetof(AssistWayPointPropStateCondition, LogicWayPointEntityID) == 0x24, "AssistWayPointPropStateCondition.LogicWayPointEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
