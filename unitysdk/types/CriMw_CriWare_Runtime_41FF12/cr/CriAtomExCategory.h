#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExCategory__ReactParameter.h"

#define CRIWARE_CRIATOMEXCATEGORY_SETVOLUME_OFFSET UNITYSDK_OFFSET(0x17E07730)
#define CRIWARE_CRIATOMEXCATEGORY_SETVOLUME_OFFSET_2 UNITYSDK_OFFSET(0x17E07870)
#define CRIWARE_CRIATOMEXCATEGORY_GETVOLUME_OFFSET UNITYSDK_OFFSET(0x17E079B0)
#define CRIWARE_CRIATOMEXCATEGORY_GETVOLUME_OFFSET_2 UNITYSDK_OFFSET(0x17E07AE0)
#define CRIWARE_CRIATOMEXCATEGORY_MUTE_OFFSET UNITYSDK_OFFSET(0x17E26EC0)
#define CRIWARE_CRIATOMEXCATEGORY_MUTE_OFFSET_2 UNITYSDK_OFFSET(0x17E27000)
#define CRIWARE_CRIATOMEXCATEGORY_ISMUTED_OFFSET UNITYSDK_OFFSET(0x17E27100)
#define CRIWARE_CRIATOMEXCATEGORY_ISMUTED_OFFSET_2 UNITYSDK_OFFSET(0x17E27240)
#define CRIWARE_CRIATOMEXCATEGORY_SOLO_OFFSET UNITYSDK_OFFSET(0x17E27340)
#define CRIWARE_CRIATOMEXCATEGORY_SOLO_OFFSET_2 UNITYSDK_OFFSET(0x17E274A0)
#define CRIWARE_CRIATOMEXCATEGORY_ISSOLOED_OFFSET UNITYSDK_OFFSET(0x17E275C0)
#define CRIWARE_CRIATOMEXCATEGORY_ISSOLOED_OFFSET_2 UNITYSDK_OFFSET(0x17E27700)
#define CRIWARE_CRIATOMEXCATEGORY_PAUSE_OFFSET UNITYSDK_OFFSET(0x17E27800)
#define CRIWARE_CRIATOMEXCATEGORY_PAUSE_OFFSET_2 UNITYSDK_OFFSET(0x17E27940)
#define CRIWARE_CRIATOMEXCATEGORY_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x17E27A40)
#define CRIWARE_CRIATOMEXCATEGORY_ISPAUSED_OFFSET_2 UNITYSDK_OFFSET(0x17E27B80)
#define CRIWARE_CRIATOMEXCATEGORY_SETAISACCONTROL_OFFSET UNITYSDK_OFFSET(0x17E27C80)
#define CRIWARE_CRIATOMEXCATEGORY_SETAISAC_OFFSET UNITYSDK_OFFSET(0x17E27E20)
#define CRIWARE_CRIATOMEXCATEGORY_SETAISACCONTROL_OFFSET_2 UNITYSDK_OFFSET(0x17E27EF0)
#define CRIWARE_CRIATOMEXCATEGORY_SETAISAC_OFFSET_2 UNITYSDK_OFFSET(0x17E28010)
#define CRIWARE_CRIATOMEXCATEGORY_SETREACTPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E280A0)
#define CRIWARE_CRIATOMEXCATEGORY_GETREACTPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E282A0)
#define CRIWARE_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYID_OFFSET UNITYSDK_OFFSET(0x17E284A0)
#define CRIWARE_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E28790)
#define CRIWARE_CRIATOMEXCATEGORY_GETCURRENTAISACCONTROLVALUE_OFFSET UNITYSDK_OFFSET(0x17E28AB0)
#define CRIWARE_CRIATOMEXCATEGORY_GETREACTSTATUS_OFFSET UNITYSDK_OFFSET(0x17E28C50)
#define CRIWARE_CRIATOMEXCATEGORY_STOP_OFFSET UNITYSDK_OFFSET(0x17E28D90)
#define CRIWARE_CRIATOMEXCATEGORY_STOP_OFFSET_2 UNITYSDK_OFFSET(0x17E28E90)
#define CRIWARE_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIME_OFFSET UNITYSDK_OFFSET(0x17E28FD0)
#define CRIWARE_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIME_OFFSET_2 UNITYSDK_OFFSET(0x17E290D0)
#define CRIWARE_CRIATOMEXCATEGORY_GETTOTALVOLUME_OFFSET UNITYSDK_OFFSET(0x17E29210)
#define CRIWARE_CRIATOMEXCATEGORY_GETTOTALVOLUME_OFFSET_2 UNITYSDK_OFFSET(0x17E29310)
#define CRIWARE_CRIATOMEXCATEGORY_SETFADEINTIME_OFFSET UNITYSDK_OFFSET(0x17E29470)
#define CRIWARE_CRIATOMEXCATEGORY_SETFADEINTIME_OFFSET_2 UNITYSDK_OFFSET(0x17E29570)
#define CRIWARE_CRIATOMEXCATEGORY_SETFADEOUTTIME_OFFSET UNITYSDK_OFFSET(0x17E296B0)
#define CRIWARE_CRIATOMEXCATEGORY_SETFADEOUTTIME_OFFSET_2 UNITYSDK_OFFSET(0x17E297B0)
#define CRIWARE_CRIATOMEXCATEGORY_RESETALLAISACCONTROL_OFFSET UNITYSDK_OFFSET(0x17E298F0)
#define CRIWARE_CRIATOMEXCATEGORY_RESETALLAISACCONTROL_OFFSET_2 UNITYSDK_OFFSET(0x17E299F0)
#define CRIWARE_CRIATOMEXCATEGORY_ATTACHAISAC_OFFSET UNITYSDK_OFFSET(0x17E29B30)
#define CRIWARE_CRIATOMEXCATEGORY_ATTACHAISAC_OFFSET_2 UNITYSDK_OFFSET(0x17E29C70)
#define CRIWARE_CRIATOMEXCATEGORY_DETACHAISAC_OFFSET UNITYSDK_OFFSET(0x17E29DF0)
#define CRIWARE_CRIATOMEXCATEGORY_DETACHAISAC_OFFSET_2 UNITYSDK_OFFSET(0x17E29F30)
#define CRIWARE_CRIATOMEXCATEGORY_DETACHAISACALL_OFFSET UNITYSDK_OFFSET(0x17E2A0B0)
#define CRIWARE_CRIATOMEXCATEGORY_DETACHAISACALL_OFFSET_2 UNITYSDK_OFFSET(0x17E2A1B0)
#define CRIWARE_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACS_OFFSET UNITYSDK_OFFSET(0x17E2A2F0)
#define CRIWARE_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACS_OFFSET_2 UNITYSDK_OFFSET(0x17E2A3F0)
#define CRIWARE_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNT_OFFSET UNITYSDK_OFFSET(0x17E2A530)
#define CRIWARE_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x17E2A630)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETVOLUMEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E26C50)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETVOLUMEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E26D90)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETVOLUMEBYID_OFFSET UNITYSDK_OFFSET(0x17E26D00)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETVOLUMEBYID_OFFSET UNITYSDK_OFFSET(0x17E26E40)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_MUTEBYID_OFFSET UNITYSDK_OFFSET(0x17E27080)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISMUTEDBYID_OFFSET UNITYSDK_OFFSET(0x17E272C0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_MUTEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E26F60)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISMUTEDBYNAME_OFFSET UNITYSDK_OFFSET(0x17E271A0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SOLOBYID_OFFSET UNITYSDK_OFFSET(0x17E27530)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISSOLOEDBYID_OFFSET UNITYSDK_OFFSET(0x17E27780)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SOLOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E273F0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISSOLOEDBYNAME_OFFSET UNITYSDK_OFFSET(0x17E27660)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_PAUSEBYID_OFFSET UNITYSDK_OFFSET(0x17E279C0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISPAUSEDBYID_OFFSET UNITYSDK_OFFSET(0x17E27C00)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_PAUSEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E278A0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISPAUSEDBYNAME_OFFSET UNITYSDK_OFFSET(0x17E27AE0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETAISACCONTROLBYID_OFFSET UNITYSDK_OFFSET(0x17E27F80)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETAISACCONTROLBYNAME_OFFSET UNITYSDK_OFFSET(0x17E27D50)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETREACTPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E281A0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETREACTPARAMETER_OFFSET UNITYSDK_OFFSET(0x17E283A0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYID_OFFSET UNITYSDK_OFFSET(0x17E28700)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYNAME_OFFSET UNITYSDK_OFFSET(0x17E28A00)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETCURRENTAISACCONTROLVALUEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E28B80)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETREACTSTATUS_OFFSET UNITYSDK_OFFSET(0x17E28CF0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETTOTALVOLUMEBYID_OFFSET UNITYSDK_OFFSET(0x17E29290)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETTOTALVOLUMEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E293C0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEINTIMEBYID_OFFSET UNITYSDK_OFFSET(0x17E294F0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEINTIMEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E29610)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEOUTTIMEBYID_OFFSET UNITYSDK_OFFSET(0x17E29730)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEOUTTIMEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E29850)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_RESETALLAISACCONTROLBYID_OFFSET UNITYSDK_OFFSET(0x17E29970)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_RESETALLAISACCONTROLBYNAME_OFFSET UNITYSDK_OFFSET(0x17E29A90)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ATTACHAISACBYID_OFFSET UNITYSDK_OFFSET(0x17E29BD0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ATTACHAISACBYNAME_OFFSET UNITYSDK_OFFSET(0x17E29D30)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACBYID_OFFSET UNITYSDK_OFFSET(0x17E29E90)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACBYNAME_OFFSET UNITYSDK_OFFSET(0x17E29FF0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACALLBYID_OFFSET UNITYSDK_OFFSET(0x17E2A130)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACALLBYNAME_OFFSET UNITYSDK_OFFSET(0x17E2A250)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACSBYID_OFFSET UNITYSDK_OFFSET(0x17E2A370)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACSBYNAME_OFFSET UNITYSDK_OFFSET(0x17E2A490)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNTBYID_OFFSET UNITYSDK_OFFSET(0x17E2A5B0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNTBYNAME_OFFSET UNITYSDK_OFFSET(0x17E2A6D0)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPBYID_OFFSET UNITYSDK_OFFSET(0x17E28E10)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPBYNAME_OFFSET UNITYSDK_OFFSET(0x17E28F30)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIMEBYID_OFFSET UNITYSDK_OFFSET(0x17E29050)
#define CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIMEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E29170)

