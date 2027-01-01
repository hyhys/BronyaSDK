#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ASSISTWAYPOINTLITTLEGAMECONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B90C0)
#define RPG_GAMECORE_ASSISTWAYPOINTLITTLEGAMECONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4B8FD0)
#define RPG_GAMECORE_ASSISTWAYPOINTLITTLEGAMECONDITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4B90D0)

namespace RPG::GameCore {
namespace offsets {
struct AssistWayPointLittleGameCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19814u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssistWayPointLittleGameGroupID = 0x10u;
    static constexpr ::std::size_t kField_AssistWayPointLittleGameEntityID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4B90C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4B8FD0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4B90D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistWayPointLittleGameCondition_TypeDefinitionIndex = 19814u;
#pragma pack(push, 1)
class AssistWayPointLittleGameCondition : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 AssistWayPointLittleGameGroupID; // 0x10
    ::System::UInt32 AssistWayPointLittleGameEntityID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4B90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTLITTLEGAMECONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTLITTLEGAMECONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointLittleGameCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4B8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AssistWayPointLittleGameCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTLITTLEGAMECONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AssistWayPointLittleGameCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTLITTLEGAMECONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointLittleGameCondition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4B90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AssistWayPointLittleGameCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ASSISTWAYPOINTLITTLEGAMECONDITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AssistWayPointLittleGameCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ASSISTWAYPOINTLITTLEGAMECONDITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistWayPointLittleGameCondition) == 0x18, "AssistWayPointLittleGameCondition size mismatch");
static_assert(offsetof(AssistWayPointLittleGameCondition, AssistWayPointLittleGameGroupID) == 0x10, "AssistWayPointLittleGameCondition.AssistWayPointLittleGameGroupID offset mismatch");
static_assert(offsetof(AssistWayPointLittleGameCondition, AssistWayPointLittleGameEntityID) == 0x14, "AssistWayPointLittleGameCondition.AssistWayPointLittleGameEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
