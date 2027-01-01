#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/ComponentCapturer.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aeXformData.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_CTOR_OFFSET UNITYSDK_OFFSET(0x21329140)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_INHERITS_OFFSET UNITYSDK_OFFSET(0x2132DF40)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_INVERTFORWARD_OFFSET UNITYSDK_OFFSET(0x2132DF50)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_CAPTUREPOSITION_OFFSET UNITYSDK_OFFSET(0x2132DF60)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_CAPTUREROTATION_OFFSET UNITYSDK_OFFSET(0x2132DF70)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_CAPTURESCALE_OFFSET UNITYSDK_OFFSET(0x2132DF80)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SETUP_OFFSET UNITYSDK_OFFSET(0x21329150)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_CAPTURE_OFFSET UNITYSDK_OFFSET(0x21329DB0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_CAPTURE_OFFSET_2 UNITYSDK_OFFSET(0x2132DF90)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder__TransformCapturer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47627u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_target = 0x30u;
    static constexpr ::std::size_t kField_m_inherits = 0x38u;
    static constexpr ::std::size_t kField_m_captureRotation = 0x39u;
    static constexpr ::std::size_t kField_m_data = 0x3Cu;
    static constexpr ::std::size_t kField_m_capturePosition = 0x6Cu;
    static constexpr ::std::size_t kField_m_invertForward = 0x6Du;
    static constexpr ::std::size_t kField_m_captureScale = 0x6Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21329140u;
    static constexpr ::std::uintptr_t kRva_set_inherits = 0x2132DF40u;
    static constexpr ::std::uintptr_t kRva_set_invertForward = 0x2132DF50u;
    static constexpr ::std::uintptr_t kRva_set_capturePosition = 0x2132DF60u;
    static constexpr ::std::uintptr_t kRva_set_captureRotation = 0x2132DF70u;
    static constexpr ::std::uintptr_t kRva_set_captureScale = 0x2132DF80u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x21329150u;
    static constexpr int kSlot_Setup = 4;
    static constexpr ::std::uintptr_t kRva_Capture = 0x21329DB0u;
    static constexpr int kSlot_Capture = 5;
    static constexpr ::std::uintptr_t kRva_Capture_2 = 0x2132DF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder__TransformCapturer_TypeDefinitionIndex = 47627u;
#pragma pack(push, 1)
class AlembicRecorder__TransformCapturer : public ::UnityEngine::Formats::Alembic::Util::ComponentCapturer {
public:
    ::UnityEngine::Transform* m_target; // 0x30
    ::System::Boolean m_inherits; // 0x38
    ::System::Boolean m_captureRotation; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::UnityEngine::Formats::Alembic::Sdk::aeXformData m_data; // 0x3C
    ::System::Boolean m_capturePosition; // 0x6C
    ::System::Boolean m_invertForward; // 0x6D
    ::System::Boolean m_captureScale; // 0x6E
    ::std::uint8_t _tail_pad_0x6F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21329140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inherits = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_inherits { static constexpr ::std::uintptr_t rva = 0x2132DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inherits"; using Fn = Fn_set_inherits; };
    ::System::Void set_inherits(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_INHERITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_INHERITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_invertForward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_invertForward { static constexpr ::std::uintptr_t rva = 0x2132DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_invertForward"; using Fn = Fn_set_invertForward; };
    ::System::Void set_invertForward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_INVERTFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_INVERTFORWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_capturePosition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_capturePosition { static constexpr ::std::uintptr_t rva = 0x2132DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_capturePosition"; using Fn = Fn_set_capturePosition; };
    ::System::Void set_capturePosition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_CAPTUREPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_CAPTUREPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_captureRotation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_captureRotation { static constexpr ::std::uintptr_t rva = 0x2132DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_captureRotation"; using Fn = Fn_set_captureRotation; };
    ::System::Void set_captureRotation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_CAPTUREROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_CAPTUREROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_captureScale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_captureScale { static constexpr ::std::uintptr_t rva = 0x2132DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_captureScale"; using Fn = Fn_set_captureScale; };
    ::System::Void set_captureScale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_CAPTURESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SET_CAPTURESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x21329150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Setup(::UnityEngine::Component* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Capture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x21329DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    ::System::Void Capture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_CAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_CAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Capture() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Capture_2 = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aeXformData*, const ::MethodInfo*);
    struct Hook_Capture_2 { static constexpr ::std::uintptr_t rva = 0x2132DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture_2; };
    ::System::Void Capture_2(::UnityEngine::Formats::Alembic::Sdk::aeXformData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_CAPTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aeXformData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_TRANSFORMCAPTURER_CAPTURE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder__TransformCapturer) == 0x70, "AlembicRecorder__TransformCapturer size mismatch");
static_assert(offsetof(AlembicRecorder__TransformCapturer, m_target) == 0x30, "AlembicRecorder__TransformCapturer.m_target offset mismatch");
static_assert(offsetof(AlembicRecorder__TransformCapturer, m_inherits) == 0x38, "AlembicRecorder__TransformCapturer.m_inherits offset mismatch");
static_assert(offsetof(AlembicRecorder__TransformCapturer, m_captureRotation) == 0x39, "AlembicRecorder__TransformCapturer.m_captureRotation offset mismatch");
static_assert(offsetof(AlembicRecorder__TransformCapturer, m_data) == 0x3C, "AlembicRecorder__TransformCapturer.m_data offset mismatch");
static_assert(offsetof(AlembicRecorder__TransformCapturer, m_capturePosition) == 0x6C, "AlembicRecorder__TransformCapturer.m_capturePosition offset mismatch");
static_assert(offsetof(AlembicRecorder__TransformCapturer, m_invertForward) == 0x6D, "AlembicRecorder__TransformCapturer.m_invertForward offset mismatch");
static_assert(offsetof(AlembicRecorder__TransformCapturer, m_captureScale) == 0x6E, "AlembicRecorder__TransformCapturer.m_captureScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
