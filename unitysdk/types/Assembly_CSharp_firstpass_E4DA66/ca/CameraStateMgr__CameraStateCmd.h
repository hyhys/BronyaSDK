#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateMgr__CmdType.h"

namespace RPGCamera {
namespace offsets {
struct CameraStateMgr__CameraStateCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47807u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cmdType = 0x0u;
    static constexpr ::std::size_t kField_stateId = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraStateMgr__CameraStateCmd_TypeDefinitionIndex = 47807u;
#pragma pack(push, 1)
struct CameraStateMgr__CameraStateCmd {
    ::RPGCamera::CameraStateMgr__CmdType cmdType; // 0x0
    ::System::Int32 stateId; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraStateMgr__CameraStateCmd) == 0x8, "CameraStateMgr__CameraStateCmd size mismatch");
static_assert(offsetof(CameraStateMgr__CameraStateCmd, cmdType) == 0x0, "CameraStateMgr__CameraStateCmd.cmdType offset mismatch");
static_assert(offsetof(CameraStateMgr__CameraStateCmd, stateId) == 0x4, "CameraStateMgr__CameraStateCmd.stateId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
