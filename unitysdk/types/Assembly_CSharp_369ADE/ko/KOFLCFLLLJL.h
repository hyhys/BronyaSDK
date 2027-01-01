#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KOFLCFLLLJL_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define KOFLCFLLLJL_GET_REALTIME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define KOFLCFLLLJL_GET_SCHEDULEDTIME_OFFSET UNITYSDK_OFFSET(0x1D40)
#define KOFLCFLLLJL_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x9AD0)

namespace offsets {
struct KOFLCFLLLJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82683u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RealTime_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ScheduledTime_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_DeltaTime_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva_get_RealTime = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_ScheduledTime = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_DeltaTime = 0x9AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOFLCFLLLJL_TypeDefinitionIndex = 82683u;
#pragma pack(push, 1)
struct KOFLCFLLLJL {
    ::RPG::GameCore::FixPoint m_RealTime_k_u_BackingField; // 0x0
    ::RPG::GameCore::FixPoint m_ScheduledTime_k_u_BackingField; // 0x8
    ::RPG::GameCore::FixPoint m_DeltaTime_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFLCFLLLJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFLCFLLLJL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_RealTime = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_RealTime { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RealTime"; using Fn = Fn_get_RealTime; };
    ::RPG::GameCore::FixPoint get_RealTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFLCFLLLJL_GET_REALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFLCFLLLJL_GET_REALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduledTime = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduledTime { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduledTime"; using Fn = Fn_get_ScheduledTime; };
    ::RPG::GameCore::FixPoint get_ScheduledTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFLCFLLLJL_GET_SCHEDULEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFLCFLLLJL_GET_SCHEDULEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeltaTime = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaTime { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaTime"; using Fn = Fn_get_DeltaTime; };
    ::RPG::GameCore::FixPoint get_DeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFLCFLLLJL_GET_DELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFLCFLLLJL_GET_DELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOFLCFLLLJL) == 0x18, "KOFLCFLLLJL size mismatch");
static_assert(offsetof(KOFLCFLLLJL, m_RealTime_k_u_BackingField) == 0x0, "KOFLCFLLLJL.m_RealTime_k_u_BackingField offset mismatch");
static_assert(offsetof(KOFLCFLLLJL, m_ScheduledTime_k_u_BackingField) == 0x8, "KOFLCFLLLJL.m_ScheduledTime_k_u_BackingField offset mismatch");
static_assert(offsetof(KOFLCFLLLJL, m_DeltaTime_k_u_BackingField) == 0x10, "KOFLCFLLLJL.m_DeltaTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
