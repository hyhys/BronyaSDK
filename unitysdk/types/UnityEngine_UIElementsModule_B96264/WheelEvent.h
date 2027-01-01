#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_UIELEMENTS_WHEELEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21670BF0)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT_SET_DELTA_OFFSET UNITYSDK_OFFSET(0x21670B50)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x2166E630)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT_INIT_OFFSET UNITYSDK_OFFSET(0x21670B70)
#define UNITYENGINE_UIELEMENTS_WHEELEVENT_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x21670BD0)

namespace UnityEngine::UIElements {
namespace offsets {
struct WheelEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5985u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__delta_k_u_BackingField = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21670BF0u;
    static constexpr ::std::uintptr_t kRva_set_delta = 0x21670B50u;
    static constexpr ::std::uintptr_t kRva_GetPooled = 0x2166E630u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21670B70u;
    static constexpr int kSlot_Init = 12;
    static constexpr ::std::uintptr_t kRva_LocalInit = 0x21670BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WheelEvent_TypeDefinitionIndex = 5985u;
#pragma pack(push, 1)
class WheelEvent : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0xA8];
    ::UnityEngine::Vector3 _delta_k_u_BackingField; // 0xB8
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21670BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_WHEELEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_WHEELEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_delta = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_delta { static constexpr ::std::uintptr_t rva = 0x21670B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_delta"; using Fn = Fn_set_delta; };
    ::System::Void set_delta(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_WHEELEVENT_SET_DELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_WHEELEVENT_SET_DELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPooled = ::UnityEngine::UIElements::WheelEvent* (*)(::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_GetPooled { static constexpr ::std::uintptr_t rva = 0x2166E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPooled"; using Fn = Fn_GetPooled; };
    static ::UnityEngine::UIElements::WheelEvent* GetPooled(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_WHEELEVENT_GETPOOLED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::WheelEvent* (*)(::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_WHEELEVENT_GETPOOLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21670B70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_WHEELEVENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_WHEELEVENT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LocalInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LocalInit { static constexpr ::std::uintptr_t rva = 0x21670BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalInit"; using Fn = Fn_LocalInit; };
    ::System::Void LocalInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_WHEELEVENT_LOCALINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_WHEELEVENT_LOCALINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WheelEvent) == 0xC8, "WheelEvent size mismatch");
static_assert(offsetof(WheelEvent, _delta_k_u_BackingField) == 0xB8, "WheelEvent._delta_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
