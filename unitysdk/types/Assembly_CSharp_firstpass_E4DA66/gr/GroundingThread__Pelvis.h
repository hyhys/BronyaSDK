#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_PELVIS_PROCESS_OFFSET UNITYSDK_OFFSET(0xD4D0)

namespace RootMotion::FinalIK {
namespace offsets {
struct GroundingThread__Pelvis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47860u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKOffset = 0x0u;
    static constexpr ::std::size_t kField_heightOffset = 0xCu;
    static constexpr ::std::size_t kField_grounding = 0x10u;
    static constexpr ::std::size_t kField_lastRootPosition = 0x18u;
    static constexpr ::std::size_t kField_damperF = 0x24u;
    static constexpr ::std::size_t kField_deltaTime = 0x28u;
    static constexpr ::std::uintptr_t kRva_Process = 0xD4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroundingThread__Pelvis_TypeDefinitionIndex = 47860u;
#pragma pack(push, 1)
struct GroundingThread__Pelvis {
    ::UnityEngine::Vector3 IKOffset; // 0x0
    ::System::Single heightOffset; // 0xC
    ::RootMotion::FinalIK::GroundingThread* grounding; // 0x10
    ::UnityEngine::Vector3 lastRootPosition; // 0x18
    ::System::Single damperF; // 0x24
    ::System::Single deltaTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Process = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_PELVIS_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_PELVIS_PROCESS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroundingThread__Pelvis) == 0x30, "GroundingThread__Pelvis size mismatch");
static_assert(offsetof(GroundingThread__Pelvis, IKOffset) == 0x0, "GroundingThread__Pelvis.IKOffset offset mismatch");
static_assert(offsetof(GroundingThread__Pelvis, heightOffset) == 0xC, "GroundingThread__Pelvis.heightOffset offset mismatch");
static_assert(offsetof(GroundingThread__Pelvis, grounding) == 0x10, "GroundingThread__Pelvis.grounding offset mismatch");
static_assert(offsetof(GroundingThread__Pelvis, lastRootPosition) == 0x18, "GroundingThread__Pelvis.lastRootPosition offset mismatch");
static_assert(offsetof(GroundingThread__Pelvis, damperF) == 0x24, "GroundingThread__Pelvis.damperF offset mismatch");
static_assert(offsetof(GroundingThread__Pelvis, deltaTime) == 0x28, "GroundingThread__Pelvis.deltaTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
