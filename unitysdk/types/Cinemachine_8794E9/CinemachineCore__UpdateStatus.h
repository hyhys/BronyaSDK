#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/UpdateTracker__UpdateClock.h"

#define CINEMACHINE_CINEMACHINECORE_UPDATESTATUS_CTOR_OFFSET UNITYSDK_OFFSET(0x17DBD4B0)

namespace Cinemachine {
namespace offsets {
struct CinemachineCore__UpdateStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41402u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastUpdateFrame = 0x10u;
    static constexpr ::std::size_t kField_lastUpdateDeltaTime = 0x14u;
    static constexpr ::std::size_t kField_lastUpdateFixedFrame = 0x18u;
    static constexpr ::std::size_t kField_lastUpdateMode = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DBD4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineCore__UpdateStatus_TypeDefinitionIndex = 41402u;
#pragma pack(push, 1)
class CinemachineCore__UpdateStatus : public ::Il2CppObject {
public:
    ::System::Int32 lastUpdateFrame; // 0x10
    ::System::Single lastUpdateDeltaTime; // 0x14
    ::System::Int32 lastUpdateFixedFrame; // 0x18
    ::Cinemachine::UpdateTracker__UpdateClock lastUpdateMode; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DBD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECORE_UPDATESTATUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECORE_UPDATESTATUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineCore__UpdateStatus) == 0x20, "CinemachineCore__UpdateStatus size mismatch");
static_assert(offsetof(CinemachineCore__UpdateStatus, lastUpdateFrame) == 0x10, "CinemachineCore__UpdateStatus.lastUpdateFrame offset mismatch");
static_assert(offsetof(CinemachineCore__UpdateStatus, lastUpdateDeltaTime) == 0x14, "CinemachineCore__UpdateStatus.lastUpdateDeltaTime offset mismatch");
static_assert(offsetof(CinemachineCore__UpdateStatus, lastUpdateFixedFrame) == 0x18, "CinemachineCore__UpdateStatus.lastUpdateFixedFrame offset mismatch");
static_assert(offsetof(CinemachineCore__UpdateStatus, lastUpdateMode) == 0x1C, "CinemachineCore__UpdateStatus.lastUpdateMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
