#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_AXISSTATE_RECENTERING_CTOR_OFFSET UNITYSDK_OFFSET(0x3080D60)
#define CINEMACHINE_AXISSTATE_RECENTERING_VALIDATE_OFFSET UNITYSDK_OFFSET(0x3080D80)
#define CINEMACHINE_AXISSTATE_RECENTERING_COPYSTATEFROM_OFFSET UNITYSDK_OFFSET(0x3080D90)
#define CINEMACHINE_AXISSTATE_RECENTERING_CANCELRECENTERING_OFFSET UNITYSDK_OFFSET(0x3080DC0)
#define CINEMACHINE_AXISSTATE_RECENTERING_RECENTERNOW_OFFSET UNITYSDK_OFFSET(0x3080E40)
#define CINEMACHINE_AXISSTATE_RECENTERING_DORECENTERING_OFFSET UNITYSDK_OFFSET(0x3080E50)
#define CINEMACHINE_AXISSTATE_RECENTERING_LEGACYUPGRADE_OFFSET UNITYSDK_OFFSET(0x3080E60)

namespace Cinemachine {
namespace offsets {
struct AxisState__Recentering_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41386u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_enabled = 0x0u;
    static constexpr ::std::size_t kField_m_WaitTime = 0x4u;
    static constexpr ::std::size_t kField_m_RecenteringTime = 0x8u;
    static constexpr ::std::size_t kField_mLastAxisInputTime = 0xCu;
    static constexpr ::std::size_t kField_mRecenteringVelocity = 0x10u;
    static constexpr ::std::size_t kField_m_LegacyHeadingDefinition = 0x14u;
    static constexpr ::std::size_t kField_m_LegacyVelocityFilterStrength = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3080D60u;
    static constexpr ::std::uintptr_t kRva_Validate = 0x3080D80u;
    static constexpr ::std::uintptr_t kRva_CopyStateFrom = 0x3080D90u;
    static constexpr ::std::uintptr_t kRva_CancelRecentering = 0x3080DC0u;
    static constexpr ::std::uintptr_t kRva_RecenterNow = 0x3080E40u;
    static constexpr ::std::uintptr_t kRva_DoRecentering = 0x3080E50u;
    static constexpr ::std::uintptr_t kRva_LegacyUpgrade = 0x3080E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AxisState__Recentering_TypeDefinitionIndex = 41386u;
#pragma pack(push, 1)
struct AxisState__Recentering {
    ::System::Boolean m_enabled; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single m_WaitTime; // 0x4
    ::System::Single m_RecenteringTime; // 0x8
    ::System::Single mLastAxisInputTime; // 0xC
    ::System::Single mRecenteringVelocity; // 0x10
    ::System::Int32 m_LegacyHeadingDefinition; // 0x14
    ::System::Int32 m_LegacyVelocityFilterStrength; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3080D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_RECENTERING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_RECENTERING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Validate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x3080D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_RECENTERING_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_RECENTERING_VALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyStateFrom = ::System::Void (*)(void*, ::Cinemachine::AxisState__Recentering*, const ::MethodInfo*);
    struct Hook_CopyStateFrom { static constexpr ::std::uintptr_t rva = 0x3080D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyStateFrom"; using Fn = Fn_CopyStateFrom; };
    ::System::Void CopyStateFrom(::Cinemachine::AxisState__Recentering* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_RECENTERING_COPYSTATEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::AxisState__Recentering*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_RECENTERING_COPYSTATEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelRecentering = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelRecentering { static constexpr ::std::uintptr_t rva = 0x3080DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelRecentering"; using Fn = Fn_CancelRecentering; };
    ::System::Void CancelRecentering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_RECENTERING_CANCELRECENTERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_RECENTERING_CANCELRECENTERING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecenterNow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecenterNow { static constexpr ::std::uintptr_t rva = 0x3080E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecenterNow"; using Fn = Fn_RecenterNow; };
    ::System::Void RecenterNow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_RECENTERING_RECENTERNOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_RECENTERING_RECENTERNOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoRecentering = ::System::Void (*)(void*, ::Cinemachine::AxisState*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DoRecentering { static constexpr ::std::uintptr_t rva = 0x3080E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRecentering"; using Fn = Fn_DoRecentering; };
    ::System::Void DoRecentering(::Cinemachine::AxisState* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_RECENTERING_DORECENTERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::AxisState*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_RECENTERING_DORECENTERING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LegacyUpgrade = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LegacyUpgrade { static constexpr ::std::uintptr_t rva = 0x3080E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LegacyUpgrade"; using Fn = Fn_LegacyUpgrade; };
    ::System::Boolean LegacyUpgrade(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_AXISSTATE_RECENTERING_LEGACYUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_AXISSTATE_RECENTERING_LEGACYUPGRADE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AxisState__Recentering) == 0x1C, "AxisState__Recentering size mismatch");
static_assert(offsetof(AxisState__Recentering, m_enabled) == 0x0, "AxisState__Recentering.m_enabled offset mismatch");
static_assert(offsetof(AxisState__Recentering, m_WaitTime) == 0x4, "AxisState__Recentering.m_WaitTime offset mismatch");
static_assert(offsetof(AxisState__Recentering, m_RecenteringTime) == 0x8, "AxisState__Recentering.m_RecenteringTime offset mismatch");
static_assert(offsetof(AxisState__Recentering, mLastAxisInputTime) == 0xC, "AxisState__Recentering.mLastAxisInputTime offset mismatch");
static_assert(offsetof(AxisState__Recentering, mRecenteringVelocity) == 0x10, "AxisState__Recentering.mRecenteringVelocity offset mismatch");
static_assert(offsetof(AxisState__Recentering, m_LegacyHeadingDefinition) == 0x14, "AxisState__Recentering.m_LegacyHeadingDefinition offset mismatch");
static_assert(offsetof(AxisState__Recentering, m_LegacyVelocityFilterStrength) == 0x18, "AxisState__Recentering.m_LegacyVelocityFilterStrength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
