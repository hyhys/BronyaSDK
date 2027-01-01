#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableHandle.h"

#define UNITYENGINE_EXPERIMENTAL_PLAYABLES_MATERIALEFFECTPLAYABLE_GETHANDLE_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define UNITYENGINE_EXPERIMENTAL_PLAYABLES_MATERIALEFFECTPLAYABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x318EBF0)

namespace UnityEngine::Experimental::Playables {
namespace offsets {
struct MaterialEffectPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4951u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::uintptr_t kRva_GetHandle = 0xEF1E0u;
    static constexpr int kSlot_GetHandle = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x318EBF0u;
    static constexpr int kSlot_Equals = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialEffectPlayable_TypeDefinitionIndex = 4951u;
#pragma pack(push, 1)
struct MaterialEffectPlayable {
    ::UnityEngine::Playables::PlayableHandle m_Handle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetHandle = ::UnityEngine::Playables::PlayableHandle (*)(void*, const ::MethodInfo*);
    struct Hook_GetHandle { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetHandle"; using Fn = Fn_GetHandle; };
    ::UnityEngine::Playables::PlayableHandle GetHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_PLAYABLES_MATERIALEFFECTPLAYABLE_GETHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_PLAYABLES_MATERIALEFFECTPLAYABLE_GETHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Playables::PlayableHandle CallVirtual_GetHandle() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::PlayableHandle>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Experimental::Playables::MaterialEffectPlayable, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x318EBF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Experimental::Playables::MaterialEffectPlayable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_PLAYABLES_MATERIALEFFECTPLAYABLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Experimental::Playables::MaterialEffectPlayable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_PLAYABLES_MATERIALEFFECTPLAYABLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Experimental::Playables::MaterialEffectPlayable a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialEffectPlayable) == 0x10, "MaterialEffectPlayable size mismatch");
static_assert(offsetof(MaterialEffectPlayable, m_Handle) == 0x0, "MaterialEffectPlayable.m_Handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Playables
