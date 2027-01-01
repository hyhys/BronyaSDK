#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_SUPERDEBUG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE43130)
#define RPG_SUPERDEBUG_SETLOGINFOSENDER_OFFSET UNITYSDK_OFFSET(0x1FE3DAE0)
#define RPG_SUPERDEBUG_LOGVERYIMPORTANT_OFFSET UNITYSDK_OFFSET(0x1FE3DAF0)
#define RPG_SUPERDEBUG_LOGVERYIMPORTANT_OFFSET_2 UNITYSDK_OFFSET(0x1FE3DC70)
#define RPG_SUPERDEBUG_LOGVERYIMPORTANTFORMAT_OFFSET UNITYSDK_OFFSET(0x1FE3DDF0)
#define RPG_SUPERDEBUG_LOGVERYIMPORTANTFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1FE3DF80)
#define RPG_SUPERDEBUG_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x1FE3E110)
#define RPG_SUPERDEBUG_DRAWLINE_OFFSET_2 UNITYSDK_OFFSET(0x1FE3E200)
#define RPG_SUPERDEBUG_DRAWRAY_OFFSET UNITYSDK_OFFSET(0x1FE3E340)
#define RPG_SUPERDEBUG_DRAWRAY_OFFSET_2 UNITYSDK_OFFSET(0x1FE3E490)
#define RPG_SUPERDEBUG_DRAWCIRCLE_OFFSET UNITYSDK_OFFSET(0x1FE3E630)
#define RPG_SUPERDEBUG_DRAWCIRCLE_OFFSET_2 UNITYSDK_OFFSET(0x1FE3E660)
#define RPG_SUPERDEBUG_DRAWCIRCLE_OFFSET_3 UNITYSDK_OFFSET(0x1FE3E690)
#define RPG_SUPERDEBUG_DRAWFANSHAPED_OFFSET UNITYSDK_OFFSET(0x1FE3EC50)
#define RPG_SUPERDEBUG_DRAWPOINT_OFFSET UNITYSDK_OFFSET(0x1FE3F410)
#define RPG_SUPERDEBUG_DRAWSPHERE_OFFSET UNITYSDK_OFFSET(0x1FE3F4A0)
#define RPG_SUPERDEBUG_DRAWGRID_OFFSET UNITYSDK_OFFSET(0x1FE3F4B0)
#define RPG_SUPERDEBUG_DRAWARROW_OFFSET UNITYSDK_OFFSET(0x1FE3FA20)
#define RPG_SUPERDEBUG_DRAWBOX_OFFSET UNITYSDK_OFFSET(0x1FE3FC70)
#define RPG_SUPERDEBUG_DRAWMINMAXBOX_OFFSET UNITYSDK_OFFSET(0x1FE3FC80)
#define RPG_SUPERDEBUG_DRAWRECTANGLE_OFFSET UNITYSDK_OFFSET(0x1FE3FC90)
#define RPG_SUPERDEBUG_FORMATLOGMESSAGE_OFFSET UNITYSDK_OFFSET(0x1FE3FCA0)
#define RPG_SUPERDEBUG_FORMATLOGMESSAGE_OFFSET_2 UNITYSDK_OFFSET(0x1FE3FD60)
#define RPG_SUPERDEBUG_WRITEREPLAYGAMECORELOG_OFFSET UNITYSDK_OFFSET(0x1FE3FE40)
#define RPG_SUPERDEBUG_WRITEREPLAYGAMECOREERROR_OFFSET UNITYSDK_OFFSET(0x1FE3FE50)
#define RPG_SUPERDEBUG_LOG_OFFSET UNITYSDK_OFFSET(0x1FE3FE60)
#define RPG_SUPERDEBUG_LOG_OFFSET_2 UNITYSDK_OFFSET(0x1FE3FF20)
#define RPG_SUPERDEBUG_LOG_OFFSET_3 UNITYSDK_OFFSET(0x1FE40040)
#define RPG_SUPERDEBUG_LOG_OFFSET_4 UNITYSDK_OFFSET(0x1FE40100)
#define RPG_SUPERDEBUG_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x1FE40220)
#define RPG_SUPERDEBUG_LOGFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1FE402F0)
#define RPG_SUPERDEBUG_LOGFORMAT_OFFSET_3 UNITYSDK_OFFSET(0x1FE40410)
#define RPG_SUPERDEBUG_LOGFORMAT_OFFSET_4 UNITYSDK_OFFSET(0x1FE404E0)
#define RPG_SUPERDEBUG_LOGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1FE40600)
#define RPG_SUPERDEBUG_LOGWARNING_OFFSET UNITYSDK_OFFSET(0x1FE40630)
#define RPG_SUPERDEBUG_LOGWARNING_OFFSET_2 UNITYSDK_OFFSET(0x1FE406B0)
#define RPG_SUPERDEBUG_LOGWARNINGFORMAT_OFFSET UNITYSDK_OFFSET(0x1FE40730)
#define RPG_SUPERDEBUG_LOGWARNINGFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1FE407C0)
#define RPG_SUPERDEBUG_LOGWARNINGRED_OFFSET UNITYSDK_OFFSET(0x1FE40840)
#define RPG_SUPERDEBUG_GETTIMESTAMPSTRING_OFFSET UNITYSDK_OFFSET(0x1FE40850)
#define RPG_SUPERDEBUG_LOGPROFILE_OFFSET UNITYSDK_OFFSET(0x1FE40940)
#define RPG_SUPERDEBUG_LOGPROFILE_OFFSET_2 UNITYSDK_OFFSET(0x1FE40B00)
#define RPG_SUPERDEBUG_LOGPROFILE_OFFSET_3 UNITYSDK_OFFSET(0x1FE40D10)
#define RPG_SUPERDEBUG_LOGPROFILE_OFFSET_4 UNITYSDK_OFFSET(0x1FE40EE0)
#define RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET UNITYSDK_OFFSET(0x1FE410F0)
#define RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1FE412C0)
#define RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET_3 UNITYSDK_OFFSET(0x1FE414D0)
#define RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET_4 UNITYSDK_OFFSET(0x1FE416A0)
#define RPG_SUPERDEBUG_LOGCOLOR_OFFSET UNITYSDK_OFFSET(0x1FE418B0)
#define RPG_SUPERDEBUG_LOGCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE418C0)
#define RPG_SUPERDEBUG_LOGWARNINGCOLOR_OFFSET UNITYSDK_OFFSET(0x1FE418D0)
#define RPG_SUPERDEBUG_LOGWARNINGCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE418E0)
#define RPG_SUPERDEBUG_LOGRED_OFFSET UNITYSDK_OFFSET(0x1FE418F0)
#define RPG_SUPERDEBUG_LOGYELLOW_OFFSET UNITYSDK_OFFSET(0x1FE41900)
#define RPG_SUPERDEBUG_LOGGREEN_OFFSET UNITYSDK_OFFSET(0x1FE41910)
#define RPG_SUPERDEBUG_LOGBLUE_OFFSET UNITYSDK_OFFSET(0x1FE41920)
#define RPG_SUPERDEBUG_LOGTOAPM_OFFSET UNITYSDK_OFFSET(0x1FE41930)
#define RPG_SUPERDEBUG_LOGTOAPMDEBUG_OFFSET UNITYSDK_OFFSET(0x1FE41A80)
#define RPG_SUPERDEBUG_EXTRACTSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1FE41A20)
#define RPG_SUPERDEBUG_EXTRACTFORMATTEDSTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1FE41A90)
#define RPG_SUPERDEBUG_LOGERROR_OFFSET UNITYSDK_OFFSET(0x1FE42460)
#define RPG_SUPERDEBUG_LOGERROR_OFFSET_2 UNITYSDK_OFFSET(0x1FE42500)
#define RPG_SUPERDEBUG_LOGERRORFORMAT_OFFSET UNITYSDK_OFFSET(0x1FE425A0)
#define RPG_SUPERDEBUG_LOGERRORFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1FE42640)
#define RPG_SUPERDEBUG_LOGFATAL_OFFSET UNITYSDK_OFFSET(0x1FE426E0)
#define RPG_SUPERDEBUG_ASSERT_OFFSET UNITYSDK_OFFSET(0x1FE42780)
#define RPG_SUPERDEBUG_ASSERT_OFFSET_2 UNITYSDK_OFFSET(0x1FE42830)
#define RPG_SUPERDEBUG_ASSERT_OFFSET_3 UNITYSDK_OFFSET(0x1FE42990)
#define RPG_SUPERDEBUG_ASSERTFORMAT_OFFSET UNITYSDK_OFFSET(0x1FE42A50)
#define RPG_SUPERDEBUG_ASSERTFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1FE42BB0)
#define RPG_SUPERDEBUG_SETLUASTACKTRACEPROVIDER_OFFSET UNITYSDK_OFFSET(0x1FE42C40)
#define RPG_SUPERDEBUG_GETLUASTACKTRACE_OFFSET UNITYSDK_OFFSET(0x1FE42C50)
#define RPG_SUPERDEBUG_ENABLEALLTAGSWITCHES_OFFSET UNITYSDK_OFFSET(0x1FE42CD0)
#define RPG_SUPERDEBUG_DISABLEALLTAGSWITCHES_OFFSET UNITYSDK_OFFSET(0x1FE42E10)
#define RPG_SUPERDEBUG_INITTAGSWITCHES_OFFSET UNITYSDK_OFFSET(0x1FE42F50)
#define RPG_SUPERDEBUG_INITDEFAULTENABLETAGSWITCHES_OFFSET UNITYSDK_OFFSET(0x1FE43100)
#define RPG_SUPERDEBUG_GET_TAGSWITCHES_OFFSET UNITYSDK_OFFSET(0x1FE43110)
#define RPG_SUPERDEBUG_SET_TAGSWITCHES_OFFSET UNITYSDK_OFFSET(0x1FE43120)
#define RPG_SUPERDEBUG_INITTAGVALUES_OFFSET UNITYSDK_OFFSET(0x1FE43150)
#define RPG_SUPERDEBUG_INITTAGTEXTS_OFFSET UNITYSDK_OFFSET(0x1FE43750)
#define RPG_SUPERDEBUG_GET_TAGTEXTS_OFFSET UNITYSDK_OFFSET(0x1FE43A20)
#define RPG_SUPERDEBUG_SET_TAGTEXTS_OFFSET UNITYSDK_OFFSET(0x1FE43A30)

