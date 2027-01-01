#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aeObject.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_COMPONENTCAPTURER_CTOR_OFFSET UNITYSDK_OFFSET(0x2132EBB0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_COMPONENTCAPTURER_MARKFORCEINVISIBLE_OFFSET UNITYSDK_OFFSET(0x2132EB30)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct ComponentCapturer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47617u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parent = 0x10u;
    static constexpr ::std::size_t kField_recorder = 0x18u;
    static constexpr ::std::size_t kField_timeSamplingIndex = 0x20u;
    static constexpr ::std::size_t kField_abcObject = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132EBB0u;
    static constexpr ::std::uintptr_t kRva_MarkForceInvisible = 0x2132EB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentCapturer_TypeDefinitionIndex = 47617u;
#pragma pack(push, 1)
class ComponentCapturer : public ::Il2CppObject {
public:
    ::UnityEngine::Formats::Alembic::Util::ComponentCapturer* parent; // 0x10
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorder* recorder; // 0x18
    ::System::Int32 timeSamplingIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Formats::Alembic::Sdk::aeObject abcObject; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_COMPONENTCAPTURER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_COMPONENTCAPTURER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkForceInvisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkForceInvisible { static constexpr ::std::uintptr_t rva = 0x2132EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkForceInvisible"; using Fn = Fn_MarkForceInvisible; };
    ::System::Void MarkForceInvisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_COMPONENTCAPTURER_MARKFORCEINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_COMPONENTCAPTURER_MARKFORCEINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentCapturer) == 0x30, "ComponentCapturer size mismatch");
static_assert(offsetof(ComponentCapturer, parent) == 0x10, "ComponentCapturer.parent offset mismatch");
static_assert(offsetof(ComponentCapturer, recorder) == 0x18, "ComponentCapturer.recorder offset mismatch");
static_assert(offsetof(ComponentCapturer, timeSamplingIndex) == 0x20, "ComponentCapturer.timeSamplingIndex offset mismatch");
static_assert(offsetof(ComponentCapturer, abcObject) == 0x28, "ComponentCapturer.abcObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
