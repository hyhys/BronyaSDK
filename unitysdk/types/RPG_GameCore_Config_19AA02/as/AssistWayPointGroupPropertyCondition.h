#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/as/AssistWayPointCondition.h"

#define RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B5980)
#define RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4B8860)
#define RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4B5990)
#define RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B6F20)
#define RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F4B8890)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointGroupPropertyCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19810u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetGroupProperty = 0x18u;
    static constexpr ::std::size_t kField_UseLogicGroup = 0x20u;
    static constexpr ::std::size_t kField_LogicWayPointGroupID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B5980u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4B8860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4B5990u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B6F20u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F4B8890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointGroupPropertyCondition_TypeDefinitionIndex = 19810u;
#pragma pack(push, 1)
class AssistWayPointGroupPropertyCondition : public ::RPG::GameCore::AssistWayPointCondition {
public:
    ::RPG::GameCore::GroupPropertyConfig* TargetGroupProperty; // 0x18
    ::System::Boolean UseLogicGroup; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 LogicWayPointGroupID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointGroupPropertyCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4B8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointGroupPropertyCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointGroupPropertyCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointGroupPropertyCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4B5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointGroupPropertyCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointGroupPropertyCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointGroupPropertyCondition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointGroupPropertyCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointGroupPropertyCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointGroupPropertyCondition*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F4B8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointGroupPropertyCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointGroupPropertyCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTGROUPPROPERTYCONDITION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointGroupPropertyCondition) == 0x28, "AssistWayPointGroupPropertyCondition size mismatch");
static_assert(offsetof(AssistWayPointGroupPropertyCondition, TargetGroupProperty) == 0x18, "AssistWayPointGroupPropertyCondition.TargetGroupProperty offset mismatch");
static_assert(offsetof(AssistWayPointGroupPropertyCondition, UseLogicGroup) == 0x20, "AssistWayPointGroupPropertyCondition.UseLogicGroup offset mismatch");
static_assert(offsetof(AssistWayPointGroupPropertyCondition, LogicWayPointGroupID) == 0x24, "AssistWayPointGroupPropertyCondition.LogicWayPointGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
