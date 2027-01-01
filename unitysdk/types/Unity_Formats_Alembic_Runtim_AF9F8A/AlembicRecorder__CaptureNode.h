#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURENODE_CTOR_OFFSET UNITYSDK_OFFSET(0x213284D0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURENODE_MARKFORCEINVISIBLE_OFFSET UNITYSDK_OFFSET(0x213296D0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURENODE_CAPTURE_OFFSET UNITYSDK_OFFSET(0x213297D0)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder__CaptureNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47632u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_componentType = 0x10u;
    static constexpr ::std::size_t kField_transform = 0x18u;
    static constexpr ::std::size_t kField_transformCapturer = 0x20u;
    static constexpr ::std::size_t kField_componentCapturer = 0x28u;
    static constexpr ::std::size_t kField_parent = 0x30u;
    static constexpr ::std::size_t kField_instanceID = 0x38u;
    static constexpr ::std::size_t kField_setup = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213284D0u;
    static constexpr ::std::uintptr_t kRva_MarkForceInvisible = 0x213296D0u;
    static constexpr ::std::uintptr_t kRva_Capture = 0x213297D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder__CaptureNode_TypeDefinitionIndex = 47632u;
#pragma pack(push, 1)
class AlembicRecorder__CaptureNode : public ::Il2CppObject {
public:
    ::System::Type* componentType; // 0x10
    ::UnityEngine::Transform* transform; // 0x18
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__TransformCapturer* transformCapturer; // 0x20
    ::UnityEngine::Formats::Alembic::Util::ComponentCapturer* componentCapturer; // 0x28
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__CaptureNode* parent; // 0x30
    ::System::Int32 instanceID; // 0x38
    ::System::Boolean setup; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213284D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURENODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkForceInvisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkForceInvisible { static constexpr ::std::uintptr_t rva = 0x213296D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkForceInvisible"; using Fn = Fn_MarkForceInvisible; };
    ::System::Void MarkForceInvisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURENODE_MARKFORCEINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURENODE_MARKFORCEINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Capture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x213297D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    ::System::Void Capture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURENODE_CAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURENODE_CAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder__CaptureNode) == 0x40, "AlembicRecorder__CaptureNode size mismatch");
static_assert(offsetof(AlembicRecorder__CaptureNode, componentType) == 0x10, "AlembicRecorder__CaptureNode.componentType offset mismatch");
static_assert(offsetof(AlembicRecorder__CaptureNode, transform) == 0x18, "AlembicRecorder__CaptureNode.transform offset mismatch");
static_assert(offsetof(AlembicRecorder__CaptureNode, transformCapturer) == 0x20, "AlembicRecorder__CaptureNode.transformCapturer offset mismatch");
static_assert(offsetof(AlembicRecorder__CaptureNode, componentCapturer) == 0x28, "AlembicRecorder__CaptureNode.componentCapturer offset mismatch");
static_assert(offsetof(AlembicRecorder__CaptureNode, parent) == 0x30, "AlembicRecorder__CaptureNode.parent offset mismatch");
static_assert(offsetof(AlembicRecorder__CaptureNode, instanceID) == 0x38, "AlembicRecorder__CaptureNode.instanceID offset mismatch");
static_assert(offsetof(AlembicRecorder__CaptureNode, setup) == 0x3C, "AlembicRecorder__CaptureNode.setup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
