#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/er/ERoadRashFOVChannel.h"

#define ICDMJCMCPHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1793CAD0)
#define ICDMJCMCPHO_GET_CHANNEL_OFFSET UNITYSDK_OFFSET(0x1793C930)
#define ICDMJCMCPHO_SET_CHANNEL_OFFSET UNITYSDK_OFFSET(0x1793C940)
#define ICDMJCMCPHO_GET_INSTANCEKEY_OFFSET UNITYSDK_OFFSET(0x1793C950)
#define ICDMJCMCPHO_SET_INSTANCEKEY_OFFSET UNITYSDK_OFFSET(0x1793C960)
#define ICDMJCMCPHO_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x1793C970)
#define ICDMJCMCPHO_SET_DELTA_OFFSET UNITYSDK_OFFSET(0x1793C980)
#define ICDMJCMCPHO_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x1793C990)
#define ICDMJCMCPHO_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x1793C9A0)
#define ICDMJCMCPHO_GET_ELAPSED_OFFSET UNITYSDK_OFFSET(0x1793C9B0)
#define ICDMJCMCPHO_SET_ELAPSED_OFFSET UNITYSDK_OFFSET(0x1793C9C0)
#define ICDMJCMCPHO_GET_BLENDINCURVE_OFFSET UNITYSDK_OFFSET(0x1793C9D0)
#define ICDMJCMCPHO_SET_BLENDINCURVE_OFFSET UNITYSDK_OFFSET(0x1793C9E0)
#define ICDMJCMCPHO_GET_BLENDINTIME_OFFSET UNITYSDK_OFFSET(0x1793C9F0)
#define ICDMJCMCPHO_SET_BLENDINTIME_OFFSET UNITYSDK_OFFSET(0x1793CA00)
#define ICDMJCMCPHO_GET_BLENDOUTCURVE_OFFSET UNITYSDK_OFFSET(0x1793CA10)
#define ICDMJCMCPHO_SET_BLENDOUTCURVE_OFFSET UNITYSDK_OFFSET(0x1793CA20)
#define ICDMJCMCPHO_GET_BLENDOUTTIME_OFFSET UNITYSDK_OFFSET(0x1793CA30)
#define ICDMJCMCPHO_SET_BLENDOUTTIME_OFFSET UNITYSDK_OFFSET(0x1793CA40)
#define ICDMJCMCPHO_GET_ISFADINGOUT_OFFSET UNITYSDK_OFFSET(0x1793CA50)
#define ICDMJCMCPHO_SET_ISFADINGOUT_OFFSET UNITYSDK_OFFSET(0x1793CA60)
#define ICDMJCMCPHO_GET_FADEOUTELAPSED_OFFSET UNITYSDK_OFFSET(0x1793CA70)
#define ICDMJCMCPHO_SET_FADEOUTELAPSED_OFFSET UNITYSDK_OFFSET(0x1793CA80)
#define ICDMJCMCPHO_GET_FADEOUTSTARTWEIGHT_OFFSET UNITYSDK_OFFSET(0x1793CA90)
#define ICDMJCMCPHO_SET_FADEOUTSTARTWEIGHT_OFFSET UNITYSDK_OFFSET(0x1793CAA0)
#define ICDMJCMCPHO_GET_CURRENTWEIGHT_OFFSET UNITYSDK_OFFSET(0x1793CAB0)
#define ICDMJCMCPHO_SET_CURRENTWEIGHT_OFFSET UNITYSDK_OFFSET(0x1793CAC0)

