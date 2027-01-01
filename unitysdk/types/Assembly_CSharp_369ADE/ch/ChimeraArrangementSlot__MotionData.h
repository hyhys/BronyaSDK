#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_MOTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF09D390)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementSlot__MotionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83105u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x10u;
    static constexpr ::std::size_t kField_SourcePosition = 0x18u;
    static constexpr ::std::size_t kField_SourceQuaternion = 0x24u;
    static constexpr ::std::size_t kField_Time = 0x34u;
    static constexpr ::std::size_t kField_IsActive = 0x38u;
    static constexpr ::std::size_t kField_TargetQuaternion = 0x3Cu;
    static constexpr ::std::size_t kField_TargetPosition = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09D390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementSlot__MotionData_TypeDefinitionIndex = 83105u;
#pragma pack(push, 1)
class ChimeraArrangementSlot__MotionData : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig* Config; // 0x10
    ::UnityEngine::Vector3 SourcePosition; // 0x18
    ::UnityEngine::Quaternion SourceQuaternion; // 0x24
    ::System::Single Time; // 0x34
    ::System::Boolean IsActive; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Quaternion TargetQuaternion; // 0x3C
    ::UnityEngine::Vector3 TargetPosition; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_MOTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_MOTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementSlot__MotionData) == 0x58, "ChimeraArrangementSlot__MotionData size mismatch");
static_assert(offsetof(ChimeraArrangementSlot__MotionData, Config) == 0x10, "ChimeraArrangementSlot__MotionData.Config offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot__MotionData, SourcePosition) == 0x18, "ChimeraArrangementSlot__MotionData.SourcePosition offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot__MotionData, SourceQuaternion) == 0x24, "ChimeraArrangementSlot__MotionData.SourceQuaternion offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot__MotionData, Time) == 0x34, "ChimeraArrangementSlot__MotionData.Time offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot__MotionData, IsActive) == 0x38, "ChimeraArrangementSlot__MotionData.IsActive offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot__MotionData, TargetQuaternion) == 0x3C, "ChimeraArrangementSlot__MotionData.TargetQuaternion offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot__MotionData, TargetPosition) == 0x4C, "ChimeraArrangementSlot__MotionData.TargetPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
