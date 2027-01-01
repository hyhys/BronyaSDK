#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Profiler_B21DE0/ProfileUtility__Key.h"
#include "unitysdk/types/RPG_Profiler_B21DE0/ProfileUtility__LoadReason.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define RPG_PROFILEUTILITY_LOADINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20D3BA90)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x20D3B8B0)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x20D3A8D0)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_SERIALID_OFFSET UNITYSDK_OFFSET(0x20D3B8D0)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_SAMPLENAME_OFFSET UNITYSDK_OFFSET(0x20D3B8E0)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0x20D3B8F0)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x20D3B900)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_REASON_OFFSET UNITYSDK_OFFSET(0x20D3B910)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_FRAMEDURATION_OFFSET UNITYSDK_OFFSET(0x20D3B920)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_BEGINFRAME_OFFSET UNITYSDK_OFFSET(0x20D3B930)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_ENDFRAME_OFFSET UNITYSDK_OFFSET(0x20D3B940)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x20D3B950)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x20D3B960)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x20D3B970)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_BEGINDATETIME_OFFSET UNITYSDK_OFFSET(0x20D3B980)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_ENDDATETIME_OFFSET UNITYSDK_OFFSET(0x20D3B990)
#define RPG_PROFILEUTILITY_LOADINGDATA_GET_NEXTNODE_OFFSET UNITYSDK_OFFSET(0x20D3B9A0)
#define RPG_PROFILEUTILITY_LOADINGDATA_SET_NEXTNODE_OFFSET UNITYSDK_OFFSET(0x20D3B9B0)
#define RPG_PROFILEUTILITY_LOADINGDATA_BEGIN_OFFSET UNITYSDK_OFFSET(0x20D3A070)
#define RPG_PROFILEUTILITY_LOADINGDATA_END_OFFSET UNITYSDK_OFFSET(0x20D3A480)
#define RPG_PROFILEUTILITY_LOADINGDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x20D3B9C0)

