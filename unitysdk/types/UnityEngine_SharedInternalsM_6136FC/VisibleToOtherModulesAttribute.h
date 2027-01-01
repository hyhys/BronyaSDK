#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_BINDINGS_VISIBLETOOTHERMODULESATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21643EC0)
#define UNITYENGINE_BINDINGS_VISIBLETOOTHERMODULESATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21643ED0)

namespace UnityEngine::Bindings {
namespace offsets {
struct VisibleToOtherModulesAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21643EC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21643ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisibleToOtherModulesAttribute_TypeDefinitionIndex = 3719u;
#pragma pack(push, 1)
class VisibleToOtherModulesAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21643EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_VISIBLETOOTHERMODULESATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_VISIBLETOOTHERMODULESATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21643ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_VISIBLETOOTHERMODULESATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_VISIBLETOOTHERMODULESATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisibleToOtherModulesAttribute) == 0x10, "VisibleToOtherModulesAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Bindings
