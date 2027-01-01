#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableOutputHandle.h"

#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_CTOR_OFFSET UNITYSDK_OFFSET(0xEF1F0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_CCTOR_OFFSET UNITYSDK_OFFSET(0x215B5690)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_GET_NULL_OFFSET UNITYSDK_OFFSET(0x215B43E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_GETHANDLE_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0ED50)

namespace UnityEngine::Playables {
namespace offsets {
struct PlayableOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::uint32_t kStatic_m_NullPlayableOutput = 0x3B70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF1F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215B5690u;
    static constexpr ::std::uintptr_t kRva_get_Null = 0x215B43E0u;
    static constexpr ::std::uintptr_t kRva_GetHandle = 0xEF1E0u;
    static constexpr int kSlot_GetHandle = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0ED50u;
    static constexpr int kSlot_Equals = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayableOutput_TypeDefinitionIndex = 4940u;
#pragma pack(push, 1)
struct PlayableOutput {
    ::UnityEngine::Playables::PlayableOutputHandle m_Handle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Playables::PlayableOutput* StaticGet_m_NullPlayableOutput() noexcept {
        return reinterpret_cast<::UnityEngine::Playables::PlayableOutput*>(::Il2CppClass::GetStaticFieldFromIndex(PlayableOutput_TypeDefinitionIndex, 0x3B70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableOutputHandle, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Playables::PlayableOutputHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableOutputHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215B5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Null = ::UnityEngine::Playables::PlayableOutput (*)(const ::MethodInfo*);
    struct Hook_get_Null { static constexpr ::std::uintptr_t rva = 0x215B43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Null"; using Fn = Fn_get_Null; };
    static ::UnityEngine::Playables::PlayableOutput get_Null(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_GET_NULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableOutput (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_GET_NULL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHandle = ::UnityEngine::Playables::PlayableOutputHandle (*)(void*, const ::MethodInfo*);
    struct Hook_GetHandle { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetHandle"; using Fn = Fn_GetHandle; };
    ::UnityEngine::Playables::PlayableOutputHandle GetHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_GETHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableOutputHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_GETHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Playables::PlayableOutputHandle CallVirtual_GetHandle() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::PlayableOutputHandle>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Playables::PlayableOutput, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0ED50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Playables::PlayableOutput a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Playables::PlayableOutput, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEOUTPUT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Playables::PlayableOutput a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayableOutput) == 0x10, "PlayableOutput size mismatch");
static_assert(offsetof(PlayableOutput, m_Handle) == 0x0, "PlayableOutput.m_Handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
