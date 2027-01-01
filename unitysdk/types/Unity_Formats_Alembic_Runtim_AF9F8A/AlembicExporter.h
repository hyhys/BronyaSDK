#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2130E120)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_RECORDER_OFFSET UNITYSDK_OFFSET(0x2130C9A0)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_CAPTUREONSTART_OFFSET UNITYSDK_OFFSET(0x2130C9B0)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_SET_CAPTUREONSTART_OFFSET UNITYSDK_OFFSET(0x2130C9C0)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_IGNOREFIRSTFRAME_OFFSET UNITYSDK_OFFSET(0x2130C9D0)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_SET_IGNOREFIRSTFRAME_OFFSET UNITYSDK_OFFSET(0x2130C9E0)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_MAXCAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0x2130C9F0)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_SET_MAXCAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0x2130CA00)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_INITIALIZEOUTPUTPATH_OFFSET UNITYSDK_OFFSET(0x2130CA10)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_PROCESSRECORDING_OFFSET UNITYSDK_OFFSET(0x2130CAB0)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_BEGINRECORDING_OFFSET UNITYSDK_OFFSET(0x2130CB10)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ENDRECORDING_OFFSET UNITYSDK_OFFSET(0x2130D3F0)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONESHOT_OFFSET UNITYSDK_OFFSET(0x2130D560)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2130DF20)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_START_OFFSET UNITYSDK_OFFSET(0x2130DF30)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_UPDATE_OFFSET UNITYSDK_OFFSET(0x2130DF70)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x2130DFE0)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x2130E000)

