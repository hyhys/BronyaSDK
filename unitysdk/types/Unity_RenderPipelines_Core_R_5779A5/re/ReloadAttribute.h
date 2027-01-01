#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_RENDERING_RELOADATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21472640)
#define UNITYENGINE_RENDERING_RELOADATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21472650)
#define UNITYENGINE_RENDERING_RELOADATTRIBUTE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21472660)

namespace UnityEngine::Rendering {
namespace offsets {
struct ReloadAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37293u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21472640u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21472650u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21472660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReloadAttribute_TypeDefinitionIndex = 37293u;
#pragma pack(push, 1)
class ReloadAttribute : public ::System::Attribute {
public:
    using Package = ::UnityEngine::Rendering::ReloadAttribute__Package;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::StripPlatform, ::UnityEngine::Rendering::StripTarget, ::UnityEngine::Rendering::ReloadAttribute__Package, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21472640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::String*>* a1, ::UnityEngine::Rendering::StripPlatform a2, ::UnityEngine::Rendering::StripTarget a3, ::UnityEngine::Rendering::ReloadAttribute__Package a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RELOADATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::StripPlatform, ::UnityEngine::Rendering::StripTarget, ::UnityEngine::Rendering::ReloadAttribute__Package, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RELOADATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Rendering::StripPlatform, ::UnityEngine::Rendering::StripTarget, ::UnityEngine::Rendering::ReloadAttribute__Package, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21472650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::UnityEngine::Rendering::StripPlatform a2, ::UnityEngine::Rendering::StripTarget a3, ::UnityEngine::Rendering::ReloadAttribute__Package a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RELOADATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Rendering::StripPlatform, ::UnityEngine::Rendering::StripTarget, ::UnityEngine::Rendering::ReloadAttribute__Package, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RELOADATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::ReloadAttribute__Package, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21472660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Rendering::ReloadAttribute__Package a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RELOADATTRIBUTE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::ReloadAttribute__Package, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RELOADATTRIBUTE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReloadAttribute) == 0x10, "ReloadAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
