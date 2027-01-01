#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/as/AssistWayPointCondition.h"

#define RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B5570)
#define RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4B3900)
#define RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4B5580)
#define RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B4EE0)
#define RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F4B7460)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointDistanceCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19804u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseOverrideRangeMin = 0x18u;
    static constexpr ::std::size_t kField_OverrideRangeMin = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B5570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4B3900u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4B5580u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B4EE0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F4B7460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointDistanceCondition_TypeDefinitionIndex = 19804u;
#pragma pack(push, 1)
class AssistWayPointDistanceCondition : public ::RPG::GameCore::AssistWayPointCondition {
public:
    ::System::Boolean UseOverrideRangeMin; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 OverrideRangeMin; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointDistanceCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4B3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointDistanceCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointDistanceCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointDistanceCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4B5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointDistanceCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointDistanceCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointDistanceCondition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointDistanceCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointDistanceCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointDistanceCondition*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F4B7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointDistanceCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointDistanceCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTDISTANCECONDITION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointDistanceCondition) == 0x20, "AssistWayPointDistanceCondition size mismatch");
static_assert(offsetof(AssistWayPointDistanceCondition, UseOverrideRangeMin) == 0x18, "AssistWayPointDistanceCondition.UseOverrideRangeMin offset mismatch");
static_assert(offsetof(AssistWayPointDistanceCondition, OverrideRangeMin) == 0x1C, "AssistWayPointDistanceCondition.OverrideRangeMin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