namespace offsets {
struct ICDMJCMCPHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79508u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlendOutCurve_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BlendInCurve_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BlendOutTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Elapsed_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsFadingOut_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Delta_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FadeOutElapsed_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_InstanceKey_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FadeOutStartWeight_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Channel_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentWeight_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_BlendInTime_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793CAD0u;
    static constexpr ::std::uintptr_t kRva_get_Channel = 0x1793C930u;
    static constexpr ::std::uintptr_t kRva_set_Channel = 0x1793C940u;
    static constexpr ::std::uintptr_t kRva_get_InstanceKey = 0x1793C950u;
    static constexpr ::std::uintptr_t kRva_set_InstanceKey = 0x1793C960u;
    static constexpr ::std::uintptr_t kRva_get_Delta = 0x1793C970u;
    static constexpr ::std::uintptr_t kRva_set_Delta = 0x1793C980u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x1793C990u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0x1793C9A0u;
    static constexpr ::std::uintptr_t kRva_get_Elapsed = 0x1793C9B0u;
    static constexpr ::std::uintptr_t kRva_set_Elapsed = 0x1793C9C0u;
    static constexpr ::std::uintptr_t kRva_get_BlendInCurve = 0x1793C9D0u;
    static constexpr ::std::uintptr_t kRva_set_BlendInCurve = 0x1793C9E0u;
    static constexpr ::std::uintptr_t kRva_get_BlendInTime = 0x1793C9F0u;
    static constexpr ::std::uintptr_t kRva_set_BlendInTime = 0x1793CA00u;
    static constexpr ::std::uintptr_t kRva_get_BlendOutCurve = 0x1793CA10u;
    static constexpr ::std::uintptr_t kRva_set_BlendOutCurve = 0x1793CA20u;
    static constexpr ::std::uintptr_t kRva_get_BlendOutTime = 0x1793CA30u;
    static constexpr ::std::uintptr_t kRva_set_BlendOutTime = 0x1793CA40u;
    static constexpr ::std::uintptr_t kRva_get_IsFadingOut = 0x1793CA50u;
    static constexpr ::std::uintptr_t kRva_set_IsFadingOut = 0x1793CA60u;
    static constexpr ::std::uintptr_t kRva_get_FadeOutElapsed = 0x1793CA70u;
    static constexpr ::std::uintptr_t kRva_set_FadeOutElapsed = 0x1793CA80u;
    static constexpr ::std::uintptr_t kRva_get_FadeOutStartWeight = 0x1793CA90u;
    static constexpr ::std::uintptr_t kRva_set_FadeOutStartWeight = 0x1793CAA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWeight = 0x1793CAB0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentWeight = 0x1793CAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICDMJCMCPHO_TypeDefinitionIndex = 79508u;
#pragma pack(push, 1)
class ICDMJCMCPHO : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* m_BlendOutCurve_k_u_BackingField; // 0x10
    ::UnityEngine::AnimationCurve* m_BlendInCurve_k_u_BackingField; // 0x18
    ::System::Single m_BlendOutTime_k_u_BackingField; // 0x20
    ::System::Single m_Duration_k_u_BackingField; // 0x24
    ::System::Single m_Elapsed_k_u_BackingField; // 0x28
    ::System::Boolean m_IsFadingOut_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single m_Delta_k_u_BackingField; // 0x30
    ::System::Single m_FadeOutElapsed_k_u_BackingField; // 0x34
    ::System::Int32 m_InstanceKey_k_u_BackingField; // 0x38
    ::System::Single m_FadeOutStartWeight_k_u_BackingField; // 0x3C
    ::RPG::Client::LittleGame::RoadRash::ERoadRashFOVChannel m_Channel_k_u_BackingField; // 0x40
    ::System::Single m_CurrentWeight_k_u_BackingField; // 0x44
    ::System::Single m_BlendInTime_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Channel = ::RPG::Client::LittleGame::RoadRash::ERoadRashFOVChannel (*)(void*, const ::MethodInfo*);
    struct Hook_get_Channel { static constexpr ::std::uintptr_t rva = 0x1793C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Channel"; using Fn = Fn_get_Channel; };
    ::RPG::Client::LittleGame::RoadRash::ERoadRashFOVChannel get_Channel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_CHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::RoadRash::ERoadRashFOVChannel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_CHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Channel = ::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::ERoadRashFOVChannel, const ::MethodInfo*);
    struct Hook_set_Channel { static constexpr ::std::uintptr_t rva = 0x1793C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Channel"; using Fn = Fn_set_Channel; };
    ::System::Void set_Channel(::RPG::Client::LittleGame::RoadRash::ERoadRashFOVChannel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_CHANNEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::RoadRash::ERoadRashFOVChannel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_CHANNEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceKey { static constexpr ::std::uintptr_t rva = 0x1793C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceKey"; using Fn = Fn_get_InstanceKey; };
    ::System::Int32 get_InstanceKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_INSTANCEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_INSTANCEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceKey = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_InstanceKey { static constexpr ::std::uintptr_t rva = 0x1793C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceKey"; using Fn = Fn_set_InstanceKey; };
    ::System::Void set_InstanceKey(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_INSTANCEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_INSTANCEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Delta = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delta { static constexpr ::std::uintptr_t rva = 0x1793C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Delta"; using Fn = Fn_get_Delta; };
    ::System::Single get_Delta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_DELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_DELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Delta = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Delta { static constexpr ::std::uintptr_t rva = 0x1793C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Delta"; using Fn = Fn_set_Delta; };
    ::System::Void set_Delta(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_DELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_DELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x1793C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0x1793C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Elapsed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Elapsed { static constexpr ::std::uintptr_t rva = 0x1793C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Elapsed"; using Fn = Fn_get_Elapsed; };
    ::System::Single get_Elapsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_ELAPSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_ELAPSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Elapsed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Elapsed { static constexpr ::std::uintptr_t rva = 0x1793C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Elapsed"; using Fn = Fn_set_Elapsed; };
    ::System::Void set_Elapsed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_ELAPSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_ELAPSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlendInCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendInCurve { static constexpr ::std::uintptr_t rva = 0x1793C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendInCurve"; using Fn = Fn_get_BlendInCurve; };
    ::UnityEngine::AnimationCurve* get_BlendInCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_BLENDINCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_BLENDINCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlendInCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_BlendInCurve { static constexpr ::std::uintptr_t rva = 0x1793C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlendInCurve"; using Fn = Fn_set_BlendInCurve; };
    ::System::Void set_BlendInCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_BLENDINCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_BLENDINCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlendInTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendInTime { static constexpr ::std::uintptr_t rva = 0x1793C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendInTime"; using Fn = Fn_get_BlendInTime; };
    ::System::Single get_BlendInTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_BLENDINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_BLENDINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlendInTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BlendInTime { static constexpr ::std::uintptr_t rva = 0x1793CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlendInTime"; using Fn = Fn_set_BlendInTime; };
    ::System::Void set_BlendInTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_BLENDINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_BLENDINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlendOutCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendOutCurve { static constexpr ::std::uintptr_t rva = 0x1793CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendOutCurve"; using Fn = Fn_get_BlendOutCurve; };
    ::UnityEngine::AnimationCurve* get_BlendOutCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_BLENDOUTCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_BLENDOUTCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlendOutCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_BlendOutCurve { static constexpr ::std::uintptr_t rva = 0x1793CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlendOutCurve"; using Fn = Fn_set_BlendOutCurve; };
    ::System::Void set_BlendOutCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_BLENDOUTCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_BLENDOUTCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlendOutTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendOutTime { static constexpr ::std::uintptr_t rva = 0x1793CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendOutTime"; using Fn = Fn_get_BlendOutTime; };
    ::System::Single get_BlendOutTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_BLENDOUTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_BLENDOUTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlendOutTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BlendOutTime { static constexpr ::std::uintptr_t rva = 0x1793CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlendOutTime"; using Fn = Fn_set_BlendOutTime; };
    ::System::Void set_BlendOutTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_BLENDOUTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_BLENDOUTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFadingOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFadingOut { static constexpr ::std::uintptr_t rva = 0x1793CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFadingOut"; using Fn = Fn_get_IsFadingOut; };
    ::System::Boolean get_IsFadingOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_ISFADINGOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_ISFADINGOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFadingOut = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFadingOut { static constexpr ::std::uintptr_t rva = 0x1793CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFadingOut"; using Fn = Fn_set_IsFadingOut; };
    ::System::Void set_IsFadingOut(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_ISFADINGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_ISFADINGOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FadeOutElapsed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeOutElapsed { static constexpr ::std::uintptr_t rva = 0x1793CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeOutElapsed"; using Fn = Fn_get_FadeOutElapsed; };
    ::System::Single get_FadeOutElapsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_FADEOUTELAPSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_FADEOUTELAPSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FadeOutElapsed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FadeOutElapsed { static constexpr ::std::uintptr_t rva = 0x1793CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FadeOutElapsed"; using Fn = Fn_set_FadeOutElapsed; };
    ::System::Void set_FadeOutElapsed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_FADEOUTELAPSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_FADEOUTELAPSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FadeOutStartWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeOutStartWeight { static constexpr ::std::uintptr_t rva = 0x1793CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeOutStartWeight"; using Fn = Fn_get_FadeOutStartWeight; };
    ::System::Single get_FadeOutStartWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_FADEOUTSTARTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_FADEOUTSTARTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FadeOutStartWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FadeOutStartWeight { static constexpr ::std::uintptr_t rva = 0x1793CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FadeOutStartWeight"; using Fn = Fn_set_FadeOutStartWeight; };
    ::System::Void set_FadeOutStartWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_FADEOUTSTARTWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_FADEOUTSTARTWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWeight { static constexpr ::std::uintptr_t rva = 0x1793CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWeight"; using Fn = Fn_get_CurrentWeight; };
    ::System::Single get_CurrentWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_GET_CURRENTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_GET_CURRENTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentWeight { static constexpr ::std::uintptr_t rva = 0x1793CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentWeight"; using Fn = Fn_set_CurrentWeight; };
    ::System::Void set_CurrentWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDMJCMCPHO_SET_CURRENTWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDMJCMCPHO_SET_CURRENTWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICDMJCMCPHO) == 0x50, "ICDMJCMCPHO size mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_BlendOutCurve_k_u_BackingField) == 0x10, "ICDMJCMCPHO.m_BlendOutCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_BlendInCurve_k_u_BackingField) == 0x18, "ICDMJCMCPHO.m_BlendInCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_BlendOutTime_k_u_BackingField) == 0x20, "ICDMJCMCPHO.m_BlendOutTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_Duration_k_u_BackingField) == 0x24, "ICDMJCMCPHO.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_Elapsed_k_u_BackingField) == 0x28, "ICDMJCMCPHO.m_Elapsed_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_IsFadingOut_k_u_BackingField) == 0x2C, "ICDMJCMCPHO.m_IsFadingOut_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_Delta_k_u_BackingField) == 0x30, "ICDMJCMCPHO.m_Delta_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_FadeOutElapsed_k_u_BackingField) == 0x34, "ICDMJCMCPHO.m_FadeOutElapsed_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_InstanceKey_k_u_BackingField) == 0x38, "ICDMJCMCPHO.m_InstanceKey_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_FadeOutStartWeight_k_u_BackingField) == 0x3C, "ICDMJCMCPHO.m_FadeOutStartWeight_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_Channel_k_u_BackingField) == 0x40, "ICDMJCMCPHO.m_Channel_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_CurrentWeight_k_u_BackingField) == 0x44, "ICDMJCMCPHO.m_CurrentWeight_k_u_BackingField offset mismatch");
static_assert(offsetof(ICDMJCMCPHO, m_BlendInTime_k_u_BackingField) == 0x48, "ICDMJCMCPHO.m_BlendInTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
