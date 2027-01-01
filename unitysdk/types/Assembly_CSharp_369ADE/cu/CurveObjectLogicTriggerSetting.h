#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveEdgePoint.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ec/ECurveObjectLogicState.h"

#define RPG_CLIENT_CURVEOBJECTLOGICTRIGGERSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0xDE92180)

namespace RPG::Client {
namespace offsets {
struct CurveObjectLogicTriggerSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71706u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_modifyState = 0x10u;
    static constexpr ::std::size_t kField_edgePoint = 0x14u;
    static constexpr ::std::size_t kField_edgeName = 0x18u;
    static constexpr ::std::size_t kField_trigger = 0x20u;
    static constexpr ::std::size_t kField_loadTrigger = 0x28u;
    static constexpr ::std::size_t kField_MovementHandler = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE92180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveObjectLogicTriggerSetting_TypeDefinitionIndex = 71706u;
#pragma pack(push, 1)
class CurveObjectLogicTriggerSetting : public ::Il2CppObject {
public:
    ::RPG::GameCore::ECurveObjectLogicState modifyState; // 0x10
    ::RPG::Client::ECurveEdgePoint edgePoint; // 0x14
    ::System::String* edgeName; // 0x18
    ::UnityEngine::Collider* trigger; // 0x20
    ::RPG::Client::CurveObjectLoadTrigger* loadTrigger; // 0x28
    ::RPG::Client::CurveMovementHandler* MovementHandler; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE92180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEOBJECTLOGICTRIGGERSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEOBJECTLOGICTRIGGERSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveObjectLogicTriggerSetting) == 0x38, "CurveObjectLogicTriggerSetting size mismatch");
static_assert(offsetof(CurveObjectLogicTriggerSetting, modifyState) == 0x10, "CurveObjectLogicTriggerSetting.modifyState offset mismatch");
static_assert(offsetof(CurveObjectLogicTriggerSetting, edgePoint) == 0x14, "CurveObjectLogicTriggerSetting.edgePoint offset mismatch");
static_assert(offsetof(CurveObjectLogicTriggerSetting, edgeName) == 0x18, "CurveObjectLogicTriggerSetting.edgeName offset mismatch");
static_assert(offsetof(CurveObjectLogicTriggerSetting, trigger) == 0x20, "CurveObjectLogicTriggerSetting.trigger offset mismatch");
static_assert(offsetof(CurveObjectLogicTriggerSetting, loadTrigger) == 0x28, "CurveObjectLogicTriggerSetting.loadTrigger offset mismatch");
static_assert(offsetof(CurveObjectLogicTriggerSetting, MovementHandler) == 0x30, "CurveObjectLogicTriggerSetting.MovementHandler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
