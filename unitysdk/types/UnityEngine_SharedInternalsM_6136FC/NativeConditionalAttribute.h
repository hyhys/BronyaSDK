#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_BINDINGS_NATIVECONDITIONALATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x216439B0)
#define UNITYENGINE_BINDINGS_NATIVECONDITIONALATTRIBUTE_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x21643990)
#define UNITYENGINE_BINDINGS_NATIVECONDITIONALATTRIBUTE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x216439A0)

namespace UnityEngine::Bindings {
namespace offsets {
struct NativeConditionalAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3720u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Condition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Enabled_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216439B0u;
    static constexpr ::std::uintptr_t kRva_set_Condition = 0x21643990u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0x216439A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeConditionalAttribute_TypeDefinitionIndex = 3720u;
#pragma pack(push, 1)
class NativeConditionalAttribute : public ::System::Attribute {
public:
    ::System::String* m_Condition_k_u_BackingField; // 0x10
    ::System::Boolean m_Enabled_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216439B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVECONDITIONALATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVECONDITIONALATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Condition = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Condition { static constexpr ::std::uintptr_t rva = 0x21643990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Condition"; using Fn = Fn_set_Condition; };
    ::System::Void set_Condition(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVECONDITIONALATTRIBUTE_SET_CONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVECONDITIONALATTRIBUTE_SET_CONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0x216439A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVECONDITIONALATTRIBUTE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVECONDITIONALATTRIBUTE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeConditionalAttribute) == 0x20, "NativeConditionalAttribute size mismatch");
static_assert(offsetof(NativeConditionalAttribute, m_Condition_k_u_BackingField) == 0x10, "NativeConditionalAttribute.m_Condition_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeConditionalAttribute, m_Enabled_k_u_BackingField) == 0x18, "NativeConditionalAttribute.m_Enabled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Bindings
