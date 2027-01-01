#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRChaperoneSetup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40581u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CommitWorkingCopy = 0x0u;
    static constexpr ::std::size_t kField_RevertWorkingCopy = 0x8u;
    static constexpr ::std::size_t kField_GetWorkingPlayAreaSize = 0x10u;
    static constexpr ::std::size_t kField_GetWorkingPlayAreaRect = 0x18u;
    static constexpr ::std::size_t kField_GetWorkingCollisionBoundsInfo = 0x20u;
    static constexpr ::std::size_t kField_GetLiveCollisionBoundsInfo = 0x28u;
    static constexpr ::std::size_t kField_GetWorkingSeatedZeroPoseToRawTrackingPose = 0x30u;
    static constexpr ::std::size_t kField_GetWorkingStandingZeroPoseToRawTrackingPose = 0x38u;
    static constexpr ::std::size_t kField_SetWorkingPlayAreaSize = 0x40u;
    static constexpr ::std::size_t kField_SetWorkingCollisionBoundsInfo = 0x48u;
    static constexpr ::std::size_t kField_SetWorkingSeatedZeroPoseToRawTrackingPose = 0x50u;
    static constexpr ::std::size_t kField_SetWorkingStandingZeroPoseToRawTrackingPose = 0x58u;
    static constexpr ::std::size_t kField_ReloadFromDisk = 0x60u;
    static constexpr ::std::size_t kField_GetLiveSeatedZeroPoseToRawTrackingPose = 0x68u;
    static constexpr ::std::size_t kField_SetWorkingCollisionBoundsTagsInfo = 0x70u;
    static constexpr ::std::size_t kField_GetLiveCollisionBoundsTagsInfo = 0x78u;
    static constexpr ::std::size_t kField_SetWorkingPhysicalBoundsInfo = 0x80u;
    static constexpr ::std::size_t kField_GetLivePhysicalBoundsInfo = 0x88u;
    static constexpr ::std::size_t kField_ExportLiveToBuffer = 0x90u;
    static constexpr ::std::size_t kField_ImportFromBufferToWorking = 0x98u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRChaperoneSetup_TypeDefinitionIndex = 40581u;
