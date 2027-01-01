#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21643F60)
#define UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21643F70)
#define UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x21643F80)
#define UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_SET_OPTIONAL_OFFSET UNITYSDK_OFFSET(0x21643F90)
#define UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_SET_GENERATEPROXY_OFFSET UNITYSDK_OFFSET(0x21643FA0)

namespace UnityEngine::Scripting {
namespace offsets {
struct RequiredByNativeCodeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3739u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Optional_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GenerateProxy_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21643F60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21643F70u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x21643F80u;
    static constexpr ::std::uintptr_t kRva_set_Optional = 0x21643F90u;
    static constexpr ::std::uintptr_t kRva_set_GenerateProxy = 0x21643FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequiredByNativeCodeAttribute_TypeDefinitionIndex = 3739u;
#pragma pack(push, 1)
class RequiredByNativeCodeAttribute : public ::System::Attribute {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::Boolean m_Optional_k_u_BackingField; // 0x18
    ::System::Boolean m_GenerateProxy_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21643F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21643F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x21643F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Optional = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Optional { static constexpr ::std::uintptr_t rva = 0x21643F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Optional"; using Fn = Fn_set_Optional; };
    ::System::Void set_Optional(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_SET_OPTIONAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_SET_OPTIONAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_GenerateProxy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_GenerateProxy { static constexpr ::std::uintptr_t rva = 0x21643FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GenerateProxy"; using Fn = Fn_set_GenerateProxy; };
    ::System::Void set_GenerateProxy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_SET_GENERATEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_REQUIREDBYNATIVECODEATTRIBUTE_SET_GENERATEPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequiredByNativeCodeAttribute) == 0x20, "RequiredByNativeCodeAttribute size mismatch");
static_assert(offsetof(RequiredByNativeCodeAttribute, m_Name_k_u_BackingField) == 0x10, "RequiredByNativeCodeAttribute.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(RequiredByNativeCodeAttribute, m_Optional_k_u_BackingField) == 0x18, "RequiredByNativeCodeAttribute.m_Optional_k_u_BackingField offset mismatch");
static_assert(offsetof(RequiredByNativeCodeAttribute, m_GenerateProxy_k_u_BackingField) == 0x19, "RequiredByNativeCodeAttribute.m_GenerateProxy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Scripting
