#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/as/AssistWayPointCondition.h"

#define RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B6320)
#define RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4BB150)
#define RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4B6330)
#define RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B6FE0)
#define RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F4BB180)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointTimelineStateCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19809u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetTimelineState = 0x18u;
    static constexpr ::std::size_t kField_UseLogicProp = 0x20u;
    static constexpr ::std::size_t kField_LogicWayPointGroupID = 0x24u;
    static constexpr ::std::size_t kField_LogicWayPointEntityID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B6320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4BB150u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4B6330u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B6FE0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F4BB180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointTimelineStateCondition_TypeDefinitionIndex = 19809u;
#pragma pack(push, 1)
class AssistWayPointTimelineStateCondition : public ::RPG::GameCore::AssistWayPointCondition {
public:
    ::System::String* TargetTimelineState; // 0x18
    ::System::Boolean UseLogicProp; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 LogicWayPointGroupID; // 0x24
    ::System::UInt32 LogicWayPointEntityID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointTimelineStateCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4BB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointTimelineStateCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointTimelineStateCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointTimelineStateCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4B6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointTimelineStateCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointTimelineStateCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointTimelineStateCondition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointTimelineStateCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointTimelineStateCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointTimelineStateCondition*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F4BB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointTimelineStateCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointTimelineStateCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTTIMELINESTATECONDITION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointTimelineStateCondition) == 0x30, "AssistWayPointTimelineStateCondition size mismatch");
static_assert(offsetof(AssistWayPointTimelineStateCondition, TargetTimelineState) == 0x18, "AssistWayPointTimelineStateCondition.TargetTimelineState offset mismatch");
static_assert(offsetof(AssistWayPointTimelineStateCondition, UseLogicProp) == 0x20, "AssistWayPointTimelineStateCondition.UseLogicProp offset mismatch");
static_assert(offsetof(AssistWayPointTimelineStateCondition, LogicWayPointGroupID) == 0x24, "AssistWayPointTimelineStateCondition.LogicWayPointGroupID offset mismatch");
static_assert(offsetof(AssistWayPointTimelineStateCondition, LogicWayPointEntityID) == 0x28, "AssistWayPointTimelineStateCondition.LogicWayPointEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
