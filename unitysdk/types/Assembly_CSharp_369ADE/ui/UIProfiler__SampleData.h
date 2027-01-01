#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIProfiler__SampleType.h"

#define RPG_CLIENT_UIPROFILER_SAMPLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF89F9B0)
#define RPG_CLIENT_UIPROFILER_SAMPLEDATA_GET_SAMPLETYPE_OFFSET UNITYSDK_OFFSET(0xF8A0310)
#define RPG_CLIENT_UIPROFILER_SAMPLEDATA_BEGIN_OFFSET UNITYSDK_OFFSET(0xF89F9C0)
#define RPG_CLIENT_UIPROFILER_SAMPLEDATA_END_OFFSET UNITYSDK_OFFSET(0xF89FCA0)
#define RPG_CLIENT_UIPROFILER_SAMPLEDATA_GETNAME_OFFSET UNITYSDK_OFFSET(0xF8A0350)
#define RPG_CLIENT_UIPROFILER_SAMPLEDATA_GETDELTATIME_OFFSET UNITYSDK_OFFSET(0xF8A0390)
#define RPG_CLIENT_UIPROFILER_SAMPLEDATA_GETFRAMECOUNT_OFFSET UNITYSDK_OFFSET(0xF8A0400)
#define RPG_CLIENT_UIPROFILER_SAMPLEDATA_NOTIFYSAMPLEDATA_OFFSET UNITYSDK_OFFSET(0xF89FD30)
#define RPG_CLIENT_UIPROFILER_SAMPLEDATA_LOGSAMPLEDATA_OFFSET UNITYSDK_OFFSET(0xF89FCF0)

namespace RPG::Client {
namespace offsets {
struct UIProfiler__SampleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76526u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x10u;
    static constexpr ::std::size_t kField_m_BeginFrame = 0x18u;
    static constexpr ::std::size_t kField_m_Type = 0x1Cu;
    static constexpr ::std::size_t kField_m_EndFrame = 0x20u;
    static constexpr ::std::size_t kField_m_BeginTime = 0x24u;
    static constexpr ::std::size_t kField_m_EndTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF89F9B0u;
    static constexpr ::std::uintptr_t kRva_get_SampleType = 0xF8A0310u;
    static constexpr ::std::uintptr_t kRva_Begin = 0xF89F9C0u;
    static constexpr ::std::uintptr_t kRva_End = 0xF89FCA0u;
    static constexpr ::std::uintptr_t kRva_GetName = 0xF8A0350u;
    static constexpr ::std::uintptr_t kRva_GetDeltaTime = 0xF8A0390u;
    static constexpr ::std::uintptr_t kRva_GetFrameCount = 0xF8A0400u;
    static constexpr ::std::uintptr_t kRva_NotifySampleData = 0xF89FD30u;
    static constexpr ::std::uintptr_t kRva_LogSampleData = 0xF89FCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIProfiler__SampleData_TypeDefinitionIndex = 76526u;
#pragma pack(push, 1)
class UIProfiler__SampleData : public ::Il2CppObject {
public:
    ::System::String* m_Name; // 0x10
    ::System::Int32 m_BeginFrame; // 0x18
    ::RPG::Client::UIProfiler__SampleType m_Type; // 0x1C
    ::System::Int32 m_EndFrame; // 0x20
    ::System::Single m_BeginTime; // 0x24
    ::System::Single m_EndTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF89F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_SAMPLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_SAMPLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SampleType = ::RPG::Client::UIProfiler__SampleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SampleType { static constexpr ::std::uintptr_t rva = 0xF8A0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SampleType"; using Fn = Fn_get_SampleType; };
    ::RPG::Client::UIProfiler__SampleType get_SampleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_SAMPLEDATA_GET_SAMPLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIProfiler__SampleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_SAMPLEDATA_GET_SAMPLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, ::RPG::Client::UIProfiler__SampleType, ::System::String*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0xF89F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(::RPG::Client::UIProfiler__SampleType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_SAMPLEDATA_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIProfiler__SampleType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_SAMPLEDATA_BEGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0xF89FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_SAMPLEDATA_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_SAMPLEDATA_END_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xF8A0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::String* GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_SAMPLEDATA_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_SAMPLEDATA_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeltaTime { static constexpr ::std::uintptr_t rva = 0xF8A0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeltaTime"; using Fn = Fn_GetDeltaTime; };
    ::System::Single GetDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_SAMPLEDATA_GETDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_SAMPLEDATA_GETDELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrameCount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrameCount { static constexpr ::std::uintptr_t rva = 0xF8A0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrameCount"; using Fn = Fn_GetFrameCount; };
    ::System::Single GetFrameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_SAMPLEDATA_GETFRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_SAMPLEDATA_GETFRAMECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifySampleData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifySampleData { static constexpr ::std::uintptr_t rva = 0xF89FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifySampleData"; using Fn = Fn_NotifySampleData; };
    ::System::Void NotifySampleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_SAMPLEDATA_NOTIFYSAMPLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_SAMPLEDATA_NOTIFYSAMPLEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogSampleData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LogSampleData { static constexpr ::std::uintptr_t rva = 0xF89FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogSampleData"; using Fn = Fn_LogSampleData; };
    ::System::Void LogSampleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROFILER_SAMPLEDATA_LOGSAMPLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROFILER_SAMPLEDATA_LOGSAMPLEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIProfiler__SampleData) == 0x30, "UIProfiler__SampleData size mismatch");
static_assert(offsetof(UIProfiler__SampleData, m_Name) == 0x10, "UIProfiler__SampleData.m_Name offset mismatch");
static_assert(offsetof(UIProfiler__SampleData, m_BeginFrame) == 0x18, "UIProfiler__SampleData.m_BeginFrame offset mismatch");
static_assert(offsetof(UIProfiler__SampleData, m_Type) == 0x1C, "UIProfiler__SampleData.m_Type offset mismatch");
static_assert(offsetof(UIProfiler__SampleData, m_EndFrame) == 0x20, "UIProfiler__SampleData.m_EndFrame offset mismatch");
static_assert(offsetof(UIProfiler__SampleData, m_BeginTime) == 0x24, "UIProfiler__SampleData.m_BeginTime offset mismatch");
static_assert(offsetof(UIProfiler__SampleData, m_EndTime) == 0x28, "UIProfiler__SampleData.m_EndTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
