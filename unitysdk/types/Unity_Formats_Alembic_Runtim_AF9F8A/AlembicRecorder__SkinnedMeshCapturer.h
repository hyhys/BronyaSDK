#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/ComponentCapturer.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_CTOR_OFFSET UNITYSDK_OFFSET(0x2132DEF0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_SETUP_OFFSET UNITYSDK_OFFSET(0x2132D6F0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_CAPTURE_OFFSET UNITYSDK_OFFSET(0x2132DA80)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2132DE90)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder__SkinnedMeshCapturer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47630u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_cloth = 0x30u;
    static constexpr ::std::size_t kField_m_meshBake = 0x38u;
    static constexpr ::std::size_t kField_m_mbuf = 0x40u;
    static constexpr ::std::size_t kField_m_meshSrc = 0x48u;
    static constexpr ::std::size_t kField_m_cbuf = 0x50u;
    static constexpr ::std::size_t kField_m_target = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132DEF0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x2132D6F0u;
    static constexpr int kSlot_Setup = 4;
    static constexpr ::std::uintptr_t kRva_Capture = 0x2132DA80u;
    static constexpr int kSlot_Capture = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2132DE90u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder__SkinnedMeshCapturer_TypeDefinitionIndex = 47630u;
#pragma pack(push, 1)
class AlembicRecorder__SkinnedMeshCapturer : public ::UnityEngine::Formats::Alembic::Util::ComponentCapturer {
public:
    ::UnityEngine::Cloth* m_cloth; // 0x30
    ::UnityEngine::Mesh* m_meshBake; // 0x38
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer* m_mbuf; // 0x40
    ::UnityEngine::Mesh* m_meshSrc; // 0x48
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__ClothBuffer* m_cbuf; // 0x50
    ::UnityEngine::SkinnedMeshRenderer* m_target; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x2132D6F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Setup(::UnityEngine::Component* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Capture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x2132DA80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    ::System::Void Capture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_CAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_CAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Capture() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2132DE90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_SKINNEDMESHCAPTURER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder__SkinnedMeshCapturer) == 0x60, "AlembicRecorder__SkinnedMeshCapturer size mismatch");
static_assert(offsetof(AlembicRecorder__SkinnedMeshCapturer, m_cloth) == 0x30, "AlembicRecorder__SkinnedMeshCapturer.m_cloth offset mismatch");
static_assert(offsetof(AlembicRecorder__SkinnedMeshCapturer, m_meshBake) == 0x38, "AlembicRecorder__SkinnedMeshCapturer.m_meshBake offset mismatch");
static_assert(offsetof(AlembicRecorder__SkinnedMeshCapturer, m_mbuf) == 0x40, "AlembicRecorder__SkinnedMeshCapturer.m_mbuf offset mismatch");
static_assert(offsetof(AlembicRecorder__SkinnedMeshCapturer, m_meshSrc) == 0x48, "AlembicRecorder__SkinnedMeshCapturer.m_meshSrc offset mismatch");
static_assert(offsetof(AlembicRecorder__SkinnedMeshCapturer, m_cbuf) == 0x50, "AlembicRecorder__SkinnedMeshCapturer.m_cbuf offset mismatch");
static_assert(offsetof(AlembicRecorder__SkinnedMeshCapturer, m_target) == 0x58, "AlembicRecorder__SkinnedMeshCapturer.m_target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
