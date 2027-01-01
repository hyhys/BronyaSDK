#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveEdgePoint.h"

#define RPG_CLIENT_CURVEEDGEPOINTTRIGGERSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0xDE8CF00)

namespace RPG::Client {
namespace offsets {
struct CurveEdgePointTriggerSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71707u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_edgePoint = 0x10u;
    static constexpr ::std::size_t kField_edgeName = 0x18u;
    static constexpr ::std::size_t kField_requireCompleted = 0x20u;
    static constexpr ::std::size_t kField_triggerCustomString = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE8CF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveEdgePointTriggerSetting_TypeDefinitionIndex = 71707u;
#pragma pack(push, 1)
class CurveEdgePointTriggerSetting : public ::Il2CppObject {
public:
    ::RPG::Client::ECurveEdgePoint edgePoint; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* edgeName; // 0x18
    ::System::Boolean requireCompleted; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* triggerCustomString; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE8CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEEDGEPOINTTRIGGERSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEEDGEPOINTTRIGGERSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveEdgePointTriggerSetting) == 0x30, "CurveEdgePointTriggerSetting size mismatch");
static_assert(offsetof(CurveEdgePointTriggerSetting, edgePoint) == 0x10, "CurveEdgePointTriggerSetting.edgePoint offset mismatch");
static_assert(offsetof(CurveEdgePointTriggerSetting, edgeName) == 0x18, "CurveEdgePointTriggerSetting.edgeName offset mismatch");
static_assert(offsetof(CurveEdgePointTriggerSetting, requireCompleted) == 0x20, "CurveEdgePointTriggerSetting.requireCompleted offset mismatch");
static_assert(offsetof(CurveEdgePointTriggerSetting, triggerCustomString) == 0x28, "CurveEdgePointTriggerSetting.triggerCustomString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
