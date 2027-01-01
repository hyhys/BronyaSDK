#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0CD1F0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0CAB20)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0CAC40)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE0CAD10)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_MNFGHBEGIMF_OFFSET UNITYSDK_OFFSET(0xE0CACB0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_KADIICPOHOJ_OFFSET UNITYSDK_OFFSET(0xE0CB280)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_AMHBMJJOPJE_OFFSET UNITYSDK_OFFSET(0xE0CB610)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_AMHBMJJOPJE_OFFSET_2 UNITYSDK_OFFSET(0xE0CC090)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GKCGDBDJNOH_OFFSET UNITYSDK_OFFSET(0xE0CADF0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_TRAJECTORY_OFFSET UNITYSDK_OFFSET(0xE0CB680)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0xE0CCBB0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xE0CBFF0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CCC20)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CCD40)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_STARTDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CCE70)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CCFF0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CD0C0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CBE10)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_ENDDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CBED0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CD170)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE0CABC0)

namespace RPG::Client {
namespace offsets {
struct Effect_TrajectoryBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73752u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0CD1F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0CAB20u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0CAC40u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE0CAD10u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_MNFGHBEGIMF = 0xE0CACB0u;
    static constexpr ::std::uintptr_t kRva_KADIICPOHOJ = 0xE0CB280u;
    static constexpr ::std::uintptr_t kRva_AMHBMJJOPJE = 0xE0CB610u;
    static constexpr ::std::uintptr_t kRva_AMHBMJJOPJE_2 = 0xE0CC090u;
    static constexpr ::std::uintptr_t kRva_GKCGDBDJNOH = 0xE0CADF0u;
    static constexpr ::std::uintptr_t kRva_get_Trajectory = 0xE0CB680u;
    static constexpr ::std::uintptr_t kRva_get_StartPoint = 0xE0CCBB0u;
    static constexpr ::std::uintptr_t kRva_get_EndPoint = 0xE0CBFF0u;
    static constexpr ::std::uintptr_t kRva_set_StartPosition = 0xE0CCC20u;
    static constexpr ::std::uintptr_t kRva_get_StartPosition = 0xE0CCD40u;
    static constexpr ::std::uintptr_t kRva_set_StartDirection = 0xE0CCE70u;
    static constexpr ::std::uintptr_t kRva_get_StartDirection = 0xE0CCFF0u;
    static constexpr ::std::uintptr_t kRva_set_EndPosition = 0xE0CD0C0u;
    static constexpr ::std::uintptr_t kRva_get_EndPosition = 0xE0CBE10u;
    static constexpr ::std::uintptr_t kRva_set_EndDirection = 0xE0CBED0u;
    static constexpr ::std::uintptr_t kRva_get_EndDirection = 0xE0CD170u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE0CABC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TrajectoryBehavior_TypeDefinitionIndex = 73752u;
#pragma pack(push, 1)
class Effect_TrajectoryBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using Axis = ::RPG::Client::Effect_TrajectoryBehavior__Axis;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0CD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0CAB20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0CAC40u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE0CAD10u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_MNFGHBEGIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNFGHBEGIMF { static constexpr ::std::uintptr_t rva = 0xE0CACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNFGHBEGIMF"; using Fn = Fn_MNFGHBEGIMF; };
    ::System::Void MNFGHBEGIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_MNFGHBEGIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_MNFGHBEGIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KADIICPOHOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KADIICPOHOJ { static constexpr ::std::uintptr_t rva = 0xE0CB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KADIICPOHOJ"; using Fn = Fn_KADIICPOHOJ; };
    ::System::Void KADIICPOHOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_KADIICPOHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_KADIICPOHOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMHBMJJOPJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMHBMJJOPJE { static constexpr ::std::uintptr_t rva = 0xE0CB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMHBMJJOPJE"; using Fn = Fn_AMHBMJJOPJE; };
    ::System::Void AMHBMJJOPJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_AMHBMJJOPJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_AMHBMJJOPJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMHBMJJOPJE_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AMHBMJJOPJE_2 { static constexpr ::std::uintptr_t rva = 0xE0CC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMHBMJJOPJE"; using Fn = Fn_AMHBMJJOPJE_2; };
    ::System::Void AMHBMJJOPJE_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_AMHBMJJOPJE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_AMHBMJJOPJE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GKCGDBDJNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKCGDBDJNOH { static constexpr ::std::uintptr_t rva = 0xE0CADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKCGDBDJNOH"; using Fn = Fn_GKCGDBDJNOH; };
    ::System::Void GKCGDBDJNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GKCGDBDJNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GKCGDBDJNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Trajectory = ::RPG::Client::BezierCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trajectory { static constexpr ::std::uintptr_t rva = 0xE0CB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trajectory"; using Fn = Fn_get_Trajectory; };
    ::RPG::Client::BezierCurve* get_Trajectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_TRAJECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_TRAJECTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartPoint = ::RPG::Client::BezierPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPoint { static constexpr ::std::uintptr_t rva = 0xE0CCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPoint"; using Fn = Fn_get_StartPoint; };
    ::RPG::Client::BezierPoint* get_StartPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndPoint = ::RPG::Client::BezierPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPoint { static constexpr ::std::uintptr_t rva = 0xE0CBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPoint"; using Fn = Fn_get_EndPoint; };
    ::RPG::Client::BezierPoint* get_EndPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BezierPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_StartPosition { static constexpr ::std::uintptr_t rva = 0xE0CCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartPosition"; using Fn = Fn_set_StartPosition; };
    ::System::Void set_StartPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_STARTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_STARTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPosition { static constexpr ::std::uintptr_t rva = 0xE0CCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPosition"; using Fn = Fn_get_StartPosition; };
    ::UnityEngine::Vector3 get_StartPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartDirection = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_StartDirection { static constexpr ::std::uintptr_t rva = 0xE0CCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartDirection"; using Fn = Fn_set_StartDirection; };
    ::System::Void set_StartDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_STARTDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_STARTDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartDirection { static constexpr ::std::uintptr_t rva = 0xE0CCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartDirection"; using Fn = Fn_get_StartDirection; };
    ::UnityEngine::Vector3 get_StartDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_EndPosition { static constexpr ::std::uintptr_t rva = 0xE0CD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndPosition"; using Fn = Fn_set_EndPosition; };
    ::System::Void set_EndPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_ENDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_ENDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPosition { static constexpr ::std::uintptr_t rva = 0xE0CBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPosition"; using Fn = Fn_get_EndPosition; };
    ::UnityEngine::Vector3 get_EndPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndDirection = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_EndDirection { static constexpr ::std::uintptr_t rva = 0xE0CBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndDirection"; using Fn = Fn_set_EndDirection; };
    ::System::Void set_EndDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_ENDDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_ENDDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndDirection { static constexpr ::std::uintptr_t rva = 0xE0CD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndDirection"; using Fn = Fn_get_EndDirection; };
    ::UnityEngine::Vector3 get_EndDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::Effect_TrajectoryMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE0CABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::Effect_TrajectoryMonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_TrajectoryMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_TrajectoryBehavior) == 0x38, "Effect_TrajectoryBehavior size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
