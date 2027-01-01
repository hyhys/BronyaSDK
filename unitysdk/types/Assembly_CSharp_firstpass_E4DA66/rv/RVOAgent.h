#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ve/Vector2.h"

#define RVO_RVOAGENT_CTOR_OFFSET UNITYSDK_OFFSET(0xBA3B760)
#define RVO_RVOAGENT_ONALLOC_OFFSET UNITYSDK_OFFSET(0xBA3BB50)
#define RVO_RVOAGENT_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xBA3BD20)
#define RVO_RVOAGENT_APPLY_OFFSET UNITYSDK_OFFSET(0xBA3BB60)
#define RVO_RVOAGENT_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA3BFC0)
#define RVO_RVOAGENT_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xBA3BFD0)
#define RVO_RVOAGENT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xBA3BFE0)
#define RVO_RVOAGENT_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xBA3BD80)
#define RVO_RVOAGENT_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0xBA3C290)
#define RVO_RVOAGENT_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0xBA3BDC0)
#define RVO_RVOAGENT_GET_PREFVELOCITY_OFFSET UNITYSDK_OFFSET(0xBA3C540)
#define RVO_RVOAGENT_SET_PREFVELOCITY_OFFSET UNITYSDK_OFFSET(0xBA3C6B0)
#define RVO_RVOAGENT_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xBA3C830)
#define RVO_RVOAGENT_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xBA3BE00)
#define RVO_RVOAGENT_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xBA3CAF0)
#define RVO_RVOAGENT_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xBA3BE80)
#define RVO_RVOAGENT_GET_TIMEHORIZON_OFFSET UNITYSDK_OFFSET(0xBA3CDB0)
#define RVO_RVOAGENT_SET_TIMEHORIZON_OFFSET UNITYSDK_OFFSET(0xBA3BEC0)
#define RVO_RVOAGENT_GET_TIMEHORIZONOBST_OFFSET UNITYSDK_OFFSET(0xBA3D070)
#define RVO_RVOAGENT_SET_TIMEHORIZONOBST_OFFSET UNITYSDK_OFFSET(0xBA3BF00)
#define RVO_RVOAGENT_GET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0xBA3D330)
#define RVO_RVOAGENT_SET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0xBA3BE40)
#define RVO_RVOAGENT_GET_NEIGHBORDIST_OFFSET UNITYSDK_OFFSET(0xBA3D5F0)
#define RVO_RVOAGENT_SET_NEIGHBORDIST_OFFSET UNITYSDK_OFFSET(0xBA3BF40)
#define RVO_RVOAGENT_GET_MAXNEIGHBORS_OFFSET UNITYSDK_OFFSET(0xBA3D8B0)
#define RVO_RVOAGENT_SET_MAXNEIGHBORS_OFFSET UNITYSDK_OFFSET(0xBA3BF80)
#define RVO_RVOAGENT_PERTURB_OFFSET UNITYSDK_OFFSET(0xBA3DB60)

