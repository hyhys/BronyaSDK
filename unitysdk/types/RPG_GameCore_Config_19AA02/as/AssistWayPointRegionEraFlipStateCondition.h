#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/as/AssistWayPointCondition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/EraStateType.h"

#define RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B6140)
#define RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4BAC10)
#define RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4B6150)
#define RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B6FB0)
#define RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F4BAC40)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointRegionEraFlipStateCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19807u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRegionEraFlipState = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B6140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4BAC10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4B6150u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B6FB0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F4BAC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointRegionEraFlipStateCondition_TypeDefinitionIndex = 19807u;
#pragma pack(push, 1)
class AssistWayPointRegionEraFlipStateCondition : public ::RPG::GameCore::AssistWayPointCondition {
public:
    ::RPG::GameCore::EraStateType TargetRegionEraFlipState; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4BAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4B6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F4BAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointRegionEraFlipStateCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTREGIONERAFLIPSTATECONDITION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointRegionEraFlipStateCondition) == 0x20, "AssistWayPointRegionEraFlipStateCondition size mismatch");
static_assert(offsetof(AssistWayPointRegionEraFlipStateCondition, TargetRegionEraFlipState) == 0x18, "AssistWayPointRegionEraFlipStateCondition.TargetRegionEraFlipState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