namespace UnityEngine::Formats::Alembic::Exporter {
namespace offsets {
struct AlembicExporter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47749u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_recorder = 0x18u;
    static constexpr ::std::size_t kField_m_captureOnStart = 0x20u;
    static constexpr ::std::size_t kField_m_ignoreFirstFrame = 0x21u;
    static constexpr ::std::size_t kField_m_maxCaptureFrame = 0x24u;
    static constexpr ::std::size_t kField_m_prevFrame = 0x28u;
    static constexpr ::std::size_t kField_m_firstFrame = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2130E120u;
    static constexpr ::std::uintptr_t kRva_get_Recorder = 0x2130C9A0u;
    static constexpr ::std::uintptr_t kRva_get_CaptureOnStart = 0x2130C9B0u;
    static constexpr ::std::uintptr_t kRva_set_CaptureOnStart = 0x2130C9C0u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreFirstFrame = 0x2130C9D0u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreFirstFrame = 0x2130C9E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxCaptureFrame = 0x2130C9F0u;
    static constexpr ::std::uintptr_t kRva_set_MaxCaptureFrame = 0x2130CA00u;
    static constexpr ::std::uintptr_t kRva_InitializeOutputPath = 0x2130CA10u;
    static constexpr ::std::uintptr_t kRva_ProcessRecording = 0x2130CAB0u;
    static constexpr ::std::uintptr_t kRva_BeginRecording = 0x2130CB10u;
    static constexpr ::std::uintptr_t kRva_EndRecording = 0x2130D3F0u;
    static constexpr ::std::uintptr_t kRva_OneShot = 0x2130D560u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2130DF20u;
    static constexpr ::std::uintptr_t kRva_Start = 0x2130DF30u;
    static constexpr ::std::uintptr_t kRva_Update = 0x2130DF70u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x2130DFE0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x2130E000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicExporter_TypeDefinitionIndex = 47749u;
#pragma pack(push, 1)
class AlembicExporter : public ::UnityEngine::MonoBehaviour {
public:
    using m_ProcessRecording_d_u_18 = ::UnityEngine::Formats::Alembic::Exporter::AlembicExporter__m_ProcessRecording_d_u_18;
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorder* m_recorder; // 0x18
    ::System::Boolean m_captureOnStart; // 0x20
    ::System::Boolean m_ignoreFirstFrame; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 m_maxCaptureFrame; // 0x24
    ::System::Int32 m_prevFrame; // 0x28
    ::System::Boolean m_firstFrame; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2130E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Recorder = ::UnityEngine::Formats::Alembic::Util::AlembicRecorder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Recorder { static constexpr ::std::uintptr_t rva = 0x2130C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Recorder"; using Fn = Fn_get_Recorder; };
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorder* get_Recorder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_RECORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Util::AlembicRecorder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_RECORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CaptureOnStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaptureOnStart { static constexpr ::std::uintptr_t rva = 0x2130C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaptureOnStart"; using Fn = Fn_get_CaptureOnStart; };
    ::System::Boolean get_CaptureOnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_CAPTUREONSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_CAPTUREONSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CaptureOnStart = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CaptureOnStart { static constexpr ::std::uintptr_t rva = 0x2130C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CaptureOnStart"; using Fn = Fn_set_CaptureOnStart; };
    ::System::Void set_CaptureOnStart(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_SET_CAPTUREONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_SET_CAPTUREONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IgnoreFirstFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreFirstFrame { static constexpr ::std::uintptr_t rva = 0x2130C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreFirstFrame"; using Fn = Fn_get_IgnoreFirstFrame; };
    ::System::Boolean get_IgnoreFirstFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_IGNOREFIRSTFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_IGNOREFIRSTFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IgnoreFirstFrame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreFirstFrame { static constexpr ::std::uintptr_t rva = 0x2130C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreFirstFrame"; using Fn = Fn_set_IgnoreFirstFrame; };
    ::System::Void set_IgnoreFirstFrame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_SET_IGNOREFIRSTFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_SET_IGNOREFIRSTFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxCaptureFrame = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCaptureFrame { static constexpr ::std::uintptr_t rva = 0x2130C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCaptureFrame"; using Fn = Fn_get_MaxCaptureFrame; };
    ::System::Int32 get_MaxCaptureFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_MAXCAPTUREFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_GET_MAXCAPTUREFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxCaptureFrame = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxCaptureFrame { static constexpr ::std::uintptr_t rva = 0x2130CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCaptureFrame"; using Fn = Fn_set_MaxCaptureFrame; };
    ::System::Void set_MaxCaptureFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_SET_MAXCAPTUREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_SET_MAXCAPTUREFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeOutputPath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeOutputPath { static constexpr ::std::uintptr_t rva = 0x2130CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeOutputPath"; using Fn = Fn_InitializeOutputPath; };
    ::System::Void InitializeOutputPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_INITIALIZEOUTPUTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_INITIALIZEOUTPUTPATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessRecording = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessRecording { static constexpr ::std::uintptr_t rva = 0x2130CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessRecording"; using Fn = Fn_ProcessRecording; };
    ::System::Collections::IEnumerator* ProcessRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_PROCESSRECORDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_PROCESSRECORDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginRecording = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginRecording { static constexpr ::std::uintptr_t rva = 0x2130CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginRecording"; using Fn = Fn_BeginRecording; };
    ::System::Void BeginRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_BEGINRECORDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_BEGINRECORDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndRecording = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndRecording { static constexpr ::std::uintptr_t rva = 0x2130D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndRecording"; using Fn = Fn_EndRecording; };
    ::System::Void EndRecording(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ENDRECORDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ENDRECORDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OneShot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OneShot { static constexpr ::std::uintptr_t rva = 0x2130D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OneShot"; using Fn = Fn_OneShot; };
    ::System::Void OneShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONESHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONESHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2130DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x2130DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x2130DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x2130DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x2130E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicExporter) == 0x30, "AlembicExporter size mismatch");
static_assert(offsetof(AlembicExporter, m_recorder) == 0x18, "AlembicExporter.m_recorder offset mismatch");
static_assert(offsetof(AlembicExporter, m_captureOnStart) == 0x20, "AlembicExporter.m_captureOnStart offset mismatch");
static_assert(offsetof(AlembicExporter, m_ignoreFirstFrame) == 0x21, "AlembicExporter.m_ignoreFirstFrame offset mismatch");
static_assert(offsetof(AlembicExporter, m_maxCaptureFrame) == 0x24, "AlembicExporter.m_maxCaptureFrame offset mismatch");
static_assert(offsetof(AlembicExporter, m_prevFrame) == 0x28, "AlembicExporter.m_prevFrame offset mismatch");
static_assert(offsetof(AlembicExporter, m_firstFrame) == 0x2C, "AlembicExporter.m_firstFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Exporter
