#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_CAPTURESCENE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC1E430)
#define RPG_CUSTOMRP_CAPTURESCENE_CAPTURE_OFFSET UNITYSDK_OFFSET(0x1EC1D7C0)
#define RPG_CUSTOMRP_CAPTURESCENE_DUMPPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC1D9B0)
#define RPG_CUSTOMRP_CAPTURESCENE_CBSCENE_OFFSET UNITYSDK_OFFSET(0x1EC1DB20)
#define RPG_CUSTOMRP_CAPTURESCENE_CAPTURESCENEOUTPUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1EC1E2D0)
#define RPG_CUSTOMRP_CAPTURESCENE_CAPTURESCENEOUTPUT_OFFSET UNITYSDK_OFFSET(0x1EC1E330)
#define RPG_CUSTOMRP_CAPTURESCENE_QACAPTUREALL_OFFSET UNITYSDK_OFFSET(0x1EC1E380)
#define RPG_CUSTOMRP_CAPTURESCENE_QACAPTUREALL_OFFSET_2 UNITYSDK_OFFSET(0x1EC1E3D0)

namespace RPG::CustomRP {
namespace offsets {
struct CaptureScene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39187u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_size = 0x18u;
    static constexpr ::std::size_t kField_Width = 0x24u;
    static constexpr ::std::size_t kField_Height = 0x28u;
    static constexpr ::std::size_t kField_OutputWidth = 0x2Cu;
    static constexpr ::std::size_t kField_OutputHeight = 0x30u;
    static constexpr ::std::size_t kField_needPostProcess = 0x34u;
    static constexpr ::std::size_t kField_orthographic = 0x35u;
    static constexpr ::std::size_t kField_debugCapture = 0x36u;
    static constexpr ::std::size_t kField_QACaptureJson1 = 0x38u;
    static constexpr ::std::size_t kField_QACaptureJson2 = 0x40u;
    static constexpr ::std::size_t kField_posBackup = 0x48u;
    static constexpr ::std::size_t kField_rotBackup = 0x54u;
    static constexpr ::std::size_t kField_farPlaneBackup = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC1E430u;
    static constexpr ::std::uintptr_t kRva_Capture = 0x1EC1D7C0u;
    static constexpr ::std::uintptr_t kRva_m_DumpParams = 0x1EC1D9B0u;
    static constexpr ::std::uintptr_t kRva_m_CbScene = 0x1EC1DB20u;
    static constexpr ::std::uintptr_t kRva_m_CaptureSceneOutputCoroutine = 0x1EC1E2D0u;
    static constexpr ::std::uintptr_t kRva_CaptureSceneOutput = 0x1EC1E330u;
    static constexpr ::std::uintptr_t kRva_QACaptureAll = 0x1EC1E380u;
    static constexpr ::std::uintptr_t kRva_m_QACaptureAll = 0x1EC1E3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureScene_TypeDefinitionIndex = 39187u;
#pragma pack(push, 1)
class CaptureScene : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::CustomRP::CaptureScene__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass13_0 = ::RPG::CustomRP::CaptureScene__u_u_c_u_DisplayClass13_0;
    using u_u_CaptureSceneOutputCoroutine_d_u_13 = ::RPG::CustomRP::CaptureScene__u_u_CaptureSceneOutputCoroutine_d_u_13;
    using u_u_QACaptureAll_d_u_16 = ::RPG::CustomRP::CaptureScene__u_u_QACaptureAll_d_u_16;
    ::UnityEngine::Vector3 size; // 0x18
    ::System::Int32 Width; // 0x24
    ::System::Int32 Height; // 0x28
    ::System::Int32 OutputWidth; // 0x2C
    ::System::Int32 OutputHeight; // 0x30
    ::System::Boolean needPostProcess; // 0x34
    ::System::Boolean orthographic; // 0x35
    ::System::Boolean debugCapture; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::System::String* QACaptureJson1; // 0x38
    ::System::String* QACaptureJson2; // 0x40
    ::UnityEngine::Vector3 posBackup; // 0x48
    ::UnityEngine::Quaternion rotBackup; // 0x54
    ::System::Single farPlaneBackup; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC1E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Capture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x1EC1D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    ::System::Void Capture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_CAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_CAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DumpParams = ::System::String* (*)(void*, ::RPG::CustomRP::FramePassCaptureData*, const ::MethodInfo*);
    struct Hook_m_DumpParams { static constexpr ::std::uintptr_t rva = 0x1EC1D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DumpParams"; using Fn = Fn_m_DumpParams; };
    ::System::String* m_DumpParams(::RPG::CustomRP::FramePassCaptureData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_DUMPPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::CustomRP::FramePassCaptureData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_DUMPPARAMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CbScene = ::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_m_CbScene { static constexpr ::std::uintptr_t rva = 0x1EC1DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CbScene"; using Fn = Fn_m_CbScene; };
    ::System::Void m_CbScene(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_CBSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_CBSCENE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CaptureSceneOutputCoroutine = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CaptureSceneOutputCoroutine { static constexpr ::std::uintptr_t rva = 0x1EC1E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CaptureSceneOutputCoroutine"; using Fn = Fn_m_CaptureSceneOutputCoroutine; };
    ::System::Collections::IEnumerator* m_CaptureSceneOutputCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_CAPTURESCENEOUTPUTCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_CAPTURESCENEOUTPUTCOROUTINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CaptureSceneOutput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CaptureSceneOutput { static constexpr ::std::uintptr_t rva = 0x1EC1E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureSceneOutput"; using Fn = Fn_CaptureSceneOutput; };
    ::System::Void CaptureSceneOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_CAPTURESCENEOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_CAPTURESCENEOUTPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QACaptureAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QACaptureAll { static constexpr ::std::uintptr_t rva = 0x1EC1E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QACaptureAll"; using Fn = Fn_QACaptureAll; };
    ::System::Void QACaptureAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_QACAPTUREALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_QACAPTUREALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_QACaptureAll = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_QACaptureAll { static constexpr ::std::uintptr_t rva = 0x1EC1E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QACaptureAll"; using Fn = Fn_m_QACaptureAll; };
    ::System::Collections::IEnumerator* m_QACaptureAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_QACAPTUREALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_QACAPTUREALL_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureScene) == 0x68, "CaptureScene size mismatch");
static_assert(offsetof(CaptureScene, size) == 0x18, "CaptureScene.size offset mismatch");
static_assert(offsetof(CaptureScene, Width) == 0x24, "CaptureScene.Width offset mismatch");
static_assert(offsetof(CaptureScene, Height) == 0x28, "CaptureScene.Height offset mismatch");
static_assert(offsetof(CaptureScene, OutputWidth) == 0x2C, "CaptureScene.OutputWidth offset mismatch");
static_assert(offsetof(CaptureScene, OutputHeight) == 0x30, "CaptureScene.OutputHeight offset mismatch");
static_assert(offsetof(CaptureScene, needPostProcess) == 0x34, "CaptureScene.needPostProcess offset mismatch");
static_assert(offsetof(CaptureScene, orthographic) == 0x35, "CaptureScene.orthographic offset mismatch");
static_assert(offsetof(CaptureScene, debugCapture) == 0x36, "CaptureScene.debugCapture offset mismatch");
static_assert(offsetof(CaptureScene, QACaptureJson1) == 0x38, "CaptureScene.QACaptureJson1 offset mismatch");
static_assert(offsetof(CaptureScene, QACaptureJson2) == 0x40, "CaptureScene.QACaptureJson2 offset mismatch");
static_assert(offsetof(CaptureScene, posBackup) == 0x48, "CaptureScene.posBackup offset mismatch");
static_assert(offsetof(CaptureScene, rotBackup) == 0x54, "CaptureScene.rotBackup offset mismatch");
static_assert(offsetof(CaptureScene, farPlaneBackup) == 0x64, "CaptureScene.farPlaneBackup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