namespace RPG {
namespace offsets {
struct SuperDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__tmpSbForStackTrace = 0x460u;
    static constexpr ::std::uint32_t kStatic_m_LogInfoSender = 0x468u;
    static constexpr ::std::uint32_t kStatic_m_TagTexts_k_u_BackingField = 0x470u;
    static constexpr ::std::uint32_t kStatic_SendMessageDelg = 0x478u;
    static constexpr ::std::uint32_t kStatic_m_LuaStackTraceProvider = 0x480u;
    static constexpr ::std::uint32_t kStatic_GameCoreLogSamplerErrorHandler = 0x488u;
    static constexpr ::std::uint32_t kStatic_m_TagValues = 0x490u;
    static constexpr ::std::uint32_t kStatic_m_TagSwitches_k_u_BackingField = 0x498u;
    static constexpr ::std::uint32_t kStatic_ForbidLogFlag = 0x3C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE43130u;
    static constexpr ::std::uintptr_t kRva_SetLogInfoSender = 0x1FE3DAE0u;
    static constexpr ::std::uintptr_t kRva_LogVeryImportant = 0x1FE3DAF0u;
    static constexpr ::std::uintptr_t kRva_LogVeryImportant_2 = 0x1FE3DC70u;
    static constexpr ::std::uintptr_t kRva_LogVeryImportantFormat = 0x1FE3DDF0u;
    static constexpr ::std::uintptr_t kRva_LogVeryImportantFormat_2 = 0x1FE3DF80u;
    static constexpr ::std::uintptr_t kRva_DrawLine = 0x1FE3E110u;
    static constexpr ::std::uintptr_t kRva_DrawLine_2 = 0x1FE3E200u;
    static constexpr ::std::uintptr_t kRva_DrawRay = 0x1FE3E340u;
    static constexpr ::std::uintptr_t kRva_DrawRay_2 = 0x1FE3E490u;
    static constexpr ::std::uintptr_t kRva_DrawCircle = 0x1FE3E630u;
    static constexpr ::std::uintptr_t kRva_DrawCircle_2 = 0x1FE3E660u;
    static constexpr ::std::uintptr_t kRva_DrawCircle_3 = 0x1FE3E690u;
    static constexpr ::std::uintptr_t kRva_DrawFanShaped = 0x1FE3EC50u;
    static constexpr ::std::uintptr_t kRva_DrawPoint = 0x1FE3F410u;
    static constexpr ::std::uintptr_t kRva_DrawSphere = 0x1FE3F4A0u;
    static constexpr ::std::uintptr_t kRva_DrawGrid = 0x1FE3F4B0u;
    static constexpr ::std::uintptr_t kRva_DrawArrow = 0x1FE3FA20u;
    static constexpr ::std::uintptr_t kRva_DrawBox = 0x1FE3FC70u;
    static constexpr ::std::uintptr_t kRva_DrawMinMaxBox = 0x1FE3FC80u;
    static constexpr ::std::uintptr_t kRva_DrawRectangle = 0x1FE3FC90u;
    static constexpr ::std::uintptr_t kRva_m_FormatLogMessage = 0x1FE3FCA0u;
    static constexpr ::std::uintptr_t kRva_m_FormatLogMessage_2 = 0x1FE3FD60u;
    static constexpr ::std::uintptr_t kRva_m_WriteReplayGameCoreLog = 0x1FE3FE40u;
    static constexpr ::std::uintptr_t kRva_m_WriteReplayGameCoreError = 0x1FE3FE50u;
    static constexpr ::std::uintptr_t kRva_Log = 0x1FE3FE60u;
    static constexpr ::std::uintptr_t kRva_Log_2 = 0x1FE3FF20u;
    static constexpr ::std::uintptr_t kRva_Log_3 = 0x1FE40040u;
    static constexpr ::std::uintptr_t kRva_Log_4 = 0x1FE40100u;
    static constexpr ::std::uintptr_t kRva_LogFormat = 0x1FE40220u;
    static constexpr ::std::uintptr_t kRva_LogFormat_2 = 0x1FE402F0u;
    static constexpr ::std::uintptr_t kRva_LogFormat_3 = 0x1FE40410u;
    static constexpr ::std::uintptr_t kRva_LogFormat_4 = 0x1FE404E0u;
    static constexpr ::std::uintptr_t kRva_LogException = 0x1FE40600u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0x1FE40630u;
    static constexpr ::std::uintptr_t kRva_LogWarning_2 = 0x1FE406B0u;
    static constexpr ::std::uintptr_t kRva_LogWarningFormat = 0x1FE40730u;
    static constexpr ::std::uintptr_t kRva_LogWarningFormat_2 = 0x1FE407C0u;
    static constexpr ::std::uintptr_t kRva_LogWarningRed = 0x1FE40840u;
    static constexpr ::std::uintptr_t kRva_GetTimestampString = 0x1FE40850u;
    static constexpr ::std::uintptr_t kRva_LogProfile = 0x1FE40940u;
    static constexpr ::std::uintptr_t kRva_LogProfile_2 = 0x1FE40B00u;
    static constexpr ::std::uintptr_t kRva_LogProfile_3 = 0x1FE40D10u;
    static constexpr ::std::uintptr_t kRva_LogProfile_4 = 0x1FE40EE0u;
    static constexpr ::std::uintptr_t kRva_LogProfileFormat = 0x1FE410F0u;
    static constexpr ::std::uintptr_t kRva_LogProfileFormat_2 = 0x1FE412C0u;
    static constexpr ::std::uintptr_t kRva_LogProfileFormat_3 = 0x1FE414D0u;
    static constexpr ::std::uintptr_t kRva_LogProfileFormat_4 = 0x1FE416A0u;
    static constexpr ::std::uintptr_t kRva_LogColor = 0x1FE418B0u;
    static constexpr ::std::uintptr_t kRva_LogColor_2 = 0x1FE418C0u;
    static constexpr ::std::uintptr_t kRva_LogWarningColor = 0x1FE418D0u;
    static constexpr ::std::uintptr_t kRva_LogWarningColor_2 = 0x1FE418E0u;
    static constexpr ::std::uintptr_t kRva_LogRed = 0x1FE418F0u;
    static constexpr ::std::uintptr_t kRva_LogYellow = 0x1FE41900u;
    static constexpr ::std::uintptr_t kRva_LogGreen = 0x1FE41910u;
    static constexpr ::std::uintptr_t kRva_LogBlue = 0x1FE41920u;
    static constexpr ::std::uintptr_t kRva_LogToApm = 0x1FE41930u;
    static constexpr ::std::uintptr_t kRva_LogToApmDebug = 0x1FE41A80u;
    static constexpr ::std::uintptr_t kRva_ExtractStackTrace = 0x1FE41A20u;
    static constexpr ::std::uintptr_t kRva_ExtractFormattedStackTrace = 0x1FE41A90u;
    static constexpr ::std::uintptr_t kRva_LogError = 0x1FE42460u;
    static constexpr ::std::uintptr_t kRva_LogError_2 = 0x1FE42500u;
    static constexpr ::std::uintptr_t kRva_LogErrorFormat = 0x1FE425A0u;
    static constexpr ::std::uintptr_t kRva_LogErrorFormat_2 = 0x1FE42640u;
    static constexpr ::std::uintptr_t kRva_LogFatal = 0x1FE426E0u;
    static constexpr ::std::uintptr_t kRva_Assert = 0x1FE42780u;
    static constexpr ::std::uintptr_t kRva_Assert_2 = 0x1FE42830u;
    static constexpr ::std::uintptr_t kRva_Assert_3 = 0x1FE42990u;
    static constexpr ::std::uintptr_t kRva_AssertFormat = 0x1FE42A50u;
    static constexpr ::std::uintptr_t kRva_AssertFormat_2 = 0x1FE42BB0u;
    static constexpr ::std::uintptr_t kRva_SetLuaStackTraceProvider = 0x1FE42C40u;
    static constexpr ::std::uintptr_t kRva_m_GetLuaStackTrace = 0x1FE42C50u;
    static constexpr ::std::uintptr_t kRva_EnableAllTagSwitches = 0x1FE42CD0u;
    static constexpr ::std::uintptr_t kRva_DisableAllTagSwitches = 0x1FE42E10u;
    static constexpr ::std::uintptr_t kRva_m_InitTagSwitches = 0x1FE42F50u;
    static constexpr ::std::uintptr_t kRva_m_InitDefaultEnableTagSwitches = 0x1FE43100u;
    static constexpr ::std::uintptr_t kRva_get_TagSwitches = 0x1FE43110u;
    static constexpr ::std::uintptr_t kRva_set_TagSwitches = 0x1FE43120u;
    static constexpr ::std::uintptr_t kRva_m_InitTagValues = 0x1FE43150u;
    static constexpr ::std::uintptr_t kRva_m_InitTagTexts = 0x1FE43750u;
    static constexpr ::std::uintptr_t kRva_get_TagTexts = 0x1FE43A20u;
    static constexpr ::std::uintptr_t kRva_set_TagTexts = 0x1FE43A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SuperDebug_TypeDefinitionIndex = 6424u;
#pragma pack(push, 1)
class SuperDebug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet__tmpSbForStackTrace() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(SuperDebug_TypeDefinitionIndex, 0x460u));
    }
    [[nodiscard]] static ::CCFPABPKGGJ** StaticGet_m_LogInfoSender() noexcept {
        return reinterpret_cast<::CCFPABPKGGJ**>(::Il2CppClass::GetStaticFieldFromIndex(SuperDebug_TypeDefinitionIndex, 0x468u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::LogTag, ::System::String*>** StaticGet_m_TagTexts_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::LogTag, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(SuperDebug_TypeDefinitionIndex, 0x470u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_SendMessageDelg() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SuperDebug_TypeDefinitionIndex, 0x478u));
    }
    [[nodiscard]] static ::GHCKKGPPHPK** StaticGet_m_LuaStackTraceProvider() noexcept {
        return reinterpret_cast<::GHCKKGPPHPK**>(::Il2CppClass::GetStaticFieldFromIndex(SuperDebug_TypeDefinitionIndex, 0x480u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GameCoreLogSamplerErrorHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SuperDebug_TypeDefinitionIndex, 0x488u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::LogTag>** StaticGet_m_TagValues() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::LogTag>**>(::Il2CppClass::GetStaticFieldFromIndex(SuperDebug_TypeDefinitionIndex, 0x490u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::LogTag, ::System::Boolean>** StaticGet_m_TagSwitches_k_u_BackingField() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::LogTag, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(SuperDebug_TypeDefinitionIndex, 0x498u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ForbidLogFlag() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SuperDebug_TypeDefinitionIndex, 0x3C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE43130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetLogInfoSender = ::System::Void (*)(::CCFPABPKGGJ*, const ::MethodInfo*);
    struct Hook_SetLogInfoSender { static constexpr ::std::uintptr_t rva = 0x1FE3DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLogInfoSender"; using Fn = Fn_SetLogInfoSender; };
    static ::System::Void SetLogInfoSender(::CCFPABPKGGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_SETLOGINFOSENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CCFPABPKGGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_SETLOGINFOSENDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogVeryImportant = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogVeryImportant { static constexpr ::std::uintptr_t rva = 0x1FE3DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogVeryImportant"; using Fn = Fn_LogVeryImportant; };
    static ::System::Void LogVeryImportant(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGVERYIMPORTANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGVERYIMPORTANT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogVeryImportant_2 = ::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_LogVeryImportant_2 { static constexpr ::std::uintptr_t rva = 0x1FE3DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogVeryImportant"; using Fn = Fn_LogVeryImportant_2; };
    static ::System::Void LogVeryImportant_2(::RPG::LogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGVERYIMPORTANT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGVERYIMPORTANT_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogVeryImportantFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogVeryImportantFormat { static constexpr ::std::uintptr_t rva = 0x1FE3DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogVeryImportantFormat"; using Fn = Fn_LogVeryImportantFormat; };
    static ::System::Void LogVeryImportantFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGVERYIMPORTANTFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGVERYIMPORTANTFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogVeryImportantFormat_2 = ::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogVeryImportantFormat_2 { static constexpr ::std::uintptr_t rva = 0x1FE3DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogVeryImportantFormat"; using Fn = Fn_LogVeryImportantFormat_2; };
    static ::System::Void LogVeryImportantFormat_2(::RPG::LogTag a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGVERYIMPORTANTFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGVERYIMPORTANTFORMAT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawLine = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawLine { static constexpr ::std::uintptr_t rva = 0x1FE3E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawLine"; using Fn = Fn_DrawLine; };
    static ::System::Void DrawLine(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppObject* a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWLINE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawLine_2 = ::System::Void (*)(::RPG::LogTag, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawLine_2 { static constexpr ::std::uintptr_t rva = 0x1FE3E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawLine"; using Fn = Fn_DrawLine_2; };
    static ::System::Void DrawLine_2(::RPG::LogTag a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::Il2CppObject* a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWLINE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWLINE_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawRay = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawRay { static constexpr ::std::uintptr_t rva = 0x1FE3E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRay"; using Fn = Fn_DrawRay; };
    static ::System::Void DrawRay(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::Il2CppObject* a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWRAY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawRay_2 = ::System::Void (*)(::RPG::LogTag, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawRay_2 { static constexpr ::std::uintptr_t rva = 0x1FE3E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRay"; using Fn = Fn_DrawRay_2; };
    static ::System::Void DrawRay_2(::RPG::LogTag a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::Il2CppObject* a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWRAY_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawCircle = ::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawCircle { static constexpr ::std::uintptr_t rva = 0x1FE3E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawCircle"; using Fn = Fn_DrawCircle; };
    static ::System::Void DrawCircle(::UnityEngine::Vector3 a1, ::System::Single a2, ::Il2CppObject* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Single a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWCIRCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWCIRCLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DrawCircle_2 = ::System::Void (*)(::RPG::LogTag, ::UnityEngine::Vector3, ::System::Single, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawCircle_2 { static constexpr ::std::uintptr_t rva = 0x1FE3E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawCircle"; using Fn = Fn_DrawCircle_2; };
    static ::System::Void DrawCircle_2(::RPG::LogTag a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::Il2CppObject* a4, ::System::Int32 a5, ::Il2CppObject* a6, ::System::Single a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWCIRCLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::UnityEngine::Vector3, ::System::Single, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWCIRCLE_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawCircle_3 = ::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Color, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawCircle_3 { static constexpr ::std::uintptr_t rva = 0x1FE3E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawCircle"; using Fn = Fn_DrawCircle_3; };
    static ::System::Void DrawCircle_3(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Int32 a4, ::UnityEngine::Color a5, ::System::Single a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWCIRCLE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Color, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWCIRCLE_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DrawFanShaped = ::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawFanShaped { static constexpr ::std::uintptr_t rva = 0x1FE3EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawFanShaped"; using Fn = Fn_DrawFanShaped; };
    static ::System::Void DrawFanShaped(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Color a6, ::System::Int32 a7, ::System::Single a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWFANSHAPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWFANSHAPED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_DrawPoint = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawPoint { static constexpr ::std::uintptr_t rva = 0x1FE3F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawPoint"; using Fn = Fn_DrawPoint; };
    static ::System::Void DrawPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWPOINT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawSphere = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawSphere { static constexpr ::std::uintptr_t rva = 0x1FE3F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawSphere"; using Fn = Fn_DrawSphere; };
    static ::System::Void DrawSphere(::UnityEngine::Vector3 a1, ::UnityEngine::Color a2, ::System::Single a3, ::System::Single a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWSPHERE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWSPHERE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawGrid = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawGrid { static constexpr ::std::uintptr_t rva = 0x1FE3F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawGrid"; using Fn = Fn_DrawGrid; };
    static ::System::Void DrawGrid(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWGRID_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawArrow = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawArrow { static constexpr ::std::uintptr_t rva = 0x1FE3FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawArrow"; using Fn = Fn_DrawArrow; };
    static ::System::Void DrawArrow(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, ::Il2CppObject* a6, ::System::Single a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWARROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWARROW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawBox = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawBox { static constexpr ::std::uintptr_t rva = 0x1FE3FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawBox"; using Fn = Fn_DrawBox; };
    static ::System::Void DrawBox(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::Il2CppObject* a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWBOX_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawMinMaxBox = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawMinMaxBox { static constexpr ::std::uintptr_t rva = 0x1FE3FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawMinMaxBox"; using Fn = Fn_DrawMinMaxBox; };
    static ::System::Void DrawMinMaxBox(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::Il2CppObject* a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWMINMAXBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWMINMAXBOX_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DrawRectangle = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawRectangle { static constexpr ::std::uintptr_t rva = 0x1FE3FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRectangle"; using Fn = Fn_DrawRectangle; };
    static ::System::Void DrawRectangle(::UnityEngine::Vector3 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Quaternion a3, ::Il2CppObject* a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DRAWRECTANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Quaternion, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DRAWRECTANGLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_FormatLogMessage = ::System::String* (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_m_FormatLogMessage { static constexpr ::std::uintptr_t rva = 0x1FE3FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FormatLogMessage"; using Fn = Fn_m_FormatLogMessage; };
    static ::System::String* m_FormatLogMessage(::RPG::LogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_FORMATLOGMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_FORMATLOGMESSAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FormatLogMessage_2 = ::System::String* (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_FormatLogMessage_2 { static constexpr ::std::uintptr_t rva = 0x1FE3FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FormatLogMessage"; using Fn = Fn_m_FormatLogMessage_2; };
    static ::System::String* m_FormatLogMessage_2(::RPG::LogTag a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_FORMATLOGMESSAGE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_FORMATLOGMESSAGE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_WriteReplayGameCoreLog = ::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_m_WriteReplayGameCoreLog { static constexpr ::std::uintptr_t rva = 0x1FE3FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WriteReplayGameCoreLog"; using Fn = Fn_m_WriteReplayGameCoreLog; };
    static ::System::Void m_WriteReplayGameCoreLog(::RPG::LogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_WRITEREPLAYGAMECORELOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_WRITEREPLAYGAMECORELOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_WriteReplayGameCoreError = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_WriteReplayGameCoreError { static constexpr ::std::uintptr_t rva = 0x1FE3FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WriteReplayGameCoreError"; using Fn = Fn_m_WriteReplayGameCoreError; };
    static ::System::Void m_WriteReplayGameCoreError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_WRITEREPLAYGAMECOREERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_WRITEREPLAYGAMECOREERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x1FE3FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log_2 = ::System::Void (*)(::GNAKPEMFGFG*, const ::MethodInfo*);
    struct Hook_Log_2 { static constexpr ::std::uintptr_t rva = 0x1FE3FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_2; };
    static ::System::Void Log_2(::GNAKPEMFGFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GNAKPEMFGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOG_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log_3 = ::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_Log_3 { static constexpr ::std::uintptr_t rva = 0x1FE40040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_3; };
    static ::System::Void Log_3(::RPG::LogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOG_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOG_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Log_4 = ::System::Void (*)(::RPG::LogTag, ::GNAKPEMFGFG*, const ::MethodInfo*);
    struct Hook_Log_4 { static constexpr ::std::uintptr_t rva = 0x1FE40100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_4; };
    static ::System::Void Log_4(::RPG::LogTag a1, ::GNAKPEMFGFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOG_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::GNAKPEMFGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOG_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat { static constexpr ::std::uintptr_t rva = 0x1FE40220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat; };
    static ::System::Void LogFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogFormat_2 = ::System::Void (*)(::GNAKPEMFGFG*, const ::MethodInfo*);
    struct Hook_LogFormat_2 { static constexpr ::std::uintptr_t rva = 0x1FE402F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat_2; };
    static ::System::Void LogFormat_2(::GNAKPEMFGFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GNAKPEMFGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGFORMAT_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogFormat_3 = ::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogFormat_3 { static constexpr ::std::uintptr_t rva = 0x1FE40410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat_3; };
    static ::System::Void LogFormat_3(::RPG::LogTag a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGFORMAT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGFORMAT_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogFormat_4 = ::System::Void (*)(::RPG::LogTag, ::GNAKPEMFGFG*, const ::MethodInfo*);
    struct Hook_LogFormat_4 { static constexpr ::std::uintptr_t rva = 0x1FE404E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFormat"; using Fn = Fn_LogFormat_4; };
    static ::System::Void LogFormat_4(::RPG::LogTag a1, ::GNAKPEMFGFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGFORMAT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::GNAKPEMFGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGFORMAT_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogException = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_LogException { static constexpr ::std::uintptr_t rva = 0x1FE40600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogException"; using Fn = Fn_LogException; };
    static ::System::Void LogException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0x1FE40630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    static ::System::Void LogWarning(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGWARNING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogWarning_2 = ::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_LogWarning_2 { static constexpr ::std::uintptr_t rva = 0x1FE406B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning_2; };
    static ::System::Void LogWarning_2(::RPG::LogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGWARNING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGWARNING_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogWarningFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarningFormat { static constexpr ::std::uintptr_t rva = 0x1FE40730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarningFormat"; using Fn = Fn_LogWarningFormat; };
    static ::System::Void LogWarningFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGWARNINGFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGWARNINGFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogWarningFormat_2 = ::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarningFormat_2 { static constexpr ::std::uintptr_t rva = 0x1FE407C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarningFormat"; using Fn = Fn_LogWarningFormat_2; };
    static ::System::Void LogWarningFormat_2(::RPG::LogTag a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGWARNINGFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGWARNINGFORMAT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogWarningRed = ::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarningRed { static constexpr ::std::uintptr_t rva = 0x1FE40840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarningRed"; using Fn = Fn_LogWarningRed; };
    static ::System::Void LogWarningRed(::RPG::LogTag a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGWARNINGRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGWARNINGRED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTimestampString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetTimestampString { static constexpr ::std::uintptr_t rva = 0x1FE40850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimestampString"; using Fn = Fn_GetTimestampString; };
    static ::System::String* GetTimestampString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_GETTIMESTAMPSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_GETTIMESTAMPSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LogProfile = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogProfile { static constexpr ::std::uintptr_t rva = 0x1FE40940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogProfile"; using Fn = Fn_LogProfile; };
    static ::System::Void LogProfile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGPROFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogProfile_2 = ::System::Void (*)(::GNAKPEMFGFG*, const ::MethodInfo*);
    struct Hook_LogProfile_2 { static constexpr ::std::uintptr_t rva = 0x1FE40B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogProfile"; using Fn = Fn_LogProfile_2; };
    static ::System::Void LogProfile_2(::GNAKPEMFGFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGPROFILE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GNAKPEMFGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGPROFILE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogProfile_3 = ::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_LogProfile_3 { static constexpr ::std::uintptr_t rva = 0x1FE40D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogProfile"; using Fn = Fn_LogProfile_3; };
    static ::System::Void LogProfile_3(::RPG::LogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGPROFILE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGPROFILE_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogProfile_4 = ::System::Void (*)(::RPG::LogTag, ::GNAKPEMFGFG*, const ::MethodInfo*);
    struct Hook_LogProfile_4 { static constexpr ::std::uintptr_t rva = 0x1FE40EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogProfile"; using Fn = Fn_LogProfile_4; };
    static ::System::Void LogProfile_4(::RPG::LogTag a1, ::GNAKPEMFGFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGPROFILE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::GNAKPEMFGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGPROFILE_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogProfileFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogProfileFormat { static constexpr ::std::uintptr_t rva = 0x1FE410F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogProfileFormat"; using Fn = Fn_LogProfileFormat; };
    static ::System::Void LogProfileFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogProfileFormat_2 = ::System::Void (*)(::GNAKPEMFGFG*, const ::MethodInfo*);
    struct Hook_LogProfileFormat_2 { static constexpr ::std::uintptr_t rva = 0x1FE412C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogProfileFormat"; using Fn = Fn_LogProfileFormat_2; };
    static ::System::Void LogProfileFormat_2(::GNAKPEMFGFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GNAKPEMFGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogProfileFormat_3 = ::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogProfileFormat_3 { static constexpr ::std::uintptr_t rva = 0x1FE414D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogProfileFormat"; using Fn = Fn_LogProfileFormat_3; };
    static ::System::Void LogProfileFormat_3(::RPG::LogTag a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogProfileFormat_4 = ::System::Void (*)(::RPG::LogTag, ::GNAKPEMFGFG*, const ::MethodInfo*);
    struct Hook_LogProfileFormat_4 { static constexpr ::std::uintptr_t rva = 0x1FE416A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogProfileFormat"; using Fn = Fn_LogProfileFormat_4; };
    static ::System::Void LogProfileFormat_4(::RPG::LogTag a1, ::GNAKPEMFGFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::GNAKPEMFGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGPROFILEFORMAT_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogColor = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogColor { static constexpr ::std::uintptr_t rva = 0x1FE418B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogColor"; using Fn = Fn_LogColor; };
    static ::System::Void LogColor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGCOLOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogColor_2 = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogColor_2 { static constexpr ::std::uintptr_t rva = 0x1FE418C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogColor"; using Fn = Fn_LogColor_2; };
    static ::System::Void LogColor_2(::System::String* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGCOLOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGCOLOR_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogWarningColor = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LogWarningColor { static constexpr ::std::uintptr_t rva = 0x1FE418D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarningColor"; using Fn = Fn_LogWarningColor; };
    static ::System::Void LogWarningColor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGWARNINGCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGWARNINGCOLOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogWarningColor_2 = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarningColor_2 { static constexpr ::std::uintptr_t rva = 0x1FE418E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarningColor"; using Fn = Fn_LogWarningColor_2; };
    static ::System::Void LogWarningColor_2(::System::String* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGWARNINGCOLOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGWARNINGCOLOR_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogRed = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogRed { static constexpr ::std::uintptr_t rva = 0x1FE418F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogRed"; using Fn = Fn_LogRed; };
    static ::System::Void LogRed(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGRED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogYellow = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogYellow { static constexpr ::std::uintptr_t rva = 0x1FE41900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogYellow"; using Fn = Fn_LogYellow; };
    static ::System::Void LogYellow(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGYELLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGYELLOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogGreen = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogGreen { static constexpr ::std::uintptr_t rva = 0x1FE41910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogGreen"; using Fn = Fn_LogGreen; };
    static ::System::Void LogGreen(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGGREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGGREEN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogBlue = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogBlue { static constexpr ::std::uintptr_t rva = 0x1FE41920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogBlue"; using Fn = Fn_LogBlue; };
    static ::System::Void LogBlue(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGBLUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGBLUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogToApm = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogToApm { static constexpr ::std::uintptr_t rva = 0x1FE41930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogToApm"; using Fn = Fn_LogToApm; };
    static ::System::Void LogToApm(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGTOAPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGTOAPM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogToApmDebug = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogToApmDebug { static constexpr ::std::uintptr_t rva = 0x1FE41A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogToApmDebug"; using Fn = Fn_LogToApmDebug; };
    static ::System::Void LogToApmDebug(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGTOAPMDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGTOAPMDEBUG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExtractStackTrace = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ExtractStackTrace { static constexpr ::std::uintptr_t rva = 0x1FE41A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractStackTrace"; using Fn = Fn_ExtractStackTrace; };
    static ::System::String* ExtractStackTrace(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_EXTRACTSTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_EXTRACTSTACKTRACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExtractFormattedStackTrace = ::System::String* (*)(::System::Diagnostics::StackTrace*, const ::MethodInfo*);
    struct Hook_ExtractFormattedStackTrace { static constexpr ::std::uintptr_t rva = 0x1FE41A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractFormattedStackTrace"; using Fn = Fn_ExtractFormattedStackTrace; };
    static ::System::String* ExtractFormattedStackTrace(::System::Diagnostics::StackTrace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_EXTRACTFORMATTEDSTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Diagnostics::StackTrace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_EXTRACTFORMATTEDSTACKTRACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogError = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogError { static constexpr ::std::uintptr_t rva = 0x1FE42460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError; };
    static ::System::Void LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogError_2 = ::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*);
    struct Hook_LogError_2 { static constexpr ::std::uintptr_t rva = 0x1FE42500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogError"; using Fn = Fn_LogError_2; };
    static ::System::Void LogError_2(::RPG::LogTag a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGERROR_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogErrorFormat = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogErrorFormat { static constexpr ::std::uintptr_t rva = 0x1FE425A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogErrorFormat"; using Fn = Fn_LogErrorFormat; };
    static ::System::Void LogErrorFormat(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGERRORFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGERRORFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogErrorFormat_2 = ::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogErrorFormat_2 { static constexpr ::std::uintptr_t rva = 0x1FE42640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogErrorFormat"; using Fn = Fn_LogErrorFormat_2; };
    static ::System::Void LogErrorFormat_2(::RPG::LogTag a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGERRORFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LogTag, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGERRORFORMAT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LogFatal = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogFatal { static constexpr ::std::uintptr_t rva = 0x1FE426E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFatal"; using Fn = Fn_LogFatal; };
    static ::System::Void LogFatal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_LOGFATAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_LOGFATAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Assert = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0x1FE42780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_ASSERT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Assert_2 = ::System::Void (*)(::System::Boolean, ::GNAKPEMFGFG*, const ::MethodInfo*);
    struct Hook_Assert_2 { static constexpr ::std::uintptr_t rva = 0x1FE42830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_2; };
    static ::System::Void Assert_2(::System::Boolean a1, ::GNAKPEMFGFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_ASSERT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::GNAKPEMFGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_ASSERT_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Assert_3 = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Assert_3 { static constexpr ::std::uintptr_t rva = 0x1FE42990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert_3; };
    static ::System::Void Assert_3(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_ASSERT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_ASSERT_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AssertFormat = ::System::Void (*)(::System::Boolean, ::GNAKPEMFGFG*, const ::MethodInfo*);
    struct Hook_AssertFormat { static constexpr ::std::uintptr_t rva = 0x1FE42A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertFormat"; using Fn = Fn_AssertFormat; };
    static ::System::Void AssertFormat(::System::Boolean a1, ::GNAKPEMFGFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_ASSERTFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::GNAKPEMFGFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_ASSERTFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AssertFormat_2 = ::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AssertFormat_2 { static constexpr ::std::uintptr_t rva = 0x1FE42BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssertFormat"; using Fn = Fn_AssertFormat_2; };
    static ::System::Void AssertFormat_2(::System::Boolean a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_ASSERTFORMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_ASSERTFORMAT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLuaStackTraceProvider = ::System::Void (*)(::GHCKKGPPHPK*, const ::MethodInfo*);
    struct Hook_SetLuaStackTraceProvider { static constexpr ::std::uintptr_t rva = 0x1FE42C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLuaStackTraceProvider"; using Fn = Fn_SetLuaStackTraceProvider; };
    static ::System::Void SetLuaStackTraceProvider(::GHCKKGPPHPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_SETLUASTACKTRACEPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GHCKKGPPHPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_SETLUASTACKTRACEPROVIDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetLuaStackTrace = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_m_GetLuaStackTrace { static constexpr ::std::uintptr_t rva = 0x1FE42C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLuaStackTrace"; using Fn = Fn_m_GetLuaStackTrace; };
    static ::System::String* m_GetLuaStackTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_GETLUASTACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_GETLUASTACKTRACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnableAllTagSwitches = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnableAllTagSwitches { static constexpr ::std::uintptr_t rva = 0x1FE42CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAllTagSwitches"; using Fn = Fn_EnableAllTagSwitches; };
    static ::System::Void EnableAllTagSwitches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_ENABLEALLTAGSWITCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_ENABLEALLTAGSWITCHES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DisableAllTagSwitches = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DisableAllTagSwitches { static constexpr ::std::uintptr_t rva = 0x1FE42E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableAllTagSwitches"; using Fn = Fn_DisableAllTagSwitches; };
    static ::System::Void DisableAllTagSwitches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_DISABLEALLTAGSWITCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_DISABLEALLTAGSWITCHES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_InitTagSwitches = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_InitTagSwitches { static constexpr ::std::uintptr_t rva = 0x1FE42F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTagSwitches"; using Fn = Fn_m_InitTagSwitches; };
    static ::System::Void m_InitTagSwitches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_INITTAGSWITCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_INITTAGSWITCHES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_InitDefaultEnableTagSwitches = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_InitDefaultEnableTagSwitches { static constexpr ::std::uintptr_t rva = 0x1FE43100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDefaultEnableTagSwitches"; using Fn = Fn_m_InitDefaultEnableTagSwitches; };
    static ::System::Void m_InitDefaultEnableTagSwitches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_INITDEFAULTENABLETAGSWITCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_INITDEFAULTENABLETAGSWITCHES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_TagSwitches = ::Il2CppDictionary<::RPG::LogTag, ::System::Boolean>* (*)(const ::MethodInfo*);
    struct Hook_get_TagSwitches { static constexpr ::std::uintptr_t rva = 0x1FE43110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagSwitches"; using Fn = Fn_get_TagSwitches; };
    static ::Il2CppDictionary<::RPG::LogTag, ::System::Boolean>* get_TagSwitches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_GET_TAGSWITCHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::LogTag, ::System::Boolean>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_GET_TAGSWITCHES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_TagSwitches = ::System::Void (*)(::Il2CppDictionary<::RPG::LogTag, ::System::Boolean>*, const ::MethodInfo*);
    struct Hook_set_TagSwitches { static constexpr ::std::uintptr_t rva = 0x1FE43120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagSwitches"; using Fn = Fn_set_TagSwitches; };
    static ::System::Void set_TagSwitches(::Il2CppDictionary<::RPG::LogTag, ::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_SET_TAGSWITCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::RPG::LogTag, ::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_SET_TAGSWITCHES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitTagValues = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_InitTagValues { static constexpr ::std::uintptr_t rva = 0x1FE43150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTagValues"; using Fn = Fn_m_InitTagValues; };
    static ::System::Void m_InitTagValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_INITTAGVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_INITTAGVALUES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_InitTagTexts = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_InitTagTexts { static constexpr ::std::uintptr_t rva = 0x1FE43750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTagTexts"; using Fn = Fn_m_InitTagTexts; };
    static ::System::Void m_InitTagTexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_INITTAGTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_INITTAGTEXTS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_TagTexts = ::Il2CppDictionary<::RPG::LogTag, ::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_get_TagTexts { static constexpr ::std::uintptr_t rva = 0x1FE43A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagTexts"; using Fn = Fn_get_TagTexts; };
    static ::Il2CppDictionary<::RPG::LogTag, ::System::String*>* get_TagTexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_GET_TAGTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::LogTag, ::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_GET_TAGTEXTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_TagTexts = ::System::Void (*)(::Il2CppDictionary<::RPG::LogTag, ::System::String*>*, const ::MethodInfo*);
    struct Hook_set_TagTexts { static constexpr ::std::uintptr_t rva = 0x1FE43A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagTexts"; using Fn = Fn_set_TagTexts; };
    static ::System::Void set_TagTexts(::Il2CppDictionary<::RPG::LogTag, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SUPERDEBUG_SET_TAGTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::RPG::LogTag, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SUPERDEBUG_SET_TAGTEXTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SuperDebug) == 0x10, "SuperDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
