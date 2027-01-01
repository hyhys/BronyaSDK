#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ODINEXT_SUBCLASSPATHATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E42F0)
#define ODINEXT_SUBCLASSPATHATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E3E4310)
#define ODINEXT_SUBCLASSPATHATTRIBUTE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E3E4370)
#define ODINEXT_SUBCLASSPATHATTRIBUTE_GET_SUBCLASSPATH_OFFSET UNITYSDK_OFFSET(0x1E3E43D0)
#define ODINEXT_SUBCLASSPATHATTRIBUTE_SET_SUBCLASSPATH_OFFSET UNITYSDK_OFFSET(0x1E3E4350)
#define ODINEXT_SUBCLASSPATHATTRIBUTE_GET_SUBCLASSNAME_OFFSET UNITYSDK_OFFSET(0x1E3E43E0)
#define ODINEXT_SUBCLASSPATHATTRIBUTE_SET_SUBCLASSNAME_OFFSET UNITYSDK_OFFSET(0x1E3E43B0)
#define ODINEXT_SUBCLASSPATHATTRIBUTE_GET_HASSUBCLASSPATH_OFFSET UNITYSDK_OFFSET(0x1E3E43F0)
#define ODINEXT_SUBCLASSPATHATTRIBUTE_SET_HASSUBCLASSPATH_OFFSET UNITYSDK_OFFSET(0x1E3E4400)
#define ODINEXT_SUBCLASSPATHATTRIBUTE_GET_HASSUBCLASSNAME_OFFSET UNITYSDK_OFFSET(0x1E3E4410)
#define ODINEXT_SUBCLASSPATHATTRIBUTE_SET_HASSUBCLASSNAME_OFFSET UNITYSDK_OFFSET(0x1E3E4420)

namespace OdinExt {
namespace offsets {
struct SubclassPathAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47025u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__subClassPath = 0x10u;
    static constexpr ::std::size_t kField__subClassName = 0x18u;
    static constexpr ::std::size_t kField_m_HasSubClassName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HasSubClassPath_k_u_BackingField = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E42F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E3E4310u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E3E4370u;
    static constexpr ::std::uintptr_t kRva_get_SubClassPath = 0x1E3E43D0u;
    static constexpr ::std::uintptr_t kRva_set_SubClassPath = 0x1E3E4350u;
    static constexpr ::std::uintptr_t kRva_get_SubClassName = 0x1E3E43E0u;
    static constexpr ::std::uintptr_t kRva_set_SubClassName = 0x1E3E43B0u;
    static constexpr ::std::uintptr_t kRva_get_HasSubClassPath = 0x1E3E43F0u;
    static constexpr ::std::uintptr_t kRva_set_HasSubClassPath = 0x1E3E4400u;
    static constexpr ::std::uintptr_t kRva_get_HasSubClassName = 0x1E3E4410u;
    static constexpr ::std::uintptr_t kRva_set_HasSubClassName = 0x1E3E4420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubclassPathAttribute_TypeDefinitionIndex = 47025u;
#pragma pack(push, 1)
class SubclassPathAttribute : public ::System::Attribute {
public:
    ::System::String* _subClassPath; // 0x10
    ::System::String* _subClassName; // 0x18
    ::System::Boolean m_HasSubClassName_k_u_BackingField; // 0x20
    ::System::Boolean m_HasSubClassPath_k_u_BackingField; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E3E4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E3E4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SubClassPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubClassPath { static constexpr ::std::uintptr_t rva = 0x1E3E43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubClassPath"; using Fn = Fn_get_SubClassPath; };
    ::System::String* get_SubClassPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_GET_SUBCLASSPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_GET_SUBCLASSPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubClassPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SubClassPath { static constexpr ::std::uintptr_t rva = 0x1E3E4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubClassPath"; using Fn = Fn_set_SubClassPath; };
    ::System::Void set_SubClassPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_SET_SUBCLASSPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_SET_SUBCLASSPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubClassName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubClassName { static constexpr ::std::uintptr_t rva = 0x1E3E43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubClassName"; using Fn = Fn_get_SubClassName; };
    ::System::String* get_SubClassName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_GET_SUBCLASSNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_GET_SUBCLASSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubClassName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SubClassName { static constexpr ::std::uintptr_t rva = 0x1E3E43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubClassName"; using Fn = Fn_set_SubClassName; };
    ::System::Void set_SubClassName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_SET_SUBCLASSNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_SET_SUBCLASSNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSubClassPath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSubClassPath { static constexpr ::std::uintptr_t rva = 0x1E3E43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSubClassPath"; using Fn = Fn_get_HasSubClassPath; };
    ::System::Boolean get_HasSubClassPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_GET_HASSUBCLASSPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_GET_HASSUBCLASSPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSubClassPath = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSubClassPath { static constexpr ::std::uintptr_t rva = 0x1E3E4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSubClassPath"; using Fn = Fn_set_HasSubClassPath; };
    ::System::Void set_HasSubClassPath(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_SET_HASSUBCLASSPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_SET_HASSUBCLASSPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSubClassName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSubClassName { static constexpr ::std::uintptr_t rva = 0x1E3E4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSubClassName"; using Fn = Fn_get_HasSubClassName; };
    ::System::Boolean get_HasSubClassName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_GET_HASSUBCLASSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_GET_HASSUBCLASSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSubClassName = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSubClassName { static constexpr ::std::uintptr_t rva = 0x1E3E4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSubClassName"; using Fn = Fn_set_HasSubClassName; };
    ::System::Void set_HasSubClassName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODINEXT_SUBCLASSPATHATTRIBUTE_SET_HASSUBCLASSNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODINEXT_SUBCLASSPATHATTRIBUTE_SET_HASSUBCLASSNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubclassPathAttribute) == 0x28, "SubclassPathAttribute size mismatch");
static_assert(offsetof(SubclassPathAttribute, _subClassPath) == 0x10, "SubclassPathAttribute._subClassPath offset mismatch");
static_assert(offsetof(SubclassPathAttribute, _subClassName) == 0x18, "SubclassPathAttribute._subClassName offset mismatch");
static_assert(offsetof(SubclassPathAttribute, m_HasSubClassName_k_u_BackingField) == 0x20, "SubclassPathAttribute.m_HasSubClassName_k_u_BackingField offset mismatch");
static_assert(offsetof(SubclassPathAttribute, m_HasSubClassPath_k_u_BackingField) == 0x21, "SubclassPathAttribute.m_HasSubClassPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace OdinExt
