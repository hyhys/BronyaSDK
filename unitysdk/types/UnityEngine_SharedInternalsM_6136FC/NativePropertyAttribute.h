#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_SharedInternalsM_6136FC/NativeMethodAttribute.h"
#include "unitysdk/types/UnityEngine_SharedInternalsM_6136FC/TargetType.h"

#define UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21643C90)
#define UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21643CA0)
#define UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21643CB0)
#define UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_SET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0x21643C80)

namespace UnityEngine::Bindings {
namespace offsets {
struct NativePropertyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3726u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21643C90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21643CA0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21643CB0u;
    static constexpr ::std::uintptr_t kRva_set_TargetType = 0x21643C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativePropertyAttribute_TypeDefinitionIndex = 3726u;
#pragma pack(push, 1)
class NativePropertyAttribute : public ::UnityEngine::Bindings::NativeMethodAttribute {
public:
    ::UnityEngine::Bindings::TargetType m_TargetType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21643C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21643CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::Bindings::TargetType, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21643CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Boolean a2, ::UnityEngine::Bindings::TargetType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::Bindings::TargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_set_TargetType = ::System::Void (*)(void*, ::UnityEngine::Bindings::TargetType, const ::MethodInfo*);
    struct Hook_set_TargetType { static constexpr ::std::uintptr_t rva = 0x21643C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetType"; using Fn = Fn_set_TargetType; };
    ::System::Void set_TargetType(::UnityEngine::Bindings::TargetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_SET_TARGETTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bindings::TargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_SET_TARGETTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativePropertyAttribute) == 0x28, "NativePropertyAttribute size mismatch");
static_assert(offsetof(NativePropertyAttribute, m_TargetType_k_u_BackingField) == 0x20, "NativePropertyAttribute.m_TargetType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Bindings