#pragma pack(push, 1)
struct IVRChaperoneSetup {
    using m_CommitWorkingCopy = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_CommitWorkingCopy;
    using m_RevertWorkingCopy = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_RevertWorkingCopy;
    using m_GetWorkingPlayAreaSize = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetWorkingPlayAreaSize;
    using m_GetWorkingPlayAreaRect = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetWorkingPlayAreaRect;
    using m_GetWorkingCollisionBoundsInfo = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetWorkingCollisionBoundsInfo;
    using m_GetLiveCollisionBoundsInfo = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetLiveCollisionBoundsInfo;
    using m_GetWorkingSeatedZeroPoseToRawTrackingPose = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetWorkingSeatedZeroPoseToRawTrackingPose;
    using m_GetWorkingStandingZeroPoseToRawTrackingPose = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetWorkingStandingZeroPoseToRawTrackingPose;
    using m_SetWorkingPlayAreaSize = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingPlayAreaSize;
    using m_SetWorkingCollisionBoundsInfo = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingCollisionBoundsInfo;
    using m_SetWorkingSeatedZeroPoseToRawTrackingPose = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingSeatedZeroPoseToRawTrackingPose;
    using m_SetWorkingStandingZeroPoseToRawTrackingPose = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingStandingZeroPoseToRawTrackingPose;
    using m_ReloadFromDisk = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_ReloadFromDisk;
    using m_GetLiveSeatedZeroPoseToRawTrackingPose = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetLiveSeatedZeroPoseToRawTrackingPose;
    using m_SetWorkingCollisionBoundsTagsInfo = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingCollisionBoundsTagsInfo;
    using m_GetLiveCollisionBoundsTagsInfo = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetLiveCollisionBoundsTagsInfo;
    using m_SetWorkingPhysicalBoundsInfo = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingPhysicalBoundsInfo;
    using m_GetLivePhysicalBoundsInfo = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetLivePhysicalBoundsInfo;
    using m_ExportLiveToBuffer = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_ExportLiveToBuffer;
    using m_ImportFromBufferToWorking = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_ImportFromBufferToWorking;
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_CommitWorkingCopy* CommitWorkingCopy; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_RevertWorkingCopy* RevertWorkingCopy; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetWorkingPlayAreaSize* GetWorkingPlayAreaSize; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetWorkingPlayAreaRect* GetWorkingPlayAreaRect; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetWorkingCollisionBoundsInfo* GetWorkingCollisionBoundsInfo; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetLiveCollisionBoundsInfo* GetLiveCollisionBoundsInfo; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetWorkingSeatedZeroPoseToRawTrackingPose* GetWorkingSeatedZeroPoseToRawTrackingPose; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetWorkingStandingZeroPoseToRawTrackingPose* GetWorkingStandingZeroPoseToRawTrackingPose; // 0x38
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingPlayAreaSize* SetWorkingPlayAreaSize; // 0x40
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingCollisionBoundsInfo* SetWorkingCollisionBoundsInfo; // 0x48
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingSeatedZeroPoseToRawTrackingPose* SetWorkingSeatedZeroPoseToRawTrackingPose; // 0x50
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingStandingZeroPoseToRawTrackingPose* SetWorkingStandingZeroPoseToRawTrackingPose; // 0x58
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_ReloadFromDisk* ReloadFromDisk; // 0x60
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetLiveSeatedZeroPoseToRawTrackingPose* GetLiveSeatedZeroPoseToRawTrackingPose; // 0x68
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingCollisionBoundsTagsInfo* SetWorkingCollisionBoundsTagsInfo; // 0x70
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetLiveCollisionBoundsTagsInfo* GetLiveCollisionBoundsTagsInfo; // 0x78
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_SetWorkingPhysicalBoundsInfo* SetWorkingPhysicalBoundsInfo; // 0x80
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_GetLivePhysicalBoundsInfo* GetLivePhysicalBoundsInfo; // 0x88
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_ExportLiveToBuffer* ExportLiveToBuffer; // 0x90
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup__m_ImportFromBufferToWorking* ImportFromBufferToWorking; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRChaperoneSetup) == 0xA0, "IVRChaperoneSetup size mismatch");
static_assert(offsetof(IVRChaperoneSetup, CommitWorkingCopy) == 0x0, "IVRChaperoneSetup.CommitWorkingCopy offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, RevertWorkingCopy) == 0x8, "IVRChaperoneSetup.RevertWorkingCopy offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, GetWorkingPlayAreaSize) == 0x10, "IVRChaperoneSetup.GetWorkingPlayAreaSize offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, GetWorkingPlayAreaRect) == 0x18, "IVRChaperoneSetup.GetWorkingPlayAreaRect offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, GetWorkingCollisionBoundsInfo) == 0x20, "IVRChaperoneSetup.GetWorkingCollisionBoundsInfo offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, GetLiveCollisionBoundsInfo) == 0x28, "IVRChaperoneSetup.GetLiveCollisionBoundsInfo offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, GetWorkingSeatedZeroPoseToRawTrackingPose) == 0x30, "IVRChaperoneSetup.GetWorkingSeatedZeroPoseToRawTrackingPose offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, GetWorkingStandingZeroPoseToRawTrackingPose) == 0x38, "IVRChaperoneSetup.GetWorkingStandingZeroPoseToRawTrackingPose offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, SetWorkingPlayAreaSize) == 0x40, "IVRChaperoneSetup.SetWorkingPlayAreaSize offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, SetWorkingCollisionBoundsInfo) == 0x48, "IVRChaperoneSetup.SetWorkingCollisionBoundsInfo offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, SetWorkingSeatedZeroPoseToRawTrackingPose) == 0x50, "IVRChaperoneSetup.SetWorkingSeatedZeroPoseToRawTrackingPose offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, SetWorkingStandingZeroPoseToRawTrackingPose) == 0x58, "IVRChaperoneSetup.SetWorkingStandingZeroPoseToRawTrackingPose offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, ReloadFromDisk) == 0x60, "IVRChaperoneSetup.ReloadFromDisk offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, GetLiveSeatedZeroPoseToRawTrackingPose) == 0x68, "IVRChaperoneSetup.GetLiveSeatedZeroPoseToRawTrackingPose offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, SetWorkingCollisionBoundsTagsInfo) == 0x70, "IVRChaperoneSetup.SetWorkingCollisionBoundsTagsInfo offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, GetLiveCollisionBoundsTagsInfo) == 0x78, "IVRChaperoneSetup.GetLiveCollisionBoundsTagsInfo offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, SetWorkingPhysicalBoundsInfo) == 0x80, "IVRChaperoneSetup.SetWorkingPhysicalBoundsInfo offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, GetLivePhysicalBoundsInfo) == 0x88, "IVRChaperoneSetup.GetLivePhysicalBoundsInfo offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, ExportLiveToBuffer) == 0x90, "IVRChaperoneSetup.ExportLiveToBuffer offset mismatch");
static_assert(offsetof(IVRChaperoneSetup, ImportFromBufferToWorking) == 0x98, "IVRChaperoneSetup.ImportFromBufferToWorking offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
