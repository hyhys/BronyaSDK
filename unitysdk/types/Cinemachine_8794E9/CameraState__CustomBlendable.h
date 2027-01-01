#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_CAMERASTATE_CUSTOMBLENDABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAD0)

namespace Cinemachine {
namespace offsets {
struct CameraState__CustomBlendable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41389u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Custom = 0x0u;
    static constexpr ::std::size_t kField_m_Weight = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraState__CustomBlendable_TypeDefinitionIndex = 41389u;
#pragma pack(push, 1)
struct CameraState__CustomBlendable {
    ::UnityEngine::Object* m_Custom; // 0x0
    ::System::Single m_Weight; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Object*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Object* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CAMERASTATE_CUSTOMBLENDABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CAMERASTATE_CUSTOMBLENDABLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraState__CustomBlendable) == 0x10, "CameraState__CustomBlendable size mismatch");
static_assert(offsetof(CameraState__CustomBlendable, m_Custom) == 0x0, "CameraState__CustomBlendable.m_Custom offset mismatch");
static_assert(offsetof(CameraState__CustomBlendable, m_Weight) == 0x8, "CameraState__CustomBlendable.m_Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