namespace RVO {
namespace offsets {
struct RVOAgent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47896u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__manager = 0x10u;
    static constexpr ::std::size_t kField_m_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA3B760u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xBA3BB50u;
    static constexpr ::std::uintptr_t kRva_OnRelease = 0xBA3BD20u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xBA3BB60u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xBA3BFC0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0xBA3BFD0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xBA3BFE0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xBA3BD80u;
    static constexpr ::std::uintptr_t kRva_get_Velocity = 0xBA3C290u;
    static constexpr ::std::uintptr_t kRva_set_Velocity = 0xBA3BDC0u;
    static constexpr ::std::uintptr_t kRva_get_PrefVelocity = 0xBA3C540u;
    static constexpr ::std::uintptr_t kRva_set_PrefVelocity = 0xBA3C6B0u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0xBA3C830u;
    static constexpr ::std::uintptr_t kRva_set_Height = 0xBA3BE00u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0xBA3CAF0u;
    static constexpr ::std::uintptr_t kRva_set_Radius = 0xBA3BE80u;
    static constexpr ::std::uintptr_t kRva_get_TimeHorizon = 0xBA3CDB0u;
    static constexpr ::std::uintptr_t kRva_set_TimeHorizon = 0xBA3BEC0u;
    static constexpr ::std::uintptr_t kRva_get_TimeHorizonObst = 0xBA3D070u;
    static constexpr ::std::uintptr_t kRva_set_TimeHorizonObst = 0xBA3BF00u;
    static constexpr ::std::uintptr_t kRva_get_MaxSpeed = 0xBA3D330u;
    static constexpr ::std::uintptr_t kRva_set_MaxSpeed = 0xBA3BE40u;
    static constexpr ::std::uintptr_t kRva_get_NeighborDist = 0xBA3D5F0u;
    static constexpr ::std::uintptr_t kRva_set_NeighborDist = 0xBA3BF40u;
    static constexpr ::std::uintptr_t kRva_get_MaxNeighbors = 0xBA3D8B0u;
    static constexpr ::std::uintptr_t kRva_set_MaxNeighbors = 0xBA3BF80u;
    static constexpr ::std::uintptr_t kRva_Perturb = 0xBA3DB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RVOAgent_TypeDefinitionIndex = 47896u;
#pragma pack(push, 1)
class RVOAgent : public ::Il2CppObject {
public:
    ::RVO::RVOManager* _manager; // 0x10
    ::System::Int32 m_ID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RVO::RVOManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA3B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RVO::RVOManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::RVOManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, ::RVO::RVOAgentParam*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xBA3BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(::RVO::RVOAgentParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::RVOAgentParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_ONALLOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRelease { static constexpr ::std::uintptr_t rva = 0xBA3BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRelease"; using Fn = Fn_OnRelease; };
    ::System::Void OnRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_ONRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_ONRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::RVO::RVOAgentParam*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xBA3BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::RVO::RVOAgentParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::RVOAgentParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xBA3BFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0xBA3BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::RVO::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xBA3BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::RVO::Vector2 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xBA3BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::RVO::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Velocity = ::RVO::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Velocity { static constexpr ::std::uintptr_t rva = 0xBA3C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Velocity"; using Fn = Fn_get_Velocity; };
    ::RVO::Vector2 get_Velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Velocity = ::System::Void (*)(void*, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_set_Velocity { static constexpr ::std::uintptr_t rva = 0xBA3BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Velocity"; using Fn = Fn_set_Velocity; };
    ::System::Void set_Velocity(::RVO::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefVelocity = ::RVO::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefVelocity { static constexpr ::std::uintptr_t rva = 0xBA3C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefVelocity"; using Fn = Fn_get_PrefVelocity; };
    ::RVO::Vector2 get_PrefVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_PREFVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_PREFVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrefVelocity = ::System::Void (*)(void*, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_set_PrefVelocity { static constexpr ::std::uintptr_t rva = 0xBA3C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrefVelocity"; using Fn = Fn_set_PrefVelocity; };
    ::System::Void set_PrefVelocity(::RVO::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SET_PREFVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SET_PREFVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0xBA3C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Height { static constexpr ::std::uintptr_t rva = 0xBA3BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Height"; using Fn = Fn_set_Height; };
    ::System::Void set_Height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0xBA3CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::System::Single get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Radius { static constexpr ::std::uintptr_t rva = 0xBA3BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Radius"; using Fn = Fn_set_Radius; };
    ::System::Void set_Radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeHorizon = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeHorizon { static constexpr ::std::uintptr_t rva = 0xBA3CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeHorizon"; using Fn = Fn_get_TimeHorizon; };
    ::System::Single get_TimeHorizon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_TIMEHORIZON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_TIMEHORIZON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeHorizon = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeHorizon { static constexpr ::std::uintptr_t rva = 0xBA3BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeHorizon"; using Fn = Fn_set_TimeHorizon; };
    ::System::Void set_TimeHorizon(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SET_TIMEHORIZON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SET_TIMEHORIZON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeHorizonObst = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeHorizonObst { static constexpr ::std::uintptr_t rva = 0xBA3D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeHorizonObst"; using Fn = Fn_get_TimeHorizonObst; };
    ::System::Single get_TimeHorizonObst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_TIMEHORIZONOBST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_TIMEHORIZONOBST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeHorizonObst = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeHorizonObst { static constexpr ::std::uintptr_t rva = 0xBA3BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeHorizonObst"; using Fn = Fn_set_TimeHorizonObst; };
    ::System::Void set_TimeHorizonObst(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SET_TIMEHORIZONOBST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SET_TIMEHORIZONOBST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSpeed { static constexpr ::std::uintptr_t rva = 0xBA3D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSpeed"; using Fn = Fn_get_MaxSpeed; };
    ::System::Single get_MaxSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_MAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_MAXSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxSpeed { static constexpr ::std::uintptr_t rva = 0xBA3BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSpeed"; using Fn = Fn_set_MaxSpeed; };
    ::System::Void set_MaxSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SET_MAXSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SET_MAXSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeighborDist = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeighborDist { static constexpr ::std::uintptr_t rva = 0xBA3D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeighborDist"; using Fn = Fn_get_NeighborDist; };
    ::System::Single get_NeighborDist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_NEIGHBORDIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_NEIGHBORDIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeighborDist = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_NeighborDist { static constexpr ::std::uintptr_t rva = 0xBA3BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeighborDist"; using Fn = Fn_set_NeighborDist; };
    ::System::Void set_NeighborDist(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SET_NEIGHBORDIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SET_NEIGHBORDIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxNeighbors = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxNeighbors { static constexpr ::std::uintptr_t rva = 0xBA3D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxNeighbors"; using Fn = Fn_get_MaxNeighbors; };
    ::System::Int32 get_MaxNeighbors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_GET_MAXNEIGHBORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_GET_MAXNEIGHBORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxNeighbors = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxNeighbors { static constexpr ::std::uintptr_t rva = 0xBA3BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxNeighbors"; using Fn = Fn_set_MaxNeighbors; };
    ::System::Void set_MaxNeighbors(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_SET_MAXNEIGHBORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_SET_MAXNEIGHBORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Perturb = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Perturb { static constexpr ::std::uintptr_t rva = 0xBA3DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Perturb"; using Fn = Fn_Perturb; };
    ::System::Void Perturb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOAGENT_PERTURB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOAGENT_PERTURB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RVOAgent) == 0x20, "RVOAgent size mismatch");
static_assert(offsetof(RVOAgent, _manager) == 0x10, "RVOAgent._manager offset mismatch");
static_assert(offsetof(RVOAgent, m_ID) == 0x18, "RVOAgent.m_ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
