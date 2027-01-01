#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_MOTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF09B7D0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementModelInstance__MotionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83103u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnFinish = 0x10u;
    static constexpr ::std::size_t kField_SourcePosition = 0x18u;
    static constexpr ::std::size_t kField_SourceQuaternion = 0x24u;
    static constexpr ::std::size_t kField_TargetQuaternion = 0x34u;
    static constexpr ::std::size_t kField_Time = 0x44u;
    static constexpr ::std::size_t kField_TargetPosition = 0x48u;
    static constexpr ::std::size_t kField_IsActive = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09B7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementModelInstance__MotionData_TypeDefinitionIndex = 83103u;
#pragma pack(push, 1)
class ChimeraArrangementModelInstance__MotionData : public ::Il2CppObject {
public:
    ::System::Action* OnFinish; // 0x10
    ::UnityEngine::Vector3 SourcePosition; // 0x18
    ::UnityEngine::Quaternion SourceQuaternion; // 0x24
    ::UnityEngine::Quaternion TargetQuaternion; // 0x34
    ::System::Single Time; // 0x44
    ::UnityEngine::Vector3 TargetPosition; // 0x48
    ::System::Boolean IsActive; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_MOTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTMODELINSTANCE_MOTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementModelInstance__MotionData) == 0x58, "ChimeraArrangementModelInstance__MotionData size mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance__MotionData, OnFinish) == 0x10, "ChimeraArrangementModelInstance__MotionData.OnFinish offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance__MotionData, SourcePosition) == 0x18, "ChimeraArrangementModelInstance__MotionData.SourcePosition offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance__MotionData, SourceQuaternion) == 0x24, "ChimeraArrangementModelInstance__MotionData.SourceQuaternion offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance__MotionData, TargetQuaternion) == 0x34, "ChimeraArrangementModelInstance__MotionData.TargetQuaternion offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance__MotionData, Time) == 0x44, "ChimeraArrangementModelInstance__MotionData.Time offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance__MotionData, TargetPosition) == 0x48, "ChimeraArrangementModelInstance__MotionData.TargetPosition offset mismatch");
static_assert(offsetof(ChimeraArrangementModelInstance__MotionData, IsActive) == 0x54, "ChimeraArrangementModelInstance__MotionData.IsActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
