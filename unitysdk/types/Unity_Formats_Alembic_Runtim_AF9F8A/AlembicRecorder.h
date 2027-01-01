#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aeContext.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CTOR_OFFSET UNITYSDK_OFFSET(0x2130E170)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x21327EE0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x21327EF0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_TARGETBRANCH_OFFSET UNITYSDK_OFFSET(0x21327F00)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SET_TARGETBRANCH_OFFSET UNITYSDK_OFFSET(0x21327F60)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_RECORDING_OFFSET UNITYSDK_OFFSET(0x21327FC0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x21327FD0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x21327FE0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GETTARGETS_OFFSET UNITYSDK_OFFSET(0x21327FF0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GETCURRENTTIMESAMPLINGINDEX_OFFSET UNITYSDK_OFFSET(0x21328220)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CONSTRUCTTREE_OFFSET UNITYSDK_OFFSET(0x213282D0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SETUPCAPTURERTABLE_OFFSET UNITYSDK_OFFSET(0x213284E0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SETUPCOMPONENTCAPTURER_OFFSET UNITYSDK_OFFSET(0x21328CB0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_UPDATECAPTURENODES_OFFSET UNITYSDK_OFFSET(0x213293A0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2130E090)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_BEGINRECORDING_OFFSET UNITYSDK_OFFSET(0x2130CB50)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ENDRECORDING_OFFSET UNITYSDK_OFFSET(0x2130D410)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_PROCESSRECORDING_OFFSET UNITYSDK_OFFSET(0x2130D5C0)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47618u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_settings = 0x10u;
    static constexpr ::std::size_t kField_m_ctx = 0x18u;
    static constexpr ::std::size_t kField_m_root = 0x20u;
    static constexpr ::std::size_t kField_m_nodes = 0x28u;
    static constexpr ::std::size_t kField_m_newNodes = 0x30u;
    static constexpr ::std::size_t kField_m_iidToRemove = 0x38u;
    static constexpr ::std::size_t kField_m_lastTimeSamplingIndex = 0x40u;
    static constexpr ::std::size_t kField_m_startFrameOfLastTimeSampling = 0x44u;
    static constexpr ::std::size_t kField_m_recording = 0x48u;
    static constexpr ::std::size_t kField_m_time = 0x4Cu;
    static constexpr ::std::size_t kField_m_timePrev = 0x50u;
    static constexpr ::std::size_t kField_m_elapsed = 0x54u;
    static constexpr ::std::size_t kField_m_frameCount = 0x58u;
    static constexpr ::std::size_t kField_m_capturerTable = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2130E170u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x21327EE0u;
    static constexpr ::std::uintptr_t kRva_set_Settings = 0x21327EF0u;
    static constexpr ::std::uintptr_t kRva_get_TargetBranch = 0x21327F00u;
    static constexpr ::std::uintptr_t kRva_set_TargetBranch = 0x21327F60u;
    static constexpr ::std::uintptr_t kRva_get_Recording = 0x21327FC0u;
    static constexpr ::std::uintptr_t kRva_get_FrameCount = 0x21327FD0u;
    static constexpr ::std::uintptr_t kRva_set_FrameCount = 0x21327FE0u;
    static constexpr ::std::uintptr_t kRva_GetTargets = 0x21327FF0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTimeSamplingIndex = 0x21328220u;
    static constexpr ::std::uintptr_t kRva_ConstructTree = 0x213282D0u;
    static constexpr ::std::uintptr_t kRva_SetupCapturerTable = 0x213284E0u;
    static constexpr ::std::uintptr_t kRva_SetupComponentCapturer = 0x21328CB0u;
    static constexpr ::std::uintptr_t kRva_UpdateCaptureNodes = 0x213293A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2130E090u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BeginRecording = 0x2130CB50u;
    static constexpr ::std::uintptr_t kRva_EndRecording = 0x2130D410u;
    static constexpr ::std::uintptr_t kRva_ProcessRecording = 0x2130D5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder_TypeDefinitionIndex = 47618u;
