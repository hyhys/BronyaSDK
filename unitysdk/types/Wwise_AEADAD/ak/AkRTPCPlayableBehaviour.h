#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define AKRTPCPLAYABLEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x2175A750)
#define AKRTPCPLAYABLEBEHAVIOUR_SET_SETRTPCGLOBALLY_OFFSET UNITYSDK_OFFSET(0x2175A760)
#define AKRTPCPLAYABLEBEHAVIOUR_GET_SETRTPCGLOBALLY_OFFSET UNITYSDK_OFFSET(0x2175A770)
#define AKRTPCPLAYABLEBEHAVIOUR_SET_OVERRIDETRACKOBJECT_OFFSET UNITYSDK_OFFSET(0x2175A780)
#define AKRTPCPLAYABLEBEHAVIOUR_GET_OVERRIDETRACKOBJECT_OFFSET UNITYSDK_OFFSET(0x2175A790)
#define AKRTPCPLAYABLEBEHAVIOUR_SET_RTPCOBJECT_OFFSET UNITYSDK_OFFSET(0x2175A7A0)
#define AKRTPCPLAYABLEBEHAVIOUR_GET_RTPCOBJECT_OFFSET UNITYSDK_OFFSET(0x2175A7B0)
#define AKRTPCPLAYABLEBEHAVIOUR_SET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x2175A7C0)
#define AKRTPCPLAYABLEBEHAVIOUR_GET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x2175A7D0)
#define AKRTPCPLAYABLEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x2175A7E0)

namespace offsets {
struct AkRTPCPlayableBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46844u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RTPCValue = 0x10u;
    static constexpr ::std::size_t kField__setRTPCGlobally_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField__overrideTrackObject_k_u_BackingField = 0x15u;
    static constexpr ::std::size_t kField__rtpcObject_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__parameter_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2175A750u;
    static constexpr ::std::uintptr_t kRva_set_setRTPCGlobally = 0x2175A760u;
    static constexpr ::std::uintptr_t kRva_get_setRTPCGlobally = 0x2175A770u;
    static constexpr ::std::uintptr_t kRva_set_overrideTrackObject = 0x2175A780u;
    static constexpr ::std::uintptr_t kRva_get_overrideTrackObject = 0x2175A790u;
    static constexpr ::std::uintptr_t kRva_set_rtpcObject = 0x2175A7A0u;
    static constexpr ::std::uintptr_t kRva_get_rtpcObject = 0x2175A7B0u;
    static constexpr ::std::uintptr_t kRva_set_parameter = 0x2175A7C0u;
    static constexpr ::std::uintptr_t kRva_get_parameter = 0x2175A7D0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x2175A7E0u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkRTPCPlayableBehaviour_TypeDefinitionIndex = 46844u;
#pragma pack(push, 1)
class AkRTPCPlayableBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Single RTPCValue; // 0x10
    ::System::Boolean _setRTPCGlobally_k_u_BackingField; // 0x14
    ::System::Boolean _overrideTrackObject_k_u_BackingField; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::UnityEngine::GameObject* _rtpcObject_k_u_BackingField; // 0x18
    ::AK::Wwise::RTPC* _parameter_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2175A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_setRTPCGlobally = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_setRTPCGlobally { static constexpr ::std::uintptr_t rva = 0x2175A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_setRTPCGlobally"; using Fn = Fn_set_setRTPCGlobally; };
    ::System::Void set_setRTPCGlobally(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLEBEHAVIOUR_SET_SETRTPCGLOBALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLEBEHAVIOUR_SET_SETRTPCGLOBALLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_setRTPCGlobally = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_setRTPCGlobally { static constexpr ::std::uintptr_t rva = 0x2175A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_setRTPCGlobally"; using Fn = Fn_get_setRTPCGlobally; };
    ::System::Boolean get_setRTPCGlobally(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLEBEHAVIOUR_GET_SETRTPCGLOBALLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLEBEHAVIOUR_GET_SETRTPCGLOBALLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideTrackObject = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideTrackObject { static constexpr ::std::uintptr_t rva = 0x2175A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideTrackObject"; using Fn = Fn_set_overrideTrackObject; };
    ::System::Void set_overrideTrackObject(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLEBEHAVIOUR_SET_OVERRIDETRACKOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLEBEHAVIOUR_SET_OVERRIDETRACKOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideTrackObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideTrackObject { static constexpr ::std::uintptr_t rva = 0x2175A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideTrackObject"; using Fn = Fn_get_overrideTrackObject; };
    ::System::Boolean get_overrideTrackObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLEBEHAVIOUR_GET_OVERRIDETRACKOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLEBEHAVIOUR_GET_OVERRIDETRACKOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rtpcObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_rtpcObject { static constexpr ::std::uintptr_t rva = 0x2175A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rtpcObject"; using Fn = Fn_set_rtpcObject; };
    ::System::Void set_rtpcObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLEBEHAVIOUR_SET_RTPCOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLEBEHAVIOUR_SET_RTPCOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rtpcObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rtpcObject { static constexpr ::std::uintptr_t rva = 0x2175A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rtpcObject"; using Fn = Fn_get_rtpcObject; };
    ::UnityEngine::GameObject* get_rtpcObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLEBEHAVIOUR_GET_RTPCOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLEBEHAVIOUR_GET_RTPCOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parameter = ::System::Void (*)(void*, ::AK::Wwise::RTPC*, const ::MethodInfo*);
    struct Hook_set_parameter { static constexpr ::std::uintptr_t rva = 0x2175A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parameter"; using Fn = Fn_set_parameter; };
    ::System::Void set_parameter(::AK::Wwise::RTPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLEBEHAVIOUR_SET_PARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AK::Wwise::RTPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLEBEHAVIOUR_SET_PARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parameter = ::AK::Wwise::RTPC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parameter { static constexpr ::std::uintptr_t rva = 0x2175A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parameter"; using Fn = Fn_get_parameter; };
    ::AK::Wwise::RTPC* get_parameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLEBEHAVIOUR_GET_PARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AK::Wwise::RTPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLEBEHAVIOUR_GET_PARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x2175A7E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRTPCPLAYABLEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRTPCPLAYABLEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkRTPCPlayableBehaviour) == 0x28, "AkRTPCPlayableBehaviour size mismatch");
static_assert(offsetof(AkRTPCPlayableBehaviour, RTPCValue) == 0x10, "AkRTPCPlayableBehaviour.RTPCValue offset mismatch");
static_assert(offsetof(AkRTPCPlayableBehaviour, _setRTPCGlobally_k_u_BackingField) == 0x14, "AkRTPCPlayableBehaviour._setRTPCGlobally_k_u_BackingField offset mismatch");
static_assert(offsetof(AkRTPCPlayableBehaviour, _overrideTrackObject_k_u_BackingField) == 0x15, "AkRTPCPlayableBehaviour._overrideTrackObject_k_u_BackingField offset mismatch");
static_assert(offsetof(AkRTPCPlayableBehaviour, _rtpcObject_k_u_BackingField) == 0x18, "AkRTPCPlayableBehaviour._rtpcObject_k_u_BackingField offset mismatch");
static_assert(offsetof(AkRTPCPlayableBehaviour, _parameter_k_u_BackingField) == 0x20, "AkRTPCPlayableBehaviour._parameter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
