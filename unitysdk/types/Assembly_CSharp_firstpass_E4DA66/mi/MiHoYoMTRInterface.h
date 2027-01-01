#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0xB95D350)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_CCTOR_OFFSET UNITYSDK_OFFSET(0xB95D360)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_DOMTR_OFFSET UNITYSDK_OFFSET(0xB959B40)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_DOMTR_OFFSET_2 UNITYSDK_OFFSET(0xB959B90)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPMTR_OFFSET UNITYSDK_OFFSET(0xB95A560)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_CHECKURLUSAGE_OFFSET UNITYSDK_OFFSET(0xB95A670)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPURLUSAGE_OFFSET UNITYSDK_OFFSET(0xB95AE60)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_GETLOCALDNSS_OFFSET UNITYSDK_OFFSET(0xB95AF70)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_SETMTRCONFIG_OFFSET UNITYSDK_OFFSET(0xB95B290)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_SETURLCHECKCONFIG_OFFSET UNITYSDK_OFFSET(0xB95B4D0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ENABLEDEBUGLOGGER_OFFSET UNITYSDK_OFFSET(0xB95B6F0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_GETHOSTRESOLVEINFO_OFFSET UNITYSDK_OFFSET(0xB95B8E0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_GENERATERESOLVERTASKID_OFFSET UNITYSDK_OFFSET(0xB95BBF0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_INITENV_OFFSET UNITYSDK_OFFSET(0xB95A0B0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPMTRPROC_OFFSET UNITYSDK_OFFSET(0xB95BEE0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPURLUSAGEPROC_OFFSET UNITYSDK_OFFSET(0xB95C1A0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ONQUITTING_OFFSET UNITYSDK_OFFSET(0xB95C460)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPALLTASKS_OFFSET UNITYSDK_OFFSET(0xB95C540)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_RESETMTRRUNNINGTASKID_OFFSET UNITYSDK_OFFSET(0xB95C6D0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_POSTMTRTASK_OFFSET UNITYSDK_OFFSET(0xB95A320)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_COULDINSERTMTRTASK_OFFSET UNITYSDK_OFFSET(0xB959F30)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_PEEKMTRTASK_OFFSET UNITYSDK_OFFSET(0xB95C770)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_RESETURLRUNNINGTASKID_OFFSET UNITYSDK_OFFSET(0xB95CA20)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_POSTURLTASK_OFFSET UNITYSDK_OFFSET(0xB95AC20)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_COULDINSERTURLTASK_OFFSET UNITYSDK_OFFSET(0xB95AA20)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_PEEKURLTASK_OFFSET UNITYSDK_OFFSET(0xB95CAC0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ADDMTRRESULT_OFFSET UNITYSDK_OFFSET(0xB95CD70)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ADDURLCHECKRESULT_OFFSET UNITYSDK_OFFSET(0xB95CDF0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ADDRESOLVERRESULT_OFFSET UNITYSDK_OFFSET(0xB95CE70)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_CREATEMTRHANDLE_OFFSET UNITYSDK_OFFSET(0xB95BD70)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_REQUESTMTRTASKID_OFFSET UNITYSDK_OFFSET(0xB95A2A0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_DOMTRSYNC_OFFSET UNITYSDK_OFFSET(0xB95CEF0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEMTRRESULT_OFFSET UNITYSDK_OFFSET(0xB95CFF0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_STOPMTRTASK_OFFSET UNITYSDK_OFFSET(0xB95C120)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_REQUESTURLUSAGETASKID_OFFSET UNITYSDK_OFFSET(0xB95ABA0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_CHECKURLUSAGESYNC_OFFSET UNITYSDK_OFFSET(0xB95D070)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEURLUSAGERESULT_OFFSET UNITYSDK_OFFSET(0xB95D1B0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_STOPURLUSAGETASK_OFFSET UNITYSDK_OFFSET(0xB95C3E0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_GETLOCALDNSS_OFFSET UNITYSDK_OFFSET(0xB95B190)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEDNSSRESULT_OFFSET UNITYSDK_OFFSET(0xB95B210)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_SETMTRCONFIG_OFFSET UNITYSDK_OFFSET(0xB95B430)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_ENABLEDEBUGLOGGER_OFFSET UNITYSDK_OFFSET(0xB95B860)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_SETURLCHECKCONFIG_OFFSET UNITYSDK_OFFSET(0xB95B650)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_GETHOSTRESOLVEINFO_OFFSET UNITYSDK_OFFSET(0xB95D230)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEHEAPBUFFER_OFFSET UNITYSDK_OFFSET(0xB95D2D0)

