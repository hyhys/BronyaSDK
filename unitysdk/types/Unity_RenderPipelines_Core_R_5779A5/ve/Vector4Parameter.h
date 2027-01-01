#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_RENDERING_VECTOR4PARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x21484370)
#define UNITYENGINE_RENDERING_VECTOR4PARAMETER_INTERP_OFFSET UNITYSDK_OFFSET(0x214844C0)

namespace UnityEngine::Rendering {
namespace offsets {
struct Vector4Parameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37335u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21484370u;
    static constexpr ::std::uintptr_t kRva_Interp = 0x214844C0u;
    static constexpr int kSlot_Interp = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector4Parameter_TypeDefinitionIndex = 37335u;
#pragma pack(push, 1)
class Vector4Parameter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21484370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector4 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VECTOR4PARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VECTOR4PARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Interp = ::System::Void (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*);
    struct Hook_Interp { static constexpr ::std::uintptr_t rva = 0x214844C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Interp"; using Fn = Fn_Interp; };
    ::System::Void Interp(::UnityEngine::Vector4 a1, ::UnityEngine::Vector4 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_VECTOR4PARAMETER_INTERP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_VECTOR4PARAMETER_INTERP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Interp(::UnityEngine::Vector4 a1, ::UnityEngine::Vector4 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::Rendering