namespace CriWare {
namespace offsets {
struct CriAtomExCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41615u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetVolume = 0x17E07730u;
    static constexpr ::std::uintptr_t kRva_SetVolume_2 = 0x17E07870u;
    static constexpr ::std::uintptr_t kRva_GetVolume = 0x17E079B0u;
    static constexpr ::std::uintptr_t kRva_GetVolume_2 = 0x17E07AE0u;
    static constexpr ::std::uintptr_t kRva_Mute = 0x17E26EC0u;
    static constexpr ::std::uintptr_t kRva_Mute_2 = 0x17E27000u;
    static constexpr ::std::uintptr_t kRva_IsMuted = 0x17E27100u;
    static constexpr ::std::uintptr_t kRva_IsMuted_2 = 0x17E27240u;
    static constexpr ::std::uintptr_t kRva_Solo = 0x17E27340u;
    static constexpr ::std::uintptr_t kRva_Solo_2 = 0x17E274A0u;
    static constexpr ::std::uintptr_t kRva_IsSoloed = 0x17E275C0u;
    static constexpr ::std::uintptr_t kRva_IsSoloed_2 = 0x17E27700u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x17E27800u;
    static constexpr ::std::uintptr_t kRva_Pause_2 = 0x17E27940u;
    static constexpr ::std::uintptr_t kRva_IsPaused = 0x17E27A40u;
    static constexpr ::std::uintptr_t kRva_IsPaused_2 = 0x17E27B80u;
    static constexpr ::std::uintptr_t kRva_SetAisacControl = 0x17E27C80u;
    static constexpr ::std::uintptr_t kRva_SetAisac = 0x17E27E20u;
    static constexpr ::std::uintptr_t kRva_SetAisacControl_2 = 0x17E27EF0u;
    static constexpr ::std::uintptr_t kRva_SetAisac_2 = 0x17E28010u;
    static constexpr ::std::uintptr_t kRva_SetReactParameter = 0x17E280A0u;
    static constexpr ::std::uintptr_t kRva_GetReactParameter = 0x17E282A0u;
    static constexpr ::std::uintptr_t kRva_GetAttachedAisacInfoById = 0x17E284A0u;
    static constexpr ::std::uintptr_t kRva_GetAttachedAisacInfoByName = 0x17E28790u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAisacControlValue = 0x17E28AB0u;
    static constexpr ::std::uintptr_t kRva_GetReactStatus = 0x17E28C50u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E28D90u;
    static constexpr ::std::uintptr_t kRva_Stop_2 = 0x17E28E90u;
    static constexpr ::std::uintptr_t kRva_StopWithoutReleaseTime = 0x17E28FD0u;
    static constexpr ::std::uintptr_t kRva_StopWithoutReleaseTime_2 = 0x17E290D0u;
    static constexpr ::std::uintptr_t kRva_GetTotalVolume = 0x17E29210u;
    static constexpr ::std::uintptr_t kRva_GetTotalVolume_2 = 0x17E29310u;
    static constexpr ::std::uintptr_t kRva_SetFadeInTime = 0x17E29470u;
    static constexpr ::std::uintptr_t kRva_SetFadeInTime_2 = 0x17E29570u;
    static constexpr ::std::uintptr_t kRva_SetFadeOutTime = 0x17E296B0u;
    static constexpr ::std::uintptr_t kRva_SetFadeOutTime_2 = 0x17E297B0u;
    static constexpr ::std::uintptr_t kRva_ResetAllAisacControl = 0x17E298F0u;
    static constexpr ::std::uintptr_t kRva_ResetAllAisacControl_2 = 0x17E299F0u;
    static constexpr ::std::uintptr_t kRva_AttachAisac = 0x17E29B30u;
    static constexpr ::std::uintptr_t kRva_AttachAisac_2 = 0x17E29C70u;
    static constexpr ::std::uintptr_t kRva_DetachAisac = 0x17E29DF0u;
    static constexpr ::std::uintptr_t kRva_DetachAisac_2 = 0x17E29F30u;
    static constexpr ::std::uintptr_t kRva_DetachAisacAll = 0x17E2A0B0u;
    static constexpr ::std::uintptr_t kRva_DetachAisacAll_2 = 0x17E2A1B0u;
    static constexpr ::std::uintptr_t kRva_GetNumAttachedAisacs = 0x17E2A2F0u;
    static constexpr ::std::uintptr_t kRva_GetNumAttachedAisacs_2 = 0x17E2A3F0u;
    static constexpr ::std::uintptr_t kRva_GetNumCuePlayingCount = 0x17E2A530u;
    static constexpr ::std::uintptr_t kRva_GetNumCuePlayingCount_2 = 0x17E2A630u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SetVolumeByName = 0x17E26C50u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetVolumeByName = 0x17E26D90u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SetVolumeById = 0x17E26D00u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetVolumeById = 0x17E26E40u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_MuteById = 0x17E27080u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_IsMutedById = 0x17E272C0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_MuteByName = 0x17E26F60u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_IsMutedByName = 0x17E271A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SoloById = 0x17E27530u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_IsSoloedById = 0x17E27780u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SoloByName = 0x17E273F0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_IsSoloedByName = 0x17E27660u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_PauseById = 0x17E279C0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_IsPausedById = 0x17E27C00u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_PauseByName = 0x17E278A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_IsPausedByName = 0x17E27AE0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SetAisacControlById = 0x17E27F80u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SetAisacControlByName = 0x17E27D50u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SetReactParameter = 0x17E281A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetReactParameter = 0x17E283A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetAttachedAisacInfoById = 0x17E28700u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetAttachedAisacInfoByName = 0x17E28A00u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetCurrentAisacControlValueByName = 0x17E28B80u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetReactStatus = 0x17E28CF0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetTotalVolumeById = 0x17E29290u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetTotalVolumeByName = 0x17E293C0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SetFadeInTimeById = 0x17E294F0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SetFadeInTimeByName = 0x17E29610u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SetFadeOutTimeById = 0x17E29730u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_SetFadeOutTimeByName = 0x17E29850u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_ResetAllAisacControlById = 0x17E29970u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_ResetAllAisacControlByName = 0x17E29A90u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_AttachAisacById = 0x17E29BD0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_AttachAisacByName = 0x17E29D30u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_DetachAisacById = 0x17E29E90u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_DetachAisacByName = 0x17E29FF0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_DetachAisacAllById = 0x17E2A130u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_DetachAisacAllByName = 0x17E2A250u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetNumAttachedAisacsById = 0x17E2A370u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetNumAttachedAisacsByName = 0x17E2A490u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetNumCuePlayingCountById = 0x17E2A5B0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_GetNumCuePlayingCountByName = 0x17E2A6D0u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_StopById = 0x17E28E10u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_StopByName = 0x17E28F30u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_StopWithoutReleaseTimeById = 0x17E29050u;
    static constexpr ::std::uintptr_t kRva_criAtomExCategory_StopWithoutReleaseTimeByName = 0x17E29170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExCategory_TypeDefinitionIndex = 41615u;
#pragma pack(push, 1)
class CriAtomExCategory : public ::Il2CppObject {
public:
    using ReactType = ::CriWare::CriAtomExCategory__ReactType;
    using ReactDuckerTargetType = ::CriWare::CriAtomExCategory__ReactDuckerTargetType;
    using ReactDuckerCurveType = ::CriWare::CriAtomExCategory__ReactDuckerCurveType;
    using ReactFadeParameter = ::CriWare::CriAtomExCategory__ReactFadeParameter;
    using ReactHoldType = ::CriWare::CriAtomExCategory__ReactHoldType;
    using ReactDuckerParameter = ::CriWare::CriAtomExCategory__ReactDuckerParameter;
    using ReactAisacModulationParameter = ::CriWare::CriAtomExCategory__ReactAisacModulationParameter;
    using ReactParameter = ::CriWare::CriAtomExCategory__ReactParameter;
    using ReactStatus = ::CriWare::CriAtomExCategory__ReactStatus;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetVolume = ::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVolume { static constexpr ::std::uintptr_t rva = 0x17E07730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVolume"; using Fn = Fn_SetVolume; };
    static ::System::Void SetVolume(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETVOLUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetVolume_2 = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVolume_2 { static constexpr ::std::uintptr_t rva = 0x17E07870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVolume"; using Fn = Fn_SetVolume_2; };
    static ::System::Void SetVolume_2(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETVOLUME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETVOLUME_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetVolume = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetVolume { static constexpr ::std::uintptr_t rva = 0x17E079B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVolume"; using Fn = Fn_GetVolume; };
    static ::System::Single GetVolume(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETVOLUME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetVolume_2 = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetVolume_2 { static constexpr ::std::uintptr_t rva = 0x17E07AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVolume"; using Fn = Fn_GetVolume_2; };
    static ::System::Single GetVolume_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETVOLUME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETVOLUME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Mute = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Mute { static constexpr ::std::uintptr_t rva = 0x17E26EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mute"; using Fn = Fn_Mute; };
    static ::System::Void Mute(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_MUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_MUTE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Mute_2 = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Mute_2 { static constexpr ::std::uintptr_t rva = 0x17E27000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mute"; using Fn = Fn_Mute_2; };
    static ::System::Void Mute_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_MUTE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_MUTE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMuted = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsMuted { static constexpr ::std::uintptr_t rva = 0x17E27100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMuted"; using Fn = Fn_IsMuted; };
    static ::System::Boolean IsMuted(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_ISMUTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_ISMUTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMuted_2 = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsMuted_2 { static constexpr ::std::uintptr_t rva = 0x17E27240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMuted"; using Fn = Fn_IsMuted_2; };
    static ::System::Boolean IsMuted_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_ISMUTED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_ISMUTED_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Solo = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_Solo { static constexpr ::std::uintptr_t rva = 0x17E27340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Solo"; using Fn = Fn_Solo; };
    static ::System::Void Solo(::System::String* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SOLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SOLO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Solo_2 = ::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_Solo_2 { static constexpr ::std::uintptr_t rva = 0x17E274A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Solo"; using Fn = Fn_Solo_2; };
    static ::System::Void Solo_2(::System::Int32 a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SOLO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SOLO_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsSoloed = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsSoloed { static constexpr ::std::uintptr_t rva = 0x17E275C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSoloed"; using Fn = Fn_IsSoloed; };
    static ::System::Boolean IsSoloed(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_ISSOLOED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_ISSOLOED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSoloed_2 = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsSoloed_2 { static constexpr ::std::uintptr_t rva = 0x17E27700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSoloed"; using Fn = Fn_IsSoloed_2; };
    static ::System::Boolean IsSoloed_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_ISSOLOED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_ISSOLOED_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x17E27800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    static ::System::Void Pause(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_PAUSE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Pause_2 = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Pause_2 { static constexpr ::std::uintptr_t rva = 0x17E27940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause_2; };
    static ::System::Void Pause_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_PAUSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_PAUSE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPaused = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPaused { static constexpr ::std::uintptr_t rva = 0x17E27A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPaused"; using Fn = Fn_IsPaused; };
    static ::System::Boolean IsPaused(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_ISPAUSED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPaused_2 = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsPaused_2 { static constexpr ::std::uintptr_t rva = 0x17E27B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPaused"; using Fn = Fn_IsPaused_2; };
    static ::System::Boolean IsPaused_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_ISPAUSED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_ISPAUSED_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetAisacControl = ::System::Void (*)(::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAisacControl { static constexpr ::std::uintptr_t rva = 0x17E27C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAisacControl"; using Fn = Fn_SetAisacControl; };
    static ::System::Void SetAisacControl(::System::String* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETAISACCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETAISACCONTROL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAisac = ::System::Void (*)(::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAisac { static constexpr ::std::uintptr_t rva = 0x17E27E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAisac"; using Fn = Fn_SetAisac; };
    static ::System::Void SetAisac(::System::String* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETAISAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETAISAC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAisacControl_2 = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAisacControl_2 { static constexpr ::std::uintptr_t rva = 0x17E27EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAisacControl"; using Fn = Fn_SetAisacControl_2; };
    static ::System::Void SetAisacControl_2(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETAISACCONTROL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETAISACCONTROL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAisac_2 = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAisac_2 { static constexpr ::std::uintptr_t rva = 0x17E28010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAisac"; using Fn = Fn_SetAisac_2; };
    static ::System::Void SetAisac_2(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETAISAC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETAISAC_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetReactParameter = ::System::Void (*)(::System::String*, ::CriWare::CriAtomExCategory__ReactParameter, const ::MethodInfo*);
    struct Hook_SetReactParameter { static constexpr ::std::uintptr_t rva = 0x17E280A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReactParameter"; using Fn = Fn_SetReactParameter; };
    static ::System::Void SetReactParameter(::System::String* a1, ::CriWare::CriAtomExCategory__ReactParameter a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETREACTPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::CriWare::CriAtomExCategory__ReactParameter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETREACTPARAMETER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetReactParameter = ::System::Boolean (*)(::System::String*, ::CriWare::CriAtomExCategory__ReactParameter*, const ::MethodInfo*);
    struct Hook_GetReactParameter { static constexpr ::std::uintptr_t rva = 0x17E282A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReactParameter"; using Fn = Fn_GetReactParameter; };
    static ::System::Boolean GetReactParameter(::System::String* a1, ::CriWare::CriAtomExCategory__ReactParameter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETREACTPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::CriWare::CriAtomExCategory__ReactParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETREACTPARAMETER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAttachedAisacInfoById = ::System::Boolean (*)(::System::UInt32, ::System::Int32, ::CriWare::CriAtomEx__AisacInfo*, const ::MethodInfo*);
    struct Hook_GetAttachedAisacInfoById { static constexpr ::std::uintptr_t rva = 0x17E284A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachedAisacInfoById"; using Fn = Fn_GetAttachedAisacInfoById; };
    static ::System::Boolean GetAttachedAisacInfoById(::System::UInt32 a1, ::System::Int32 a2, ::CriWare::CriAtomEx__AisacInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Int32, ::CriWare::CriAtomEx__AisacInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAttachedAisacInfoByName = ::System::Boolean (*)(::System::String*, ::System::Int32, ::CriWare::CriAtomEx__AisacInfo*, const ::MethodInfo*);
    struct Hook_GetAttachedAisacInfoByName { static constexpr ::std::uintptr_t rva = 0x17E28790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachedAisacInfoByName"; using Fn = Fn_GetAttachedAisacInfoByName; };
    static ::System::Boolean GetAttachedAisacInfoByName(::System::String* a1, ::System::Int32 a2, ::CriWare::CriAtomEx__AisacInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::CriWare::CriAtomEx__AisacInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCurrentAisacControlValue = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetCurrentAisacControlValue { static constexpr ::std::uintptr_t rva = 0x17E28AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAisacControlValue"; using Fn = Fn_GetCurrentAisacControlValue; };
    static ::System::Boolean GetCurrentAisacControlValue(::System::String* a1, ::System::String* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETCURRENTAISACCONTROLVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETCURRENTAISACCONTROLVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetReactStatus = ::CriWare::CriAtomExCategory__ReactStatus (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetReactStatus { static constexpr ::std::uintptr_t rva = 0x17E28C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReactStatus"; using Fn = Fn_GetReactStatus; };
    static ::CriWare::CriAtomExCategory__ReactStatus GetReactStatus(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETREACTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExCategory__ReactStatus (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETREACTSTATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E28D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    static ::System::Void Stop(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_STOP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Stop_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Stop_2 { static constexpr ::std::uintptr_t rva = 0x17E28E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop_2; };
    static ::System::Void Stop_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_STOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_STOP_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopWithoutReleaseTime = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_StopWithoutReleaseTime { static constexpr ::std::uintptr_t rva = 0x17E28FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopWithoutReleaseTime"; using Fn = Fn_StopWithoutReleaseTime; };
    static ::System::Void StopWithoutReleaseTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopWithoutReleaseTime_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StopWithoutReleaseTime_2 { static constexpr ::std::uintptr_t rva = 0x17E290D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopWithoutReleaseTime"; using Fn = Fn_StopWithoutReleaseTime_2; };
    static ::System::Void StopWithoutReleaseTime_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIME_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTotalVolume = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetTotalVolume { static constexpr ::std::uintptr_t rva = 0x17E29210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalVolume"; using Fn = Fn_GetTotalVolume; };
    static ::System::Single GetTotalVolume(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETTOTALVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETTOTALVOLUME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTotalVolume_2 = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetTotalVolume_2 { static constexpr ::std::uintptr_t rva = 0x17E29310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalVolume"; using Fn = Fn_GetTotalVolume_2; };
    static ::System::Single GetTotalVolume_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETTOTALVOLUME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETTOTALVOLUME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetFadeInTime = ::System::Void (*)(::System::Int32, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetFadeInTime { static constexpr ::std::uintptr_t rva = 0x17E29470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFadeInTime"; using Fn = Fn_SetFadeInTime; };
    static ::System::Void SetFadeInTime(::System::Int32 a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETFADEINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETFADEINTIME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFadeInTime_2 = ::System::Void (*)(::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetFadeInTime_2 { static constexpr ::std::uintptr_t rva = 0x17E29570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFadeInTime"; using Fn = Fn_SetFadeInTime_2; };
    static ::System::Void SetFadeInTime_2(::System::String* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETFADEINTIME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETFADEINTIME_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFadeOutTime = ::System::Void (*)(::System::Int32, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetFadeOutTime { static constexpr ::std::uintptr_t rva = 0x17E296B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFadeOutTime"; using Fn = Fn_SetFadeOutTime; };
    static ::System::Void SetFadeOutTime(::System::Int32 a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETFADEOUTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETFADEOUTTIME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFadeOutTime_2 = ::System::Void (*)(::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetFadeOutTime_2 { static constexpr ::std::uintptr_t rva = 0x17E297B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFadeOutTime"; using Fn = Fn_SetFadeOutTime_2; };
    static ::System::Void SetFadeOutTime_2(::System::String* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_SETFADEOUTTIME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_SETFADEOUTTIME_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResetAllAisacControl = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ResetAllAisacControl { static constexpr ::std::uintptr_t rva = 0x17E298F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAllAisacControl"; using Fn = Fn_ResetAllAisacControl; };
    static ::System::Boolean ResetAllAisacControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_RESETALLAISACCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_RESETALLAISACCONTROL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetAllAisacControl_2 = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ResetAllAisacControl_2 { static constexpr ::std::uintptr_t rva = 0x17E299F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAllAisacControl"; using Fn = Fn_ResetAllAisacControl_2; };
    static ::System::Boolean ResetAllAisacControl_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_RESETALLAISACCONTROL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_RESETALLAISACCONTROL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AttachAisac = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_AttachAisac { static constexpr ::std::uintptr_t rva = 0x17E29B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachAisac"; using Fn = Fn_AttachAisac; };
    static ::System::Void AttachAisac(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_ATTACHAISAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_ATTACHAISAC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AttachAisac_2 = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AttachAisac_2 { static constexpr ::std::uintptr_t rva = 0x17E29C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachAisac"; using Fn = Fn_AttachAisac_2; };
    static ::System::Void AttachAisac_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_ATTACHAISAC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_ATTACHAISAC_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DetachAisac = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_DetachAisac { static constexpr ::std::uintptr_t rva = 0x17E29DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachAisac"; using Fn = Fn_DetachAisac; };
    static ::System::Void DetachAisac(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_DETACHAISAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_DETACHAISAC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DetachAisac_2 = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DetachAisac_2 { static constexpr ::std::uintptr_t rva = 0x17E29F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachAisac"; using Fn = Fn_DetachAisac_2; };
    static ::System::Void DetachAisac_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_DETACHAISAC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_DETACHAISAC_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DetachAisacAll = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DetachAisacAll { static constexpr ::std::uintptr_t rva = 0x17E2A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachAisacAll"; using Fn = Fn_DetachAisacAll; };
    static ::System::Void DetachAisacAll(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_DETACHAISACALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_DETACHAISACALL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DetachAisacAll_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DetachAisacAll_2 { static constexpr ::std::uintptr_t rva = 0x17E2A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachAisacAll"; using Fn = Fn_DetachAisacAll_2; };
    static ::System::Void DetachAisacAll_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_DETACHAISACALL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_DETACHAISACALL_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNumAttachedAisacs = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetNumAttachedAisacs { static constexpr ::std::uintptr_t rva = 0x17E2A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumAttachedAisacs"; using Fn = Fn_GetNumAttachedAisacs; };
    static ::System::Int32 GetNumAttachedAisacs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNumAttachedAisacs_2 = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetNumAttachedAisacs_2 { static constexpr ::std::uintptr_t rva = 0x17E2A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumAttachedAisacs"; using Fn = Fn_GetNumAttachedAisacs_2; };
    static ::System::Int32 GetNumAttachedAisacs_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNumCuePlayingCount = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetNumCuePlayingCount { static constexpr ::std::uintptr_t rva = 0x17E2A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumCuePlayingCount"; using Fn = Fn_GetNumCuePlayingCount; };
    static ::System::Int32 GetNumCuePlayingCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNumCuePlayingCount_2 = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetNumCuePlayingCount_2 { static constexpr ::std::uintptr_t rva = 0x17E2A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumCuePlayingCount"; using Fn = Fn_GetNumCuePlayingCount_2; };
    static ::System::Int32 GetNumCuePlayingCount_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_SetVolumeByName = ::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SetVolumeByName { static constexpr ::std::uintptr_t rva = 0x17E26C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SetVolumeByName"; using Fn = Fn_criAtomExCategory_SetVolumeByName; };
    static ::System::Void criAtomExCategory_SetVolumeByName(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETVOLUMEBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETVOLUMEBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetVolumeByName = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetVolumeByName { static constexpr ::std::uintptr_t rva = 0x17E26D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetVolumeByName"; using Fn = Fn_criAtomExCategory_GetVolumeByName; };
    static ::System::Single criAtomExCategory_GetVolumeByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETVOLUMEBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETVOLUMEBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_SetVolumeById = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SetVolumeById { static constexpr ::std::uintptr_t rva = 0x17E26D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SetVolumeById"; using Fn = Fn_criAtomExCategory_SetVolumeById; };
    static ::System::Void criAtomExCategory_SetVolumeById(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETVOLUMEBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETVOLUMEBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetVolumeById = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetVolumeById { static constexpr ::std::uintptr_t rva = 0x17E26E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetVolumeById"; using Fn = Fn_criAtomExCategory_GetVolumeById; };
    static ::System::Single criAtomExCategory_GetVolumeById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETVOLUMEBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETVOLUMEBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_MuteById = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomExCategory_MuteById { static constexpr ::std::uintptr_t rva = 0x17E27080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_MuteById"; using Fn = Fn_criAtomExCategory_MuteById; };
    static ::System::Void criAtomExCategory_MuteById(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_MUTEBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_MUTEBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_IsMutedById = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_IsMutedById { static constexpr ::std::uintptr_t rva = 0x17E272C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_IsMutedById"; using Fn = Fn_criAtomExCategory_IsMutedById; };
    static ::System::Boolean criAtomExCategory_IsMutedById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISMUTEDBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISMUTEDBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_MuteByName = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomExCategory_MuteByName { static constexpr ::std::uintptr_t rva = 0x17E26F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_MuteByName"; using Fn = Fn_criAtomExCategory_MuteByName; };
    static ::System::Void criAtomExCategory_MuteByName(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_MUTEBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_MUTEBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_IsMutedByName = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_IsMutedByName { static constexpr ::std::uintptr_t rva = 0x17E271A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_IsMutedByName"; using Fn = Fn_criAtomExCategory_IsMutedByName; };
    static ::System::Boolean criAtomExCategory_IsMutedByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISMUTEDBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISMUTEDBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_SoloById = ::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SoloById { static constexpr ::std::uintptr_t rva = 0x17E27530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SoloById"; using Fn = Fn_criAtomExCategory_SoloById; };
    static ::System::Void criAtomExCategory_SoloById(::System::Int32 a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SOLOBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SOLOBYID_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExCategory_IsSoloedById = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_IsSoloedById { static constexpr ::std::uintptr_t rva = 0x17E27780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_IsSoloedById"; using Fn = Fn_criAtomExCategory_IsSoloedById; };
    static ::System::Boolean criAtomExCategory_IsSoloedById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISSOLOEDBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISSOLOEDBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_SoloByName = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SoloByName { static constexpr ::std::uintptr_t rva = 0x17E273F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SoloByName"; using Fn = Fn_criAtomExCategory_SoloByName; };
    static ::System::Void criAtomExCategory_SoloByName(::System::String* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SOLOBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SOLOBYNAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExCategory_IsSoloedByName = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_IsSoloedByName { static constexpr ::std::uintptr_t rva = 0x17E27660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_IsSoloedByName"; using Fn = Fn_criAtomExCategory_IsSoloedByName; };
    static ::System::Boolean criAtomExCategory_IsSoloedByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISSOLOEDBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISSOLOEDBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_PauseById = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomExCategory_PauseById { static constexpr ::std::uintptr_t rva = 0x17E279C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_PauseById"; using Fn = Fn_criAtomExCategory_PauseById; };
    static ::System::Void criAtomExCategory_PauseById(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_PAUSEBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_PAUSEBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_IsPausedById = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_IsPausedById { static constexpr ::std::uintptr_t rva = 0x17E27C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_IsPausedById"; using Fn = Fn_criAtomExCategory_IsPausedById; };
    static ::System::Boolean criAtomExCategory_IsPausedById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISPAUSEDBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISPAUSEDBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_PauseByName = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomExCategory_PauseByName { static constexpr ::std::uintptr_t rva = 0x17E278A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_PauseByName"; using Fn = Fn_criAtomExCategory_PauseByName; };
    static ::System::Void criAtomExCategory_PauseByName(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_PAUSEBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_PAUSEBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_IsPausedByName = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_IsPausedByName { static constexpr ::std::uintptr_t rva = 0x17E27AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_IsPausedByName"; using Fn = Fn_criAtomExCategory_IsPausedByName; };
    static ::System::Boolean criAtomExCategory_IsPausedByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISPAUSEDBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ISPAUSEDBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_SetAisacControlById = ::System::Void (*)(::System::Int32, ::System::UInt16, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SetAisacControlById { static constexpr ::std::uintptr_t rva = 0x17E27F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SetAisacControlById"; using Fn = Fn_criAtomExCategory_SetAisacControlById; };
    static ::System::Void criAtomExCategory_SetAisacControlById(::System::Int32 a1, ::System::UInt16 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETAISACCONTROLBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt16, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETAISACCONTROLBYID_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExCategory_SetAisacControlByName = ::System::Void (*)(::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SetAisacControlByName { static constexpr ::std::uintptr_t rva = 0x17E27D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SetAisacControlByName"; using Fn = Fn_criAtomExCategory_SetAisacControlByName; };
    static ::System::Void criAtomExCategory_SetAisacControlByName(::System::String* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETAISACCONTROLBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETAISACCONTROLBYNAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExCategory_SetReactParameter = ::System::Void (*)(::System::String*, ::CriWare::CriAtomExCategory__ReactParameter*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SetReactParameter { static constexpr ::std::uintptr_t rva = 0x17E281A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SetReactParameter"; using Fn = Fn_criAtomExCategory_SetReactParameter; };
    static ::System::Void criAtomExCategory_SetReactParameter(::System::String* a1, ::CriWare::CriAtomExCategory__ReactParameter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETREACTPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::CriWare::CriAtomExCategory__ReactParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETREACTPARAMETER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetReactParameter = ::System::Boolean (*)(::System::String*, ::CriWare::CriAtomExCategory__ReactParameter*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetReactParameter { static constexpr ::std::uintptr_t rva = 0x17E283A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetReactParameter"; using Fn = Fn_criAtomExCategory_GetReactParameter; };
    static ::System::Boolean criAtomExCategory_GetReactParameter(::System::String* a1, ::CriWare::CriAtomExCategory__ReactParameter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETREACTPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::CriWare::CriAtomExCategory__ReactParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETREACTPARAMETER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetAttachedAisacInfoById = ::System::Boolean (*)(::System::UInt32, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetAttachedAisacInfoById { static constexpr ::std::uintptr_t rva = 0x17E28700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetAttachedAisacInfoById"; using Fn = Fn_criAtomExCategory_GetAttachedAisacInfoById; };
    static ::System::Boolean criAtomExCategory_GetAttachedAisacInfoById(::System::UInt32 a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetAttachedAisacInfoByName = ::System::Boolean (*)(::System::String*, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetAttachedAisacInfoByName { static constexpr ::std::uintptr_t rva = 0x17E28A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetAttachedAisacInfoByName"; using Fn = Fn_criAtomExCategory_GetAttachedAisacInfoByName; };
    static ::System::Boolean criAtomExCategory_GetAttachedAisacInfoByName(::System::String* a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETATTACHEDAISACINFOBYNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetCurrentAisacControlValueByName = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetCurrentAisacControlValueByName { static constexpr ::std::uintptr_t rva = 0x17E28B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetCurrentAisacControlValueByName"; using Fn = Fn_criAtomExCategory_GetCurrentAisacControlValueByName; };
    static ::System::Boolean criAtomExCategory_GetCurrentAisacControlValueByName(::System::String* a1, ::System::String* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETCURRENTAISACCONTROLVALUEBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETCURRENTAISACCONTROLVALUEBYNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetReactStatus = ::CriWare::CriAtomExCategory__ReactStatus (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetReactStatus { static constexpr ::std::uintptr_t rva = 0x17E28CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetReactStatus"; using Fn = Fn_criAtomExCategory_GetReactStatus; };
    static ::CriWare::CriAtomExCategory__ReactStatus criAtomExCategory_GetReactStatus(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETREACTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExCategory__ReactStatus (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETREACTSTATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetTotalVolumeById = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetTotalVolumeById { static constexpr ::std::uintptr_t rva = 0x17E29290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetTotalVolumeById"; using Fn = Fn_criAtomExCategory_GetTotalVolumeById; };
    static ::System::Single criAtomExCategory_GetTotalVolumeById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETTOTALVOLUMEBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETTOTALVOLUMEBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetTotalVolumeByName = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetTotalVolumeByName { static constexpr ::std::uintptr_t rva = 0x17E293C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetTotalVolumeByName"; using Fn = Fn_criAtomExCategory_GetTotalVolumeByName; };
    static ::System::Single criAtomExCategory_GetTotalVolumeByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETTOTALVOLUMEBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETTOTALVOLUMEBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_SetFadeInTimeById = ::System::Void (*)(::System::Int32, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SetFadeInTimeById { static constexpr ::std::uintptr_t rva = 0x17E294F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SetFadeInTimeById"; using Fn = Fn_criAtomExCategory_SetFadeInTimeById; };
    static ::System::Void criAtomExCategory_SetFadeInTimeById(::System::Int32 a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEINTIMEBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEINTIMEBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_SetFadeInTimeByName = ::System::Void (*)(::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SetFadeInTimeByName { static constexpr ::std::uintptr_t rva = 0x17E29610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SetFadeInTimeByName"; using Fn = Fn_criAtomExCategory_SetFadeInTimeByName; };
    static ::System::Void criAtomExCategory_SetFadeInTimeByName(::System::String* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEINTIMEBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEINTIMEBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_SetFadeOutTimeById = ::System::Void (*)(::System::Int32, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SetFadeOutTimeById { static constexpr ::std::uintptr_t rva = 0x17E29730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SetFadeOutTimeById"; using Fn = Fn_criAtomExCategory_SetFadeOutTimeById; };
    static ::System::Void criAtomExCategory_SetFadeOutTimeById(::System::Int32 a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEOUTTIMEBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEOUTTIMEBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_SetFadeOutTimeByName = ::System::Void (*)(::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomExCategory_SetFadeOutTimeByName { static constexpr ::std::uintptr_t rva = 0x17E29850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_SetFadeOutTimeByName"; using Fn = Fn_criAtomExCategory_SetFadeOutTimeByName; };
    static ::System::Void criAtomExCategory_SetFadeOutTimeByName(::System::String* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEOUTTIMEBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_SETFADEOUTTIMEBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_ResetAllAisacControlById = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_ResetAllAisacControlById { static constexpr ::std::uintptr_t rva = 0x17E29970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_ResetAllAisacControlById"; using Fn = Fn_criAtomExCategory_ResetAllAisacControlById; };
    static ::System::Boolean criAtomExCategory_ResetAllAisacControlById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_RESETALLAISACCONTROLBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_RESETALLAISACCONTROLBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_ResetAllAisacControlByName = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_ResetAllAisacControlByName { static constexpr ::std::uintptr_t rva = 0x17E29A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_ResetAllAisacControlByName"; using Fn = Fn_criAtomExCategory_ResetAllAisacControlByName; };
    static ::System::Boolean criAtomExCategory_ResetAllAisacControlByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_RESETALLAISACCONTROLBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_RESETALLAISACCONTROLBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_AttachAisacById = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_AttachAisacById { static constexpr ::std::uintptr_t rva = 0x17E29BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_AttachAisacById"; using Fn = Fn_criAtomExCategory_AttachAisacById; };
    static ::System::Void criAtomExCategory_AttachAisacById(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ATTACHAISACBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ATTACHAISACBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_AttachAisacByName = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_AttachAisacByName { static constexpr ::std::uintptr_t rva = 0x17E29D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_AttachAisacByName"; using Fn = Fn_criAtomExCategory_AttachAisacByName; };
    static ::System::Void criAtomExCategory_AttachAisacByName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ATTACHAISACBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_ATTACHAISACBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_DetachAisacById = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_DetachAisacById { static constexpr ::std::uintptr_t rva = 0x17E29E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_DetachAisacById"; using Fn = Fn_criAtomExCategory_DetachAisacById; };
    static ::System::Void criAtomExCategory_DetachAisacById(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_DetachAisacByName = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_DetachAisacByName { static constexpr ::std::uintptr_t rva = 0x17E29FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_DetachAisacByName"; using Fn = Fn_criAtomExCategory_DetachAisacByName; };
    static ::System::Void criAtomExCategory_DetachAisacByName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExCategory_DetachAisacAllById = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_DetachAisacAllById { static constexpr ::std::uintptr_t rva = 0x17E2A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_DetachAisacAllById"; using Fn = Fn_criAtomExCategory_DetachAisacAllById; };
    static ::System::Void criAtomExCategory_DetachAisacAllById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACALLBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACALLBYID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_DetachAisacAllByName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_DetachAisacAllByName { static constexpr ::std::uintptr_t rva = 0x17E2A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_DetachAisacAllByName"; using Fn = Fn_criAtomExCategory_DetachAisacAllByName; };
    static ::System::Void criAtomExCategory_DetachAisacAllByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACALLBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_DETACHAISACALLBYNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetNumAttachedAisacsById = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetNumAttachedAisacsById { static constexpr ::std::uintptr_t rva = 0x17E2A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetNumAttachedAisacsById"; using Fn = Fn_criAtomExCategory_GetNumAttachedAisacsById; };
    static ::System::Int32 criAtomExCategory_GetNumAttachedAisacsById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACSBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACSBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetNumAttachedAisacsByName = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetNumAttachedAisacsByName { static constexpr ::std::uintptr_t rva = 0x17E2A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetNumAttachedAisacsByName"; using Fn = Fn_criAtomExCategory_GetNumAttachedAisacsByName; };
    static ::System::Int32 criAtomExCategory_GetNumAttachedAisacsByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACSBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMATTACHEDAISACSBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetNumCuePlayingCountById = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetNumCuePlayingCountById { static constexpr ::std::uintptr_t rva = 0x17E2A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetNumCuePlayingCountById"; using Fn = Fn_criAtomExCategory_GetNumCuePlayingCountById; };
    static ::System::Int32 criAtomExCategory_GetNumCuePlayingCountById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNTBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNTBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_GetNumCuePlayingCountByName = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_GetNumCuePlayingCountByName { static constexpr ::std::uintptr_t rva = 0x17E2A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_GetNumCuePlayingCountByName"; using Fn = Fn_criAtomExCategory_GetNumCuePlayingCountByName; };
    static ::System::Int32 criAtomExCategory_GetNumCuePlayingCountByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNTBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_GETNUMCUEPLAYINGCOUNTBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_StopById = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_StopById { static constexpr ::std::uintptr_t rva = 0x17E28E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_StopById"; using Fn = Fn_criAtomExCategory_StopById; };
    static ::System::Void criAtomExCategory_StopById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPBYID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_StopByName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_StopByName { static constexpr ::std::uintptr_t rva = 0x17E28F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_StopByName"; using Fn = Fn_criAtomExCategory_StopByName; };
    static ::System::Void criAtomExCategory_StopByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPBYNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_StopWithoutReleaseTimeById = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExCategory_StopWithoutReleaseTimeById { static constexpr ::std::uintptr_t rva = 0x17E29050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_StopWithoutReleaseTimeById"; using Fn = Fn_criAtomExCategory_StopWithoutReleaseTimeById; };
    static ::System::Void criAtomExCategory_StopWithoutReleaseTimeById(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIMEBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIMEBYID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExCategory_StopWithoutReleaseTimeByName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExCategory_StopWithoutReleaseTimeByName { static constexpr ::std::uintptr_t rva = 0x17E29170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExCategory_StopWithoutReleaseTimeByName"; using Fn = Fn_criAtomExCategory_StopWithoutReleaseTimeByName; };
    static ::System::Void criAtomExCategory_StopWithoutReleaseTimeByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIMEBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXCATEGORY_CRIATOMEXCATEGORY_STOPWITHOUTRELEASETIMEBYNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExCategory) == 0x10, "CriAtomExCategory size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