namespace RPG {
namespace offsets {
struct ProfileUtility__LoadingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36838u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Key = 0x10u;
    static constexpr ::std::size_t kField_m_NextNode = 0x20u;
    static constexpr ::std::size_t kField_m_BeginFrame = 0x28u;
    static constexpr ::std::size_t kField_m_BeginTime = 0x2Cu;
    static constexpr ::std::size_t kField_m_SerialId = 0x30u;
    static constexpr ::std::size_t kField_m_EndTime = 0x34u;
    static constexpr ::std::size_t kField_m_BeginDateTime = 0x38u;
    static constexpr ::std::size_t kField_m_Level = 0x40u;
    static constexpr ::std::size_t kField_m_Reason = 0x44u;
    static constexpr ::std::size_t kField_m_EndFrame = 0x48u;
    static constexpr ::std::size_t kField_m_EndDateTime = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D3BA90u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x20D3B8B0u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x20D3A8D0u;
    static constexpr ::std::uintptr_t kRva_get_SerialId = 0x20D3B8D0u;
    static constexpr ::std::uintptr_t kRva_get_SampleName = 0x20D3B8E0u;
    static constexpr ::std::uintptr_t kRva_get_Detail = 0x20D3B8F0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x20D3B900u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0x20D3B910u;
    static constexpr ::std::uintptr_t kRva_get_FrameDuration = 0x20D3B920u;
    static constexpr ::std::uintptr_t kRva_get_BeginFrame = 0x20D3B930u;
    static constexpr ::std::uintptr_t kRva_get_EndFrame = 0x20D3B940u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x20D3B950u;
    static constexpr ::std::uintptr_t kRva_get_BeginTime = 0x20D3B960u;
    static constexpr ::std::uintptr_t kRva_get_EndTime = 0x20D3B970u;
    static constexpr ::std::uintptr_t kRva_get_BeginDateTime = 0x20D3B980u;
    static constexpr ::std::uintptr_t kRva_get_EndDateTime = 0x20D3B990u;
    static constexpr ::std::uintptr_t kRva_get_NextNode = 0x20D3B9A0u;
    static constexpr ::std::uintptr_t kRva_set_NextNode = 0x20D3B9B0u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x20D3A070u;
    static constexpr ::std::uintptr_t kRva_End = 0x20D3A480u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20D3B9C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfileUtility__LoadingData_TypeDefinitionIndex = 36838u;
#pragma pack(push, 1)
class ProfileUtility__LoadingData : public ::Il2CppObject {
public:
    ::RPG::ProfileUtility__Key m_Key; // 0x10
    ::RPG::ProfileUtility__LoadingData* m_NextNode; // 0x20
    ::System::Int32 m_BeginFrame; // 0x28
    ::System::Single m_BeginTime; // 0x2C
    ::System::Int32 m_SerialId; // 0x30
    ::System::Single m_EndTime; // 0x34
    ::System::DateTime m_BeginDateTime; // 0x38
    ::System::Int32 m_Level; // 0x40
    ::RPG::ProfileUtility__LoadReason m_Reason; // 0x44
    ::System::Int32 m_EndFrame; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::DateTime m_EndDateTime; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D3BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x20D3B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x20D3A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SerialId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerialId { static constexpr ::std::uintptr_t rva = 0x20D3B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerialId"; using Fn = Fn_get_SerialId; };
    ::System::Int32 get_SerialId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_SERIALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_SERIALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SampleName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SampleName { static constexpr ::std::uintptr_t rva = 0x20D3B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SampleName"; using Fn = Fn_get_SampleName; };
    ::System::String* get_SampleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_SAMPLENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_SAMPLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Detail = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Detail { static constexpr ::std::uintptr_t rva = 0x20D3B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Detail"; using Fn = Fn_get_Detail; };
    ::System::String* get_Detail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_DETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_DETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x20D3B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Int32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reason = ::RPG::ProfileUtility__LoadReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0x20D3B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::RPG::ProfileUtility__LoadReason get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::ProfileUtility__LoadReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrameDuration = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameDuration { static constexpr ::std::uintptr_t rva = 0x20D3B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameDuration"; using Fn = Fn_get_FrameDuration; };
    ::System::Int32 get_FrameDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_FRAMEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_FRAMEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginFrame = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginFrame { static constexpr ::std::uintptr_t rva = 0x20D3B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginFrame"; using Fn = Fn_get_BeginFrame; };
    ::System::Int32 get_BeginFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_BEGINFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_BEGINFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndFrame = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndFrame { static constexpr ::std::uintptr_t rva = 0x20D3B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndFrame"; using Fn = Fn_get_EndFrame; };
    ::System::Int32 get_EndFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_ENDFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_ENDFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x20D3B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTime { static constexpr ::std::uintptr_t rva = 0x20D3B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTime"; using Fn = Fn_get_BeginTime; };
    ::System::Single get_BeginTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_BEGINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_BEGINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTime { static constexpr ::std::uintptr_t rva = 0x20D3B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTime"; using Fn = Fn_get_EndTime; };
    ::System::Single get_EndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_ENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_ENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginDateTime { static constexpr ::std::uintptr_t rva = 0x20D3B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginDateTime"; using Fn = Fn_get_BeginDateTime; };
    ::System::DateTime get_BeginDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_BEGINDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_BEGINDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndDateTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndDateTime { static constexpr ::std::uintptr_t rva = 0x20D3B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndDateTime"; using Fn = Fn_get_EndDateTime; };
    ::System::DateTime get_EndDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_ENDDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_ENDDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextNode = ::RPG::ProfileUtility__LoadingData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextNode { static constexpr ::std::uintptr_t rva = 0x20D3B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextNode"; using Fn = Fn_get_NextNode; };
    ::RPG::ProfileUtility__LoadingData* get_NextNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_GET_NEXTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::ProfileUtility__LoadingData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_GET_NEXTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextNode = ::System::Void (*)(void*, ::RPG::ProfileUtility__LoadingData*, const ::MethodInfo*);
    struct Hook_set_NextNode { static constexpr ::std::uintptr_t rva = 0x20D3B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextNode"; using Fn = Fn_set_NextNode; };
    ::System::Void set_NextNode(::RPG::ProfileUtility__LoadingData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_SET_NEXTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::ProfileUtility__LoadingData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_SET_NEXTNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::RPG::ProfileUtility__LoadReason, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x20D3A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::RPG::ProfileUtility__LoadReason a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::RPG::ProfileUtility__LoadReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_BEGIN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_End = ::RPG::ProfileUtility__LoadingData* (*)(void*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x20D3A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::RPG::ProfileUtility__LoadingData* End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_END_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::ProfileUtility__LoadingData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_END_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20D3B9C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOADINGDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOADINGDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfileUtility__LoadingData) == 0x58, "ProfileUtility__LoadingData size mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_Key) == 0x10, "ProfileUtility__LoadingData.m_Key offset mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_NextNode) == 0x20, "ProfileUtility__LoadingData.m_NextNode offset mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_BeginFrame) == 0x28, "ProfileUtility__LoadingData.m_BeginFrame offset mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_BeginTime) == 0x2C, "ProfileUtility__LoadingData.m_BeginTime offset mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_SerialId) == 0x30, "ProfileUtility__LoadingData.m_SerialId offset mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_EndTime) == 0x34, "ProfileUtility__LoadingData.m_EndTime offset mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_BeginDateTime) == 0x38, "ProfileUtility__LoadingData.m_BeginDateTime offset mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_Level) == 0x40, "ProfileUtility__LoadingData.m_Level offset mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_Reason) == 0x44, "ProfileUtility__LoadingData.m_Reason offset mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_EndFrame) == 0x48, "ProfileUtility__LoadingData.m_EndFrame offset mismatch");
static_assert(offsetof(ProfileUtility__LoadingData, m_EndDateTime) == 0x50, "ProfileUtility__LoadingData.m_EndDateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
