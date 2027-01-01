#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define AKTIMELINERTPCPLAYABLEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x217BA4B0)
#define AKTIMELINERTPCPLAYABLEBEHAVIOUR_SET_RTPC_OFFSET UNITYSDK_OFFSET(0x217BA4C0)
#define AKTIMELINERTPCPLAYABLEBEHAVIOUR_GET_RTPC_OFFSET UNITYSDK_OFFSET(0x217BA4D0)
#define AKTIMELINERTPCPLAYABLEBEHAVIOUR_SET_SETGLOBALLY_OFFSET UNITYSDK_OFFSET(0x217BA4E0)
#define AKTIMELINERTPCPLAYABLEBEHAVIOUR_GET_SETGLOBALLY_OFFSET UNITYSDK_OFFSET(0x217BA4F0)
#define AKTIMELINERTPCPLAYABLEBEHAVIOUR_SET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x217BA500)
#define AKTIMELINERTPCPLAYABLEBEHAVIOUR_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x217BA510)
#define AKTIMELINERTPCPLAYABLEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x217BA520)

namespace offsets {
struct AkTimelineRtpcPlayableBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46781u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::size_t kField_m_RTPC_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__setGlobally_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__gameObject_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217BA4B0u;
    static constexpr ::std::uintptr_t kRva_set_RTPC = 0x217BA4C0u;
    static constexpr ::std::uintptr_t kRva_get_RTPC = 0x217BA4D0u;
    static constexpr ::std::uintptr_t kRva_set_setGlobally = 0x217BA4E0u;
    static constexpr ::std::uintptr_t kRva_get_setGlobally = 0x217BA4F0u;
    static constexpr ::std::uintptr_t kRva_set_gameObject = 0x217BA500u;
    static constexpr ::std::uintptr_t kRva_get_gameObject = 0x217BA510u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x217BA520u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTimelineRtpcPlayableBehaviour_TypeDefinitionIndex = 46781u;
#pragma pack(push, 1)
class AkTimelineRtpcPlayableBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Single value; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::AK::Wwise::RTPC* m_RTPC_k_u_BackingField; // 0x18
    ::System::Boolean _setGlobally_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::GameObject* _gameObject_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217BA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RTPC = ::System::Void (*)(void*, ::AK::Wwise::RTPC*, const ::MethodInfo*);
    struct Hook_set_RTPC { static constexpr ::std::uintptr_t rva = 0x217BA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RTPC"; using Fn = Fn_set_RTPC; };
    ::System::Void set_RTPC(::AK::Wwise::RTPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLEBEHAVIOUR_SET_RTPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AK::Wwise::RTPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLEBEHAVIOUR_SET_RTPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RTPC = ::AK::Wwise::RTPC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RTPC { static constexpr ::std::uintptr_t rva = 0x217BA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RTPC"; using Fn = Fn_get_RTPC; };
    ::AK::Wwise::RTPC* get_RTPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLEBEHAVIOUR_GET_RTPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AK::Wwise::RTPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLEBEHAVIOUR_GET_RTPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_setGlobally = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_setGlobally { static constexpr ::std::uintptr_t rva = 0x217BA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_setGlobally"; using Fn = Fn_set_setGlobally; };
    ::System::Void set_setGlobally(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLEBEHAVIOUR_SET_SETGLOBALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLEBEHAVIOUR_SET_SETGLOBALLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_setGlobally = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_setGlobally { static constexpr ::std::uintptr_t rva = 0x217BA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_setGlobally"; using Fn = Fn_get_setGlobally; };
    ::System::Boolean get_setGlobally(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLEBEHAVIOUR_GET_SETGLOBALLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLEBEHAVIOUR_GET_SETGLOBALLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_gameObject { static constexpr ::std::uintptr_t rva = 0x217BA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gameObject"; using Fn = Fn_set_gameObject; };
    ::System::Void set_gameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLEBEHAVIOUR_SET_GAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLEBEHAVIOUR_SET_GAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObject { static constexpr ::std::uintptr_t rva = 0x217BA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObject"; using Fn = Fn_get_gameObject; };
    ::UnityEngine::GameObject* get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLEBEHAVIOUR_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLEBEHAVIOUR_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x217BA520u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTIMELINERTPCPLAYABLEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTIMELINERTPCPLAYABLEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTimelineRtpcPlayableBehaviour) == 0x30, "AkTimelineRtpcPlayableBehaviour size mismatch");
static_assert(offsetof(AkTimelineRtpcPlayableBehaviour, value) == 0x10, "AkTimelineRtpcPlayableBehaviour.value offset mismatch");
static_assert(offsetof(AkTimelineRtpcPlayableBehaviour, m_RTPC_k_u_BackingField) == 0x18, "AkTimelineRtpcPlayableBehaviour.m_RTPC_k_u_BackingField offset mismatch");
static_assert(offsetof(AkTimelineRtpcPlayableBehaviour, _setGlobally_k_u_BackingField) == 0x20, "AkTimelineRtpcPlayableBehaviour._setGlobally_k_u_BackingField offset mismatch");
static_assert(offsetof(AkTimelineRtpcPlayableBehaviour, _gameObject_k_u_BackingField) == 0x28, "AkTimelineRtpcPlayableBehaviour._gameObject_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
