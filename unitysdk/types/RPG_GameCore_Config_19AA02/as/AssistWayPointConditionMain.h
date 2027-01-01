#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B70B0)
#define RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_NHEJBMLCDMH_OFFSET UNITYSDK_OFFSET(0x1F4B7010)
#define RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4B3930)
#define RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B4F10)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointConditionMain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16002u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionPackList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B70B0u;
    static constexpr ::std::uintptr_t kRva_NHEJBMLCDMH = 0x1F4B7010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4B3930u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B4F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointConditionMain_TypeDefinitionIndex = 16002u;
#pragma pack(push, 1)
class AssistWayPointConditionMain : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::AssistWayPointConditionPack*>* ConditionPackList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHEJBMLCDMH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEJBMLCDMH { static constexpr ::std::uintptr_t rva = 0x1F4B7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHEJBMLCDMH"; using Fn = Fn_NHEJBMLCDMH; };
    ::System::Boolean NHEJBMLCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_NHEJBMLCDMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_NHEJBMLCDMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointConditionMain**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4B3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointConditionMain** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointConditionMain**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointConditionMain**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointConditionMain** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointConditionMain**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTCONDITIONMAIN_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointConditionMain) == 0x18, "AssistWayPointConditionMain size mismatch");
static_assert(offsetof(AssistWayPointConditionMain, ConditionPackList) == 0x10, "AssistWayPointConditionMain.ConditionPackList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
