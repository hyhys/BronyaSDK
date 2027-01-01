#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_AUTODOLLY_CTOR_OFFSET UNITYSDK_OFFSET(0x30826E0)

namespace Cinemachine {
namespace offsets {
struct CinemachineTrackedDolly__AutoDolly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41379u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Enabled = 0x0u;
    static constexpr ::std::size_t kField_m_PositionOffset = 0x4u;
    static constexpr ::std::size_t kField_m_SearchRadius = 0x8u;
    static constexpr ::std::size_t kField_m_SearchResolution = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30826E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineTrackedDolly__AutoDolly_TypeDefinitionIndex = 41379u;
#pragma pack(push, 1)
struct CinemachineTrackedDolly__AutoDolly {
    ::System::Boolean m_Enabled; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single m_PositionOffset; // 0x4
    ::System::Int32 m_SearchRadius; // 0x8
    ::System::Int32 m_SearchResolution; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30826E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Single a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRACKEDDOLLY_AUTODOLLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRACKEDDOLLY_AUTODOLLY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineTrackedDolly__AutoDolly) == 0x10, "CinemachineTrackedDolly__AutoDolly size mismatch");
static_assert(offsetof(CinemachineTrackedDolly__AutoDolly, m_Enabled) == 0x0, "CinemachineTrackedDolly__AutoDolly.m_Enabled offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly__AutoDolly, m_PositionOffset) == 0x4, "CinemachineTrackedDolly__AutoDolly.m_PositionOffset offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly__AutoDolly, m_SearchRadius) == 0x8, "CinemachineTrackedDolly__AutoDolly.m_SearchRadius offset mismatch");
static_assert(offsetof(CinemachineTrackedDolly__AutoDolly, m_SearchResolution) == 0xC, "CinemachineTrackedDolly__AutoDolly.m_SearchResolution offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
