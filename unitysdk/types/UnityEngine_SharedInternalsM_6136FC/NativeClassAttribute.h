#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_NATIVECLASSATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21643F00)
#define UNITYENGINE_NATIVECLASSATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21643F30)
#define UNITYENGINE_NATIVECLASSATTRIBUTE_SET_QUALIFIEDNATIVENAME_OFFSET UNITYSDK_OFFSET(0x21643EE0)
#define UNITYENGINE_NATIVECLASSATTRIBUTE_SET_DECLARATION_OFFSET UNITYSDK_OFFSET(0x21643EF0)

namespace UnityEngine {
namespace offsets {
struct NativeClassAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3717u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Declaration_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_QualifiedNativeName_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21643F00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21643F30u;
    static constexpr ::std::uintptr_t kRva_set_QualifiedNativeName = 0x21643EE0u;
    static constexpr ::std::uintptr_t kRva_set_Declaration = 0x21643EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeClassAttribute_TypeDefinitionIndex = 3717u;
#pragma pack(push, 1)
class NativeClassAttribute : public ::System::Attribute {
public:
    ::System::String* m_Declaration_k_u_BackingField; // 0x10
    ::System::String* m_QualifiedNativeName_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21643F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVECLASSATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVECLASSATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21643F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVECLASSATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVECLASSATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_QualifiedNativeName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_QualifiedNativeName { static constexpr ::std::uintptr_t rva = 0x21643EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QualifiedNativeName"; using Fn = Fn_set_QualifiedNativeName; };
    ::System::Void set_QualifiedNativeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVECLASSATTRIBUTE_SET_QUALIFIEDNATIVENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVECLASSATTRIBUTE_SET_QUALIFIEDNATIVENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Declaration = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Declaration { static constexpr ::std::uintptr_t rva = 0x21643EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Declaration"; using Fn = Fn_set_Declaration; };
    ::System::Void set_Declaration(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVECLASSATTRIBUTE_SET_DECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVECLASSATTRIBUTE_SET_DECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeClassAttribute) == 0x20, "NativeClassAttribute size mismatch");
static_assert(offsetof(NativeClassAttribute, m_Declaration_k_u_BackingField) == 0x10, "NativeClassAttribute.m_Declaration_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeClassAttribute, m_QualifiedNativeName_k_u_BackingField) == 0x18, "NativeClassAttribute.m_QualifiedNativeName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
