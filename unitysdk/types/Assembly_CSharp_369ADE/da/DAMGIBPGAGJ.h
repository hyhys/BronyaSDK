#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IEJMFJKDEHJ.h"

#define DAMGIBPGAGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B1FA0)
#define DAMGIBPGAGJ_ONFADING_OFFSET UNITYSDK_OFFSET(0xF5B1FF0)
#define DAMGIBPGAGJ_ONFADINGBEGIN_OFFSET UNITYSDK_OFFSET(0xF5B2050)
#define DAMGIBPGAGJ_ONFADINGEND_OFFSET UNITYSDK_OFFSET(0xF5B20A0)
#define DAMGIBPGAGJ_TICK_OFFSET UNITYSDK_OFFSET(0xF5B20F0)
#define DAMGIBPGAGJ_APPLY_OFFSET UNITYSDK_OFFSET(0xF5B2150)
#define DAMGIBPGAGJ_RELEASE_OFFSET UNITYSDK_OFFSET(0xF5B21A0)
#define DAMGIBPGAGJ_INIT_OFFSET UNITYSDK_OFFSET(0xF5B21E0)
#define DAMGIBPGAGJ_ONENVOBJENABLE_OFFSET UNITYSDK_OFFSET(0xF5B2230)

namespace offsets {
struct DAMGIBPGAGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51241u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5B1FA0u;
    static constexpr ::std::uintptr_t kRva_OnFading = 0xF5B1FF0u;
    static constexpr int kSlot_OnFading = 21;
    static constexpr ::std::uintptr_t kRva_OnFadingBegin = 0xF5B2050u;
    static constexpr int kSlot_OnFadingBegin = 20;
    static constexpr ::std::uintptr_t kRva_OnFadingEnd = 0xF5B20A0u;
    static constexpr int kSlot_OnFadingEnd = 22;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF5B20F0u;
    static constexpr int kSlot_Tick = 18;
    static constexpr ::std::uintptr_t kRva_Apply = 0xF5B2150u;
    static constexpr int kSlot_Apply = 19;
    static constexpr ::std::uintptr_t kRva_Release = 0xF5B21A0u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_Init = 0xF5B21E0u;
    static constexpr int kSlot_Init = 16;
    static constexpr ::std::uintptr_t kRva_OnEnvObjEnable = 0xF5B2230u;
    static constexpr int kSlot_OnEnvObjEnable = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAMGIBPGAGJ_TypeDefinitionIndex = 51241u;
#pragma pack(push, 1)
class DAMGIBPGAGJ : public ::IEJMFJKDEHJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5B1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMGIBPGAGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMGIBPGAGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFading { static constexpr ::std::uintptr_t rva = 0xF5B1FF0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnFading"; using Fn = Fn_OnFading; };
    ::System::Void OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMGIBPGAGJ_ONFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMGIBPGAGJ_ONFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_OnFadingBegin = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingBegin { static constexpr ::std::uintptr_t rva = 0xF5B2050u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnFadingBegin"; using Fn = Fn_OnFadingBegin; };
    ::System::Void OnFadingBegin(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMGIBPGAGJ_ONFADINGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMGIBPGAGJ_ONFADINGBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingBegin(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_OnFadingEnd = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingEnd { static constexpr ::std::uintptr_t rva = 0xF5B20A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnFadingEnd"; using Fn = Fn_OnFadingEnd; };
    ::System::Void OnFadingEnd(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMGIBPGAGJ_ONFADINGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMGIBPGAGJ_ONFADINGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingEnd(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF5B20F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMGIBPGAGJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMGIBPGAGJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xF5B2150u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMGIBPGAGJ_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMGIBPGAGJ_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xF5B21A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMGIBPGAGJ_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMGIBPGAGJ_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Release() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF5B21E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMGIBPGAGJ_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMGIBPGAGJ_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnEnvObjEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnEnvObjEnable { static constexpr ::std::uintptr_t rva = 0xF5B2230u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnEnvObjEnable"; using Fn = Fn_OnEnvObjEnable; };
    ::System::Void OnEnvObjEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAMGIBPGAGJ_ONENVOBJENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAMGIBPGAGJ_ONENVOBJENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnvObjEnable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAMGIBPGAGJ) == 0x28, "DAMGIBPGAGJ size mismatch");
UNITYSDK_DIAG_POP
