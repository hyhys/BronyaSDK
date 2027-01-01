#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/as/AssistWayPointCondition.h"

#define RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B5BD0)
#define RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4B9A90)
#define RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4B5BE0)
#define RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B6F50)
#define RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F4B9AC0)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointPropEraFlipShowCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19808u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetPropEraFlipShow = 0x18u;
    static constexpr ::std::size_t kField_UseLogicProp = 0x19u;
    static constexpr ::std::size_t kField_LogicWayPointGroupID = 0x1Cu;
    static constexpr ::std::size_t kField_LogicWayPointEntityID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B5BD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4B9A90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4B5BE0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B6F50u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F4B9AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointPropEraFlipShowCondition_TypeDefinitionIndex = 19808u;
#pragma pack(push, 1)
class AssistWayPointPropEraFlipShowCondition : public ::RPG::GameCore::AssistWayPointCondition {
public:
    ::System::Boolean TargetPropEraFlipShow; // 0x18
    ::System::Boolean UseLogicProp; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 LogicWayPointGroupID; // 0x1C
    ::System::UInt32 LogicWayPointEntityID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4B9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4B5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F4B9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointPropEraFlipShowCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTPROPERAFLIPSHOWCONDITION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointPropEraFlipShowCondition) == 0x28, "AssistWayPointPropEraFlipShowCondition size mismatch");
static_assert(offsetof(AssistWayPointPropEraFlipShowCondition, TargetPropEraFlipShow) == 0x18, "AssistWayPointPropEraFlipShowCondition.TargetPropEraFlipShow offset mismatch");
static_assert(offsetof(AssistWayPointPropEraFlipShowCondition, UseLogicProp) == 0x19, "AssistWayPointPropEraFlipShowCondition.UseLogicProp offset mismatch");
static_assert(offsetof(AssistWayPointPropEraFlipShowCondition, LogicWayPointGroupID) == 0x1C, "AssistWayPointPropEraFlipShowCondition.LogicWayPointGroupID offset mismatch");
static_assert(offsetof(AssistWayPointPropEraFlipShowCondition, LogicWayPointEntityID) == 0x20, "AssistWayPointPropEraFlipShowCondition.LogicWayPointEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
