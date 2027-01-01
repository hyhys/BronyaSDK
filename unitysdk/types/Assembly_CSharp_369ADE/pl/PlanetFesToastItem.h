#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesToastItem__Status.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLANETFESTOASTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF0224A0)
#define RPG_CLIENT_PLANETFESTOASTITEM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xF012A00)
#define RPG_CLIENT_PLANETFESTOASTITEM_SETPOSITIONY_OFFSET UNITYSDK_OFFSET(0xF022180)
#define RPG_CLIENT_PLANETFESTOASTITEM_SHOWING_OFFSET UNITYSDK_OFFSET(0xF022270)
#define RPG_CLIENT_PLANETFESTOASTITEM_FADEIN_OFFSET UNITYSDK_OFFSET(0xF012B80)
#define RPG_CLIENT_PLANETFESTOASTITEM_FADEOUT_OFFSET UNITYSDK_OFFSET(0xF0222C0)
#define RPG_CLIENT_PLANETFESTOASTITEM_HIDE_OFFSET UNITYSDK_OFFSET(0xF012BF0)
#define RPG_CLIENT_PLANETFESTOASTITEM_ISANIMATING_OFFSET UNITYSDK_OFFSET(0xF0123F0)
#define RPG_CLIENT_PLANETFESTOASTITEM_STOPANIMATION_OFFSET UNITYSDK_OFFSET(0xF022210)
#define RPG_CLIENT_PLANETFESTOASTITEM_AWAKE_OFFSET UNITYSDK_OFFSET(0xF022330)
#define RPG_CLIENT_PLANETFESTOASTITEM_GET_USEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0xF0223E0)
#define RPG_CLIENT_PLANETFESTOASTITEM_SET_USEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0xF0223F0)
#define RPG_CLIENT_PLANETFESTOASTITEM_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xF022400)
#define RPG_CLIENT_PLANETFESTOASTITEM_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xF022410)
#define RPG_CLIENT_PLANETFESTOASTITEM_GET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xF022420)
#define RPG_CLIENT_PLANETFESTOASTITEM_SET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xF022430)
#define RPG_CLIENT_PLANETFESTOASTITEM_GET_POSITIONINDEX_OFFSET UNITYSDK_OFFSET(0xF022440)
#define RPG_CLIENT_PLANETFESTOASTITEM_SET_POSITIONINDEX_OFFSET UNITYSDK_OFFSET(0xF022450)
#define RPG_CLIENT_PLANETFESTOASTITEM_GET_CURSTATUS_OFFSET UNITYSDK_OFFSET(0xF022460)
#define RPG_CLIENT_PLANETFESTOASTITEM_SET_CURSTATUS_OFFSET UNITYSDK_OFFSET(0xF022470)
#define RPG_CLIENT_PLANETFESTOASTITEM_GET_TIMEPOINT_OFFSET UNITYSDK_OFFSET(0xF022480)
#define RPG_CLIENT_PLANETFESTOASTITEM_SET_TIMEPOINT_OFFSET UNITYSDK_OFFSET(0xF022490)

