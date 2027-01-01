#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CCTOR_OFFSET UNITYSDK_OFFSET(0x215B4440)
#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_STREAMNAME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_SOURCEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_OUTPUTTARGETTYPE_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CREATEOUTPUT_OFFSET UNITYSDK_OFFSET(0x3F0DFE0)
#define UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CREATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B4420)

namespace UnityEngine::Playables {
namespace offsets {
struct PlayableBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4932u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StreamName = 0x0u;
    static constexpr ::std::size_t kField_m_SourceObject = 0x8u;
    static constexpr ::std::size_t kField_m_SourceBindingType = 0x10u;
    static constexpr ::std::size_t kField_m_CreateOutputMethod = 0x18u;
    static constexpr ::std::uint32_t kStatic_None = 0x6BF0u;
    static constexpr ::std::uint32_t kStatic_DefaultDuration = 0x3A40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215B4440u;
    static constexpr ::std::uintptr_t kRva_get_streamName = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_sourceObject = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_outputTargetType = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_CreateOutput = 0x3F0DFE0u;
    static constexpr ::std::uintptr_t kRva_CreateInternal = 0x215B4420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayableBinding_TypeDefinitionIndex = 4932u;
#pragma pack(push, 1)
struct PlayableBinding {
    using CreateOutputMethod = ::UnityEngine::Playables::PlayableBinding__CreateOutputMethod;
    ::System::String* m_StreamName; // 0x0
    ::UnityEngine::Object* m_SourceObject; // 0x8
    ::System::Type* m_SourceBindingType; // 0x10
    ::UnityEngine::Playables::PlayableBinding__CreateOutputMethod* m_CreateOutputMethod; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Playables::PlayableBinding>** StaticGet_None() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Playables::PlayableBinding>**>(::Il2CppClass::GetStaticFieldFromIndex(PlayableBinding_TypeDefinitionIndex, 0x6BF0u));
    }
    [[nodiscard]] static ::System::Double* StaticGet_DefaultDuration() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(PlayableBinding_TypeDefinitionIndex, 0x3A40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215B4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_streamName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_streamName { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamName"; using Fn = Fn_get_streamName; };
    ::System::String* get_streamName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_STREAMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_STREAMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sourceObject = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sourceObject { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sourceObject"; using Fn = Fn_get_sourceObject; };
    ::UnityEngine::Object* get_sourceObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_SOURCEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_SOURCEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_outputTargetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_outputTargetType { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outputTargetType"; using Fn = Fn_get_outputTargetType; };
    ::System::Type* get_outputTargetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_OUTPUTTARGETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_GET_OUTPUTTARGETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_CreateOutput { static constexpr ::std::uintptr_t rva = 0x3F0DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOutput"; };
    template <typename _SdkRet = ::UnityEngine::Playables::PlayableOutput>
    _SdkRet CreateOutput(::UnityEngine::Playables::PlayableGraph a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CREATEOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::UnityEngine::Playables::PlayableGraph, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CREATEOUTPUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateInternal = ::UnityEngine::Playables::PlayableBinding (*)(::System::String*, ::UnityEngine::Object*, ::System::Type*, ::UnityEngine::Playables::PlayableBinding__CreateOutputMethod*, const ::MethodInfo*);
    struct Hook_CreateInternal { static constexpr ::std::uintptr_t rva = 0x215B4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInternal"; using Fn = Fn_CreateInternal; };
    static ::UnityEngine::Playables::PlayableBinding CreateInternal(::System::String* a1, ::UnityEngine::Object* a2, ::System::Type* a3, ::UnityEngine::Playables::PlayableBinding__CreateOutputMethod* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CREATEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableBinding (*)(::System::String*, ::UnityEngine::Object*, ::System::Type*, ::UnityEngine::Playables::PlayableBinding__CreateOutputMethod*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEBINDING_CREATEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayableBinding) == 0x20, "PlayableBinding size mismatch");
static_assert(offsetof(PlayableBinding, m_StreamName) == 0x0, "PlayableBinding.m_StreamName offset mismatch");
static_assert(offsetof(PlayableBinding, m_SourceObject) == 0x8, "PlayableBinding.m_SourceObject offset mismatch");
static_assert(offsetof(PlayableBinding, m_SourceBindingType) == 0x10, "PlayableBinding.m_SourceBindingType offset mismatch");
static_assert(offsetof(PlayableBinding, m_CreateOutputMethod) == 0x18, "PlayableBinding.m_CreateOutputMethod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
