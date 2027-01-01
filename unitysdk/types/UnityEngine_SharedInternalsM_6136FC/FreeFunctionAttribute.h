#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_SharedInternalsM_6136FC/NativeMethodAttribute.h"

#define UNITYENGINE_BINDINGS_FREEFUNCTIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x216438B0)
#define UNITYENGINE_BINDINGS_FREEFUNCTIONATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x216438D0)
#define UNITYENGINE_BINDINGS_FREEFUNCTIONATTRIBUTE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21643910)

namespace UnityEngine::Bindings {
namespace offsets {
struct FreeFunctionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3732u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216438B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x216438D0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21643910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeFunctionAttribute_TypeDefinitionIndex = 3732u;
#pragma pack(push, 1)
class FreeFunctionAttribute : public ::UnityEngine::Bindings::NativeMethodAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216438B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_FREEFUNCTIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_FREEFUNCTIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x216438D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_FREEFUNCTIONATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_FREEFUNCTIONATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21643910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_FREEFUNCTIONATTRIBUTE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_FREEFUNCTIONATTRIBUTE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeFunctionAttribute) == 0x20, "FreeFunctionAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Bindings