namespace RPG::Client {
namespace offsets {
struct PlanetFesToastItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69632u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Padding = 0x18u;
    static constexpr ::std::size_t kField_FadeOutAnimationClip = 0x20u;
    static constexpr ::std::size_t kField_FadeInAnimationClip = 0x28u;
    static constexpr ::std::size_t kField_m_UserObjectData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Height_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LifeTime_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_PositionIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurStatus_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_TimePoint_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Animation = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0224A0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xF012A00u;
    static constexpr ::std::uintptr_t kRva_SetPositionY = 0xF022180u;
    static constexpr ::std::uintptr_t kRva_Showing = 0xF022270u;
    static constexpr ::std::uintptr_t kRva_FadeIn = 0xF012B80u;
    static constexpr ::std::uintptr_t kRva_FadeOut = 0xF0222C0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF012BF0u;
    static constexpr ::std::uintptr_t kRva_IsAnimating = 0xF0123F0u;
    static constexpr ::std::uintptr_t kRva_StopAnimation = 0xF022210u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF022330u;
    static constexpr ::std::uintptr_t kRva_get_UserObjectData = 0xF0223E0u;
    static constexpr ::std::uintptr_t kRva_set_UserObjectData = 0xF0223F0u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0xF022400u;
    static constexpr ::std::uintptr_t kRva_set_Height = 0xF022410u;
    static constexpr ::std::uintptr_t kRva_get_LifeTime = 0xF022420u;
    static constexpr ::std::uintptr_t kRva_set_LifeTime = 0xF022430u;
    static constexpr ::std::uintptr_t kRva_get_PositionIndex = 0xF022440u;
    static constexpr ::std::uintptr_t kRva_set_PositionIndex = 0xF022450u;
    static constexpr ::std::uintptr_t kRva_get_CurStatus = 0xF022460u;
    static constexpr ::std::uintptr_t kRva_set_CurStatus = 0xF022470u;
    static constexpr ::std::uintptr_t kRva_get_TimePoint = 0xF022480u;
    static constexpr ::std::uintptr_t kRva_set_TimePoint = 0xF022490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesToastItem_TypeDefinitionIndex = 69632u;
#pragma pack(push, 1)
class PlanetFesToastItem : public ::UnityEngine::MonoBehaviour {
public:
    using Status = ::RPG::Client::PlanetFesToastItem__Status;
    ::System::Single Padding; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationClip* FadeOutAnimationClip; // 0x20
    ::UnityEngine::AnimationClip* FadeInAnimationClip; // 0x28
    ::Il2CppObject* m_UserObjectData_k_u_BackingField; // 0x30
    ::System::Single m_Height_k_u_BackingField; // 0x38
    ::System::Single m_LifeTime_k_u_BackingField; // 0x3C
    ::System::UInt32 m_PositionIndex_k_u_BackingField; // 0x40
    ::RPG::Client::PlanetFesToastItem__Status m_CurStatus_k_u_BackingField; // 0x44
    ::System::Single m_TimePoint_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Animation* m_Animation; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0224A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xF012A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPositionY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPositionY { static constexpr ::std::uintptr_t rva = 0xF022180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionY"; using Fn = Fn_SetPositionY; };
    ::System::Void SetPositionY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_SETPOSITIONY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_SETPOSITIONY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Showing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Showing { static constexpr ::std::uintptr_t rva = 0xF022270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Showing"; using Fn = Fn_Showing; };
    ::System::Void Showing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_SHOWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_SHOWING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeIn { static constexpr ::std::uintptr_t rva = 0xF012B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeIn"; using Fn = Fn_FadeIn; };
    ::System::Void FadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_FADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_FADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeOut { static constexpr ::std::uintptr_t rva = 0xF0222C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeOut"; using Fn = Fn_FadeOut; };
    ::System::Void FadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_FADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_FADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF012BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnimating = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnimating { static constexpr ::std::uintptr_t rva = 0xF0123F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnimating"; using Fn = Fn_IsAnimating; };
    ::System::Boolean IsAnimating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_ISANIMATING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_ISANIMATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StopAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAnimation { static constexpr ::std::uintptr_t rva = 0xF022210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAnimation"; using Fn = Fn_StopAnimation; };
    ::System::Void StopAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_STOPANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_STOPANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF022330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserObjectData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserObjectData { static constexpr ::std::uintptr_t rva = 0xF0223E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserObjectData"; using Fn = Fn_get_UserObjectData; };
    ::Il2CppObject* get_UserObjectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_GET_USEROBJECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_GET_USEROBJECTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserObjectData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserObjectData { static constexpr ::std::uintptr_t rva = 0xF0223F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserObjectData"; using Fn = Fn_set_UserObjectData; };
    ::System::Void set_UserObjectData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_SET_USEROBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_SET_USEROBJECTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0xF022400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Height { static constexpr ::std::uintptr_t rva = 0xF022410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Height"; using Fn = Fn_set_Height; };
    ::System::Void set_Height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifeTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeTime { static constexpr ::std::uintptr_t rva = 0xF022420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeTime"; using Fn = Fn_get_LifeTime; };
    ::System::Single get_LifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_GET_LIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_GET_LIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LifeTime { static constexpr ::std::uintptr_t rva = 0xF022430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeTime"; using Fn = Fn_set_LifeTime; };
    ::System::Void set_LifeTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_SET_LIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_SET_LIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionIndex { static constexpr ::std::uintptr_t rva = 0xF022440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionIndex"; using Fn = Fn_get_PositionIndex; };
    ::System::UInt32 get_PositionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_GET_POSITIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_GET_POSITIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PositionIndex { static constexpr ::std::uintptr_t rva = 0xF022450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionIndex"; using Fn = Fn_set_PositionIndex; };
    ::System::Void set_PositionIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_SET_POSITIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_SET_POSITIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurStatus = ::RPG::Client::PlanetFesToastItem__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStatus { static constexpr ::std::uintptr_t rva = 0xF022460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStatus"; using Fn = Fn_get_CurStatus; };
    ::RPG::Client::PlanetFesToastItem__Status get_CurStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_GET_CURSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesToastItem__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_GET_CURSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurStatus = ::System::Void (*)(void*, ::RPG::Client::PlanetFesToastItem__Status, const ::MethodInfo*);
    struct Hook_set_CurStatus { static constexpr ::std::uintptr_t rva = 0xF022470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurStatus"; using Fn = Fn_set_CurStatus; };
    ::System::Void set_CurStatus(::RPG::Client::PlanetFesToastItem__Status a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_SET_CURSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesToastItem__Status, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_SET_CURSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimePoint = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimePoint { static constexpr ::std::uintptr_t rva = 0xF022480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimePoint"; using Fn = Fn_get_TimePoint; };
    ::System::Single get_TimePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_GET_TIMEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_GET_TIMEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimePoint = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimePoint { static constexpr ::std::uintptr_t rva = 0xF022490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimePoint"; using Fn = Fn_set_TimePoint; };
    ::System::Void set_TimePoint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTOASTITEM_SET_TIMEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTOASTITEM_SET_TIMEPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesToastItem) == 0x58, "PlanetFesToastItem size mismatch");
static_assert(offsetof(PlanetFesToastItem, Padding) == 0x18, "PlanetFesToastItem.Padding offset mismatch");
static_assert(offsetof(PlanetFesToastItem, FadeOutAnimationClip) == 0x20, "PlanetFesToastItem.FadeOutAnimationClip offset mismatch");
static_assert(offsetof(PlanetFesToastItem, FadeInAnimationClip) == 0x28, "PlanetFesToastItem.FadeInAnimationClip offset mismatch");
static_assert(offsetof(PlanetFesToastItem, m_UserObjectData_k_u_BackingField) == 0x30, "PlanetFesToastItem.m_UserObjectData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesToastItem, m_Height_k_u_BackingField) == 0x38, "PlanetFesToastItem.m_Height_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesToastItem, m_LifeTime_k_u_BackingField) == 0x3C, "PlanetFesToastItem.m_LifeTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesToastItem, m_PositionIndex_k_u_BackingField) == 0x40, "PlanetFesToastItem.m_PositionIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesToastItem, m_CurStatus_k_u_BackingField) == 0x44, "PlanetFesToastItem.m_CurStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesToastItem, m_TimePoint_k_u_BackingField) == 0x48, "PlanetFesToastItem.m_TimePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesToastItem, m_Animation) == 0x50, "PlanetFesToastItem.m_Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