namespace MiHoYo::SDK::MTR {
namespace offsets {
struct MiHoYoMTRInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48547u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sm_urlTaskPoolMgr = 0x6B1F0u;
    static constexpr ::std::uint32_t kStatic_sm_lstUrlCheckTaskResult = 0x6B1F8u;
    static constexpr ::std::uint32_t kStatic_sm_lockForResolver = 0x6B200u;
    static constexpr ::std::uint32_t kStatic_sm_mtrTaskPoolMgr = 0x6B208u;
    static constexpr ::std::uint32_t kStatic_sm_lstResolverTaskResult = 0x6B210u;
    static constexpr ::std::uint32_t kStatic_sm_lstMTRTaskResult = 0x6B218u;
    static constexpr ::std::uint32_t kStatic_sm_nMTRHandle = 0x15410u;
    static constexpr ::std::uint32_t kStatic_sm_bIsStoppedAllTasks = 0x15414u;
    static constexpr ::std::uint32_t kStatic_sm_nRunningResolverTaskCount = 0x15418u;
    static constexpr ::std::uint32_t kStatic_sm_nResolverTaskIndex = 0x1541Cu;
    static constexpr ::std::uint32_t kStatic_MAX_PENDING_TASK_COUNT = 0x15420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB95D350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB95D360u;
    static constexpr ::std::uintptr_t kRva_DoMTR = 0xB959B40u;
    static constexpr ::std::uintptr_t kRva_DoMTR_2 = 0xB959B90u;
    static constexpr ::std::uintptr_t kRva_StopMTR = 0xB95A560u;
    static constexpr ::std::uintptr_t kRva_CheckUrlUsage = 0xB95A670u;
    static constexpr ::std::uintptr_t kRva_StopUrlUsage = 0xB95AE60u;
    static constexpr ::std::uintptr_t kRva_GetLocalDNSs = 0xB95AF70u;
    static constexpr ::std::uintptr_t kRva_SetMTRConfig = 0xB95B290u;
    static constexpr ::std::uintptr_t kRva_SetUrlCheckConfig = 0xB95B4D0u;
    static constexpr ::std::uintptr_t kRva_EnableDebugLogger = 0xB95B6F0u;
    static constexpr ::std::uintptr_t kRva_GetHostResolveInfo = 0xB95B8E0u;
    static constexpr ::std::uintptr_t kRva_GenerateResolverTaskID = 0xB95BBF0u;
    static constexpr ::std::uintptr_t kRva_InitEnv = 0xB95A0B0u;
    static constexpr ::std::uintptr_t kRva_StopMTRProc = 0xB95BEE0u;
    static constexpr ::std::uintptr_t kRva_StopUrlUsageProc = 0xB95C1A0u;
    static constexpr ::std::uintptr_t kRva_OnQuitting = 0xB95C460u;
    static constexpr ::std::uintptr_t kRva_StopAllTasks = 0xB95C540u;
    static constexpr ::std::uintptr_t kRva_ResetMTRRunningTaskID = 0xB95C6D0u;
    static constexpr ::std::uintptr_t kRva_PostMTRTask = 0xB95A320u;
    static constexpr ::std::uintptr_t kRva_CouldInsertMTRTask = 0xB959F30u;
    static constexpr ::std::uintptr_t kRva_PeekMTRTask = 0xB95C770u;
    static constexpr ::std::uintptr_t kRva_ResetUrlRunningTaskID = 0xB95CA20u;
    static constexpr ::std::uintptr_t kRva_PostUrlTask = 0xB95AC20u;
    static constexpr ::std::uintptr_t kRva_CouldInsertUrlTask = 0xB95AA20u;
    static constexpr ::std::uintptr_t kRva_PeekUrlTask = 0xB95CAC0u;
    static constexpr ::std::uintptr_t kRva_AddMTRResult = 0xB95CD70u;
    static constexpr ::std::uintptr_t kRva_AddUrlCheckResult = 0xB95CDF0u;
    static constexpr ::std::uintptr_t kRva_AddResolverResult = 0xB95CE70u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_CreateMTRHandle = 0xB95BD70u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_RequestMTRTaskID = 0xB95A2A0u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_DoMTRSync = 0xB95CEF0u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_ReleaseMTRResult = 0xB95CFF0u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_StopMTRTask = 0xB95C120u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_RequestUrlUsageTaskID = 0xB95ABA0u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_CheckUrlUsageSync = 0xB95D070u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_ReleaseUrlUsageResult = 0xB95D1B0u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_StopUrlUsageTask = 0xB95C3E0u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_GetLocalDNSs = 0xB95B190u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_ReleaseDNSsResult = 0xB95B210u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_SetMTRConfig = 0xB95B430u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_EnableDebugLogger = 0xB95B860u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_SetUrlCheckConfig = 0xB95B650u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_GetHostResolveInfo = 0xB95D230u;
    static constexpr ::std::uintptr_t kRva_MiHoYoMTR_ReleaseHeapBuffer = 0xB95D2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoMTRInterface_TypeDefinitionIndex = 48547u;
#pragma pack(push, 1)
class MiHoYoMTRInterface : public ::Il2CppObject {
public:
    using MiHoYoMTRCallback = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback;
    using MiHoYoUrlUsageCallback = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback;
    using MiHoYoResolverCallback = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoResolverCallback;
    using TaskResult_1 = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__TaskResult_1;
    using BaseTask = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__BaseTask;
    using MTRTask = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRTask;
    using UrlCheckTask = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__UrlCheckTask;
    using TaskPoolManager_1 = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__TaskPoolManager_1;
    using MTRMsgLooper = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRMsgLooper;
    using u_u_O = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__u_u_O;
    using u_u_c = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__u_u_c;
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__u_u_c_u_DisplayClass12_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_sm_urlTaskPoolMgr() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x6B1F0u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_sm_lstUrlCheckTaskResult() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x6B1F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_sm_lockForResolver() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x6B200u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_sm_mtrTaskPoolMgr() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x6B208u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_sm_lstResolverTaskResult() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x6B210u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_sm_lstMTRTaskResult() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x6B218u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_sm_nMTRHandle() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x15410u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_sm_bIsStoppedAllTasks() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x15414u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_sm_nRunningResolverTaskCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x15418u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_sm_nResolverTaskIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x1541Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MAX_PENDING_TASK_COUNT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface_TypeDefinitionIndex, 0x15420u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB95D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB95D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DoMTR = ::System::Int32 (*)(::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DoMTR { static constexpr ::std::uintptr_t rva = 0xB959B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoMTR"; using Fn = Fn_DoMTR; };
    static ::System::Int32 DoMTR(::System::String* a1, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_DOMTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_DOMTR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DoMTR_2 = ::System::Int32 (*)(::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DoMTR_2 { static constexpr ::std::uintptr_t rva = 0xB959B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoMTR"; using Fn = Fn_DoMTR_2; };
    static ::System::Int32 DoMTR_2(::System::String* a1, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_DOMTR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_DOMTR_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_StopMTR = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_StopMTR { static constexpr ::std::uintptr_t rva = 0xB95A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopMTR"; using Fn = Fn_StopMTR; };
    static ::System::Void StopMTR(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPMTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPMTR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckUrlUsage = ::System::Int32 (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckUrlUsage { static constexpr ::std::uintptr_t rva = 0xB95A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUrlUsage"; using Fn = Fn_CheckUrlUsage; };
    static ::System::Int32 CheckUrlUsage(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Single a6, ::System::Int32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_CHECKURLUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_CHECKURLUSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_StopUrlUsage = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_StopUrlUsage { static constexpr ::std::uintptr_t rva = 0xB95AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopUrlUsage"; using Fn = Fn_StopUrlUsage; };
    static ::System::Void StopUrlUsage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPURLUSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPURLUSAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalDNSs = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetLocalDNSs { static constexpr ::std::uintptr_t rva = 0xB95AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalDNSs"; using Fn = Fn_GetLocalDNSs; };
    static ::System::String* GetLocalDNSs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_GETLOCALDNSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_GETLOCALDNSS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetMTRConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetMTRConfig { static constexpr ::std::uintptr_t rva = 0xB95B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMTRConfig"; using Fn = Fn_SetMTRConfig; };
    static ::System::Void SetMTRConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_SETMTRCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_SETMTRCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetUrlCheckConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetUrlCheckConfig { static constexpr ::std::uintptr_t rva = 0xB95B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUrlCheckConfig"; using Fn = Fn_SetUrlCheckConfig; };
    static ::System::Void SetUrlCheckConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_SETURLCHECKCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_SETURLCHECKCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableDebugLogger = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableDebugLogger { static constexpr ::std::uintptr_t rva = 0xB95B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableDebugLogger"; using Fn = Fn_EnableDebugLogger; };
    static ::System::Void EnableDebugLogger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ENABLEDEBUGLOGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ENABLEDEBUGLOGGER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHostResolveInfo = ::System::Int32 (*)(::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoResolverCallback*, const ::MethodInfo*);
    struct Hook_GetHostResolveInfo { static constexpr ::std::uintptr_t rva = 0xB95B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHostResolveInfo"; using Fn = Fn_GetHostResolveInfo; };
    static ::System::Int32 GetHostResolveInfo(::System::String* a1, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoResolverCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_GETHOSTRESOLVEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoResolverCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_GETHOSTRESOLVEINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateResolverTaskID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GenerateResolverTaskID { static constexpr ::std::uintptr_t rva = 0xB95BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateResolverTaskID"; using Fn = Fn_GenerateResolverTaskID; };
    static ::System::Int32 GenerateResolverTaskID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_GENERATERESOLVERTASKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_GENERATERESOLVERTASKID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitEnv = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_InitEnv { static constexpr ::std::uintptr_t rva = 0xB95A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEnv"; using Fn = Fn_InitEnv; };
    static ::System::Int32 InitEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_INITENV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_INITENV_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StopMTRProc = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StopMTRProc { static constexpr ::std::uintptr_t rva = 0xB95BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopMTRProc"; using Fn = Fn_StopMTRProc; };
    static ::System::Void StopMTRProc(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPMTRPROC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPMTRPROC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopUrlUsageProc = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StopUrlUsageProc { static constexpr ::std::uintptr_t rva = 0xB95C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopUrlUsageProc"; using Fn = Fn_StopUrlUsageProc; };
    static ::System::Void StopUrlUsageProc(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPURLUSAGEPROC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPURLUSAGEPROC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnQuitting = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnQuitting { static constexpr ::std::uintptr_t rva = 0xB95C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnQuitting"; using Fn = Fn_OnQuitting; };
    static ::System::Void OnQuitting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ONQUITTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ONQUITTING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StopAllTasks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StopAllTasks { static constexpr ::std::uintptr_t rva = 0xB95C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAllTasks"; using Fn = Fn_StopAllTasks; };
    static ::System::Void StopAllTasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPALLTASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_STOPALLTASKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ResetMTRRunningTaskID = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetMTRRunningTaskID { static constexpr ::std::uintptr_t rva = 0xB95C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetMTRRunningTaskID"; using Fn = Fn_ResetMTRRunningTaskID; };
    static ::System::Void ResetMTRRunningTaskID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_RESETMTRRUNNINGTASKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_RESETMTRRUNNINGTASKID_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PostMTRTask = ::System::Void (*)(::System::Int32, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PostMTRTask { static constexpr ::std::uintptr_t rva = 0xB95A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostMTRTask"; using Fn = Fn_PostMTRTask; };
    static ::System::Void PostMTRTask(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Single a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_POSTMTRTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_POSTMTRTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_CouldInsertMTRTask = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CouldInsertMTRTask { static constexpr ::std::uintptr_t rva = 0xB959F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CouldInsertMTRTask"; using Fn = Fn_CouldInsertMTRTask; };
    static ::System::Boolean CouldInsertMTRTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_COULDINSERTMTRTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_COULDINSERTMTRTASK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PeekMTRTask = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRTask* (*)(const ::MethodInfo*);
    struct Hook_PeekMTRTask { static constexpr ::std::uintptr_t rva = 0xB95C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PeekMTRTask"; using Fn = Fn_PeekMTRTask; };
    static ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRTask* PeekMTRTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_PEEKMTRTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRTask* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_PEEKMTRTASK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResetUrlRunningTaskID = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetUrlRunningTaskID { static constexpr ::std::uintptr_t rva = 0xB95CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetUrlRunningTaskID"; using Fn = Fn_ResetUrlRunningTaskID; };
    static ::System::Void ResetUrlRunningTaskID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_RESETURLRUNNINGTASKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_RESETURLRUNNINGTASKID_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PostUrlTask = ::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PostUrlTask { static constexpr ::std::uintptr_t rva = 0xB95AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostUrlTask"; using Fn = Fn_PostUrlTask; };
    static ::System::Void PostUrlTask(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Single a7, ::System::Int32 a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_POSTURLTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_POSTURLTASK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_CouldInsertUrlTask = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CouldInsertUrlTask { static constexpr ::std::uintptr_t rva = 0xB95AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CouldInsertUrlTask"; using Fn = Fn_CouldInsertUrlTask; };
    static ::System::Boolean CouldInsertUrlTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_COULDINSERTURLTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_COULDINSERTURLTASK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PeekUrlTask = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__UrlCheckTask* (*)(const ::MethodInfo*);
    struct Hook_PeekUrlTask { static constexpr ::std::uintptr_t rva = 0xB95CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PeekUrlTask"; using Fn = Fn_PeekUrlTask; };
    static ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__UrlCheckTask* PeekUrlTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_PEEKURLTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MTR::MiHoYoMTRInterface__UrlCheckTask* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_PEEKURLTASK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddMTRResult = ::System::Void (*)(::System::Int32, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback*, const ::MethodInfo*);
    struct Hook_AddMTRResult { static constexpr ::std::uintptr_t rva = 0xB95CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMTRResult"; using Fn = Fn_AddMTRResult; };
    static ::System::Void AddMTRResult(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ADDMTRRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoMTRCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ADDMTRRESULT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddUrlCheckResult = ::System::Void (*)(::System::Int32, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback*, const ::MethodInfo*);
    struct Hook_AddUrlCheckResult { static constexpr ::std::uintptr_t rva = 0xB95CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUrlCheckResult"; using Fn = Fn_AddUrlCheckResult; };
    static ::System::Void AddUrlCheckResult(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ADDURLCHECKRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ADDURLCHECKRESULT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddResolverResult = ::System::Void (*)(::System::Int32, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoResolverCallback*, const ::MethodInfo*);
    struct Hook_AddResolverResult { static constexpr ::std::uintptr_t rva = 0xB95CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddResolverResult"; using Fn = Fn_AddResolverResult; };
    static ::System::Void AddResolverResult(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoResolverCallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ADDRESOLVERRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoResolverCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_ADDRESOLVERRESULT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MiHoYoMTR_CreateMTRHandle = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_CreateMTRHandle { static constexpr ::std::uintptr_t rva = 0xB95BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_CreateMTRHandle"; using Fn = Fn_MiHoYoMTR_CreateMTRHandle; };
    static ::System::Int32 MiHoYoMTR_CreateMTRHandle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_CREATEMTRHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_CREATEMTRHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MiHoYoMTR_RequestMTRTaskID = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_RequestMTRTaskID { static constexpr ::std::uintptr_t rva = 0xB95A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_RequestMTRTaskID"; using Fn = Fn_MiHoYoMTR_RequestMTRTaskID; };
    static ::System::Int32 MiHoYoMTR_RequestMTRTaskID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_REQUESTMTRTASKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_REQUESTMTRTASKID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MiHoYoMTR_DoMTRSync = ::System::IntPtr (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_DoMTRSync { static constexpr ::std::uintptr_t rva = 0xB95CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_DoMTRSync"; using Fn = Fn_MiHoYoMTR_DoMTRSync; };
    static ::System::IntPtr MiHoYoMTR_DoMTRSync(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Single a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_DOMTRSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_DOMTRSYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_MiHoYoMTR_ReleaseMTRResult = ::System::Void (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_ReleaseMTRResult { static constexpr ::std::uintptr_t rva = 0xB95CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_ReleaseMTRResult"; using Fn = Fn_MiHoYoMTR_ReleaseMTRResult; };
    static ::System::Void MiHoYoMTR_ReleaseMTRResult(::System::Int32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEMTRRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEMTRRESULT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MiHoYoMTR_StopMTRTask = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_StopMTRTask { static constexpr ::std::uintptr_t rva = 0xB95C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_StopMTRTask"; using Fn = Fn_MiHoYoMTR_StopMTRTask; };
    static ::System::Void MiHoYoMTR_StopMTRTask(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_STOPMTRTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_STOPMTRTASK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MiHoYoMTR_RequestUrlUsageTaskID = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_RequestUrlUsageTaskID { static constexpr ::std::uintptr_t rva = 0xB95ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_RequestUrlUsageTaskID"; using Fn = Fn_MiHoYoMTR_RequestUrlUsageTaskID; };
    static ::System::Int32 MiHoYoMTR_RequestUrlUsageTaskID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_REQUESTURLUSAGETASKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_REQUESTURLUSAGETASKID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MiHoYoMTR_CheckUrlUsageSync = ::System::IntPtr (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_CheckUrlUsageSync { static constexpr ::std::uintptr_t rva = 0xB95D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_CheckUrlUsageSync"; using Fn = Fn_MiHoYoMTR_CheckUrlUsageSync; };
    static ::System::IntPtr MiHoYoMTR_CheckUrlUsageSync(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Single a7, ::System::Int32 a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_CHECKURLUSAGESYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_CHECKURLUSAGESYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_MiHoYoMTR_ReleaseUrlUsageResult = ::System::Void (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_ReleaseUrlUsageResult { static constexpr ::std::uintptr_t rva = 0xB95D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_ReleaseUrlUsageResult"; using Fn = Fn_MiHoYoMTR_ReleaseUrlUsageResult; };
    static ::System::Void MiHoYoMTR_ReleaseUrlUsageResult(::System::Int32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEURLUSAGERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEURLUSAGERESULT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MiHoYoMTR_StopUrlUsageTask = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_StopUrlUsageTask { static constexpr ::std::uintptr_t rva = 0xB95C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_StopUrlUsageTask"; using Fn = Fn_MiHoYoMTR_StopUrlUsageTask; };
    static ::System::Void MiHoYoMTR_StopUrlUsageTask(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_STOPURLUSAGETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_STOPURLUSAGETASK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MiHoYoMTR_GetLocalDNSs = ::System::IntPtr (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_GetLocalDNSs { static constexpr ::std::uintptr_t rva = 0xB95B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_GetLocalDNSs"; using Fn = Fn_MiHoYoMTR_GetLocalDNSs; };
    static ::System::IntPtr MiHoYoMTR_GetLocalDNSs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_GETLOCALDNSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_GETLOCALDNSS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MiHoYoMTR_ReleaseDNSsResult = ::System::Void (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_ReleaseDNSsResult { static constexpr ::std::uintptr_t rva = 0xB95B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_ReleaseDNSsResult"; using Fn = Fn_MiHoYoMTR_ReleaseDNSsResult; };
    static ::System::Void MiHoYoMTR_ReleaseDNSsResult(::System::Int32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEDNSSRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEDNSSRESULT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MiHoYoMTR_SetMTRConfig = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_SetMTRConfig { static constexpr ::std::uintptr_t rva = 0xB95B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_SetMTRConfig"; using Fn = Fn_MiHoYoMTR_SetMTRConfig; };
    static ::System::Void MiHoYoMTR_SetMTRConfig(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_SETMTRCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_SETMTRCONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MiHoYoMTR_EnableDebugLogger = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_EnableDebugLogger { static constexpr ::std::uintptr_t rva = 0xB95B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_EnableDebugLogger"; using Fn = Fn_MiHoYoMTR_EnableDebugLogger; };
    static ::System::Void MiHoYoMTR_EnableDebugLogger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_ENABLEDEBUGLOGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_ENABLEDEBUGLOGGER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MiHoYoMTR_SetUrlCheckConfig = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_SetUrlCheckConfig { static constexpr ::std::uintptr_t rva = 0xB95B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_SetUrlCheckConfig"; using Fn = Fn_MiHoYoMTR_SetUrlCheckConfig; };
    static ::System::Void MiHoYoMTR_SetUrlCheckConfig(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_SETURLCHECKCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_SETURLCHECKCONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MiHoYoMTR_GetHostResolveInfo = ::System::IntPtr (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_GetHostResolveInfo { static constexpr ::std::uintptr_t rva = 0xB95D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_GetHostResolveInfo"; using Fn = Fn_MiHoYoMTR_GetHostResolveInfo; };
    static ::System::IntPtr MiHoYoMTR_GetHostResolveInfo(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_GETHOSTRESOLVEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_GETHOSTRESOLVEINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MiHoYoMTR_ReleaseHeapBuffer = ::System::Void (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_MiHoYoMTR_ReleaseHeapBuffer { static constexpr ::std::uintptr_t rva = 0xB95D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MiHoYoMTR_ReleaseHeapBuffer"; using Fn = Fn_MiHoYoMTR_ReleaseHeapBuffer; };
    static ::System::Void MiHoYoMTR_ReleaseHeapBuffer(::System::Int32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEHEAPBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MIHOYOMTR_RELEASEHEAPBUFFER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoMTRInterface) == 0x10, "MiHoYoMTRInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MTR