#pragma pack(push, 1)
class AlembicRecorder : public ::Il2CppObject {
public:
    using MeshBuffer = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer;
    using ClothBuffer = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__ClothBuffer;
    using RootCapturer = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__RootCapturer;
    using TransformCapturer = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__TransformCapturer;
    using CameraCapturer = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CameraCapturer;
    using MeshCapturer = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshCapturer;
    using SkinnedMeshCapturer = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__SkinnedMeshCapturer;
    using ParticleCapturer = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__ParticleCapturer;
    using CaptureNode = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CaptureNode;
    using CapturerRecord = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CapturerRecord;
    using u_u_c = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__u_u_c;
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings* m_settings; // 0x10
    ::UnityEngine::Formats::Alembic::Sdk::aeContext m_ctx; // 0x18
    ::UnityEngine::Formats::Alembic::Util::ComponentCapturer* m_root; // 0x20
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CaptureNode*>* m_nodes; // 0x28
    ::Il2CppList<::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CaptureNode*>* m_newNodes; // 0x30
    ::Il2CppList<::System::Int32>* m_iidToRemove; // 0x38
    ::System::Int32 m_lastTimeSamplingIndex; // 0x40
    ::System::Int32 m_startFrameOfLastTimeSampling; // 0x44
    ::System::Boolean m_recording; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single m_time; // 0x4C
    ::System::Single m_timePrev; // 0x50
    ::System::Single m_elapsed; // 0x54
    ::System::Int32 m_frameCount; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppDictionary<::System::Type*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CapturerRecord*>* m_capturerTable; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2130E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Settings = ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x21327EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_SETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Settings = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*);
    struct Hook_set_Settings { static constexpr ::std::uintptr_t rva = 0x21327EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Settings"; using Fn = Fn_set_Settings; };
    ::System::Void set_Settings(::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SET_SETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SET_SETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetBranch = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetBranch { static constexpr ::std::uintptr_t rva = 0x21327F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetBranch"; using Fn = Fn_get_TargetBranch; };
    ::UnityEngine::GameObject* get_TargetBranch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_TARGETBRANCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_TARGETBRANCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetBranch = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_TargetBranch { static constexpr ::std::uintptr_t rva = 0x21327F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetBranch"; using Fn = Fn_set_TargetBranch; };
    ::System::Void set_TargetBranch(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SET_TARGETBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SET_TARGETBRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Recording = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Recording { static constexpr ::std::uintptr_t rva = 0x21327FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Recording"; using Fn = Fn_get_Recording; };
    ::System::Boolean get_Recording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_RECORDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_RECORDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrameCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameCount { static constexpr ::std::uintptr_t rva = 0x21327FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameCount"; using Fn = Fn_get_FrameCount; };
    ::System::Int32 get_FrameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_FRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GET_FRAMECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FrameCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FrameCount { static constexpr ::std::uintptr_t rva = 0x21327FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FrameCount"; using Fn = Fn_set_FrameCount; };
    ::System::Void set_FrameCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SET_FRAMECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SET_FRAMECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTargets = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetTargets { static constexpr ::std::uintptr_t rva = 0x21327FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargets"; using Fn = Fn_GetTargets; };
    ::Il2CppArray<::UnityEngine::Component*>* GetTargets(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GETTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GETTARGETS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentTimeSamplingIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentTimeSamplingIndex { static constexpr ::std::uintptr_t rva = 0x21328220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTimeSamplingIndex"; using Fn = Fn_GetCurrentTimeSamplingIndex; };
    ::System::Int32 GetCurrentTimeSamplingIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GETCURRENTTIMESAMPLINGINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_GETCURRENTTIMESAMPLINGINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConstructTree = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CaptureNode* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ConstructTree { static constexpr ::std::uintptr_t rva = 0x213282D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConstructTree"; using Fn = Fn_ConstructTree; };
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CaptureNode* ConstructTree(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CONSTRUCTTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CaptureNode* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CONSTRUCTTREE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupCapturerTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupCapturerTable { static constexpr ::std::uintptr_t rva = 0x213284E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCapturerTable"; using Fn = Fn_SetupCapturerTable; };
    ::System::Void SetupCapturerTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SETUPCAPTURERTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SETUPCAPTURERTABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupComponentCapturer = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CaptureNode*, const ::MethodInfo*);
    struct Hook_SetupComponentCapturer { static constexpr ::std::uintptr_t rva = 0x21328CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupComponentCapturer"; using Fn = Fn_SetupComponentCapturer; };
    ::System::Void SetupComponentCapturer(::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CaptureNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SETUPCOMPONENTCAPTURER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CaptureNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SETUPCOMPONENTCAPTURER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCaptureNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCaptureNodes { static constexpr ::std::uintptr_t rva = 0x213293A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCaptureNodes"; using Fn = Fn_UpdateCaptureNodes; };
    ::System::Void UpdateCaptureNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_UPDATECAPTURENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_UPDATECAPTURENODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2130E090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BeginRecording = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BeginRecording { static constexpr ::std::uintptr_t rva = 0x2130CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginRecording"; using Fn = Fn_BeginRecording; };
    ::System::Boolean BeginRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_BEGINRECORDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_BEGINRECORDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EndRecording = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndRecording { static constexpr ::std::uintptr_t rva = 0x2130D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndRecording"; using Fn = Fn_EndRecording; };
    ::System::Void EndRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ENDRECORDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ENDRECORDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessRecording = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessRecording { static constexpr ::std::uintptr_t rva = 0x2130D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessRecording"; using Fn = Fn_ProcessRecording; };
    ::System::Void ProcessRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_PROCESSRECORDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_PROCESSRECORDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder) == 0x68, "AlembicRecorder size mismatch");
static_assert(offsetof(AlembicRecorder, m_settings) == 0x10, "AlembicRecorder.m_settings offset mismatch");
static_assert(offsetof(AlembicRecorder, m_ctx) == 0x18, "AlembicRecorder.m_ctx offset mismatch");
static_assert(offsetof(AlembicRecorder, m_root) == 0x20, "AlembicRecorder.m_root offset mismatch");
static_assert(offsetof(AlembicRecorder, m_nodes) == 0x28, "AlembicRecorder.m_nodes offset mismatch");
static_assert(offsetof(AlembicRecorder, m_newNodes) == 0x30, "AlembicRecorder.m_newNodes offset mismatch");
static_assert(offsetof(AlembicRecorder, m_iidToRemove) == 0x38, "AlembicRecorder.m_iidToRemove offset mismatch");
static_assert(offsetof(AlembicRecorder, m_lastTimeSamplingIndex) == 0x40, "AlembicRecorder.m_lastTimeSamplingIndex offset mismatch");
static_assert(offsetof(AlembicRecorder, m_startFrameOfLastTimeSampling) == 0x44, "AlembicRecorder.m_startFrameOfLastTimeSampling offset mismatch");
static_assert(offsetof(AlembicRecorder, m_recording) == 0x48, "AlembicRecorder.m_recording offset mismatch");
static_assert(offsetof(AlembicRecorder, m_time) == 0x4C, "AlembicRecorder.m_time offset mismatch");
static_assert(offsetof(AlembicRecorder, m_timePrev) == 0x50, "AlembicRecorder.m_timePrev offset mismatch");
static_assert(offsetof(AlembicRecorder, m_elapsed) == 0x54, "AlembicRecorder.m_elapsed offset mismatch");
static_assert(offsetof(AlembicRecorder, m_frameCount) == 0x58, "AlembicRecorder.m_frameCount offset mismatch");
static_assert(offsetof(AlembicRecorder, m_capturerTable) == 0x60, "AlembicRecorder.m_capturerTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
