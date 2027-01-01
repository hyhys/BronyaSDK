#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveEdgePoint.h"

#define RPG_CLIENT_CURVEEDGECONNECTIONTRIGGERSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0xDE8C9E0)

namespace RPG::Client {
namespace offsets {
struct CurveEdgeConnectionTriggerSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71705u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_edgePoint = 0x10u;
    static constexpr ::std::size_t kField_edgeName = 0x18u;
    static constexpr ::std::size_t kField_root = 0x20u;
    static constexpr ::std::size_t kField_connectObject = 0x28u;
    static constexpr ::std::size_t kField_triggerInfo = 0x30u;
    static constexpr ::std::size_t kField_iconID = 0x38u;
    static constexpr ::std::size_t kField_iconShowMaxDistance = 0x3Cu;
    static constexpr ::std::size_t kField_boardShowList = 0x40u;
    static constexpr ::std::size_t kField_Entity = 0x48u;
    static constexpr ::std::size_t kField_Edge = 0x50u;
    static constexpr ::std::size_t kField_Proxy = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE8C9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveEdgeConnectionTriggerSetting_TypeDefinitionIndex = 71705u;
#pragma pack(push, 1)
class CurveEdgeConnectionTriggerSetting : public ::Il2CppObject {
public:
    ::RPG::Client::ECurveEdgePoint edgePoint; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* edgeName; // 0x18
    ::UnityEngine::GameObject* root; // 0x20
    ::UnityEngine::GameObject* connectObject; // 0x28
    ::RPG::GameCore::OptionTriggerInfo* triggerInfo; // 0x30
    ::System::UInt32 iconID; // 0x38
    ::System::Single iconShowMaxDistance; // 0x3C
    ::Il2CppArray<::System::Int32>* boardShowList; // 0x40
    ::RPG::GameCore::GameEntity* Entity; // 0x48
    ::RPG::Client::CurveUndirectedEdge* Edge; // 0x50
    ::KFCMGNCLHMD* Proxy; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE8C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEEDGECONNECTIONTRIGGERSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEEDGECONNECTIONTRIGGERSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveEdgeConnectionTriggerSetting) == 0x60, "CurveEdgeConnectionTriggerSetting size mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, edgePoint) == 0x10, "CurveEdgeConnectionTriggerSetting.edgePoint offset mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, edgeName) == 0x18, "CurveEdgeConnectionTriggerSetting.edgeName offset mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, root) == 0x20, "CurveEdgeConnectionTriggerSetting.root offset mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, connectObject) == 0x28, "CurveEdgeConnectionTriggerSetting.connectObject offset mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, triggerInfo) == 0x30, "CurveEdgeConnectionTriggerSetting.triggerInfo offset mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, iconID) == 0x38, "CurveEdgeConnectionTriggerSetting.iconID offset mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, iconShowMaxDistance) == 0x3C, "CurveEdgeConnectionTriggerSetting.iconShowMaxDistance offset mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, boardShowList) == 0x40, "CurveEdgeConnectionTriggerSetting.boardShowList offset mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, Entity) == 0x48, "CurveEdgeConnectionTriggerSetting.Entity offset mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, Edge) == 0x50, "CurveEdgeConnectionTriggerSetting.Edge offset mismatch");
static_assert(offsetof(CurveEdgeConnectionTriggerSetting, Proxy) == 0x58, "CurveEdgeConnectionTriggerSetting.Proxy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
