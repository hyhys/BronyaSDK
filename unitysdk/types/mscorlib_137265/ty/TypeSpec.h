#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TYPESPEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E14F760)
#define SYSTEM_TYPESPEC_GET_HASMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1E14D150)
#define SYSTEM_TYPESPEC_GETDISPLAYFULLNAME_OFFSET UNITYSDK_OFFSET(0x1E14D160)
#define SYSTEM_TYPESPEC_GETMODIFIERSTRING_OFFSET UNITYSDK_OFFSET(0x1E14DA60)
#define SYSTEM_TYPESPEC_GET_DISPLAYFULLNAME_OFFSET UNITYSDK_OFFSET(0x1E14DA30)
#define SYSTEM_TYPESPEC_PARSE_OFFSET UNITYSDK_OFFSET(0x1E14C580)
#define SYSTEM_TYPESPEC_UNESCAPEINTERNALNAME_OFFSET UNITYSDK_OFFSET(0x1E14F0C0)
#define SYSTEM_TYPESPEC_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1E14C640)
#define SYSTEM_TYPESPEC_ADDNAME_OFFSET UNITYSDK_OFFSET(0x1E14F370)
#define SYSTEM_TYPESPEC_ADDMODIFIER_OFFSET UNITYSDK_OFFSET(0x1E14F570)
#define SYSTEM_TYPESPEC_SKIPSPACE_OFFSET UNITYSDK_OFFSET(0x1E14F650)
#define SYSTEM_TYPESPEC_BOUNDCHECK_OFFSET UNITYSDK_OFFSET(0x1E14F6E0)
#define SYSTEM_TYPESPEC_PARSEDTYPEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1E14F520)
#define SYSTEM_TYPESPEC_PARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E14DD20)

namespace System {
namespace offsets {
struct TypeSpec_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 447u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_generic_params = 0x10u;
    static constexpr ::std::size_t kField_display_fullname = 0x18u;
    static constexpr ::std::size_t kField_modifier_spec = 0x20u;
    static constexpr ::std::size_t kField_name = 0x28u;
    static constexpr ::std::size_t kField_nested = 0x30u;
    static constexpr ::std::size_t kField_assembly_name = 0x38u;
    static constexpr ::std::size_t kField_is_byref = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E14F760u;
    static constexpr ::std::uintptr_t kRva_get_HasModifiers = 0x1E14D150u;
    static constexpr ::std::uintptr_t kRva_GetDisplayFullName = 0x1E14D160u;
    static constexpr ::std::uintptr_t kRva_GetModifierString = 0x1E14DA60u;
    static constexpr ::std::uintptr_t kRva_get_DisplayFullName = 0x1E14DA30u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E14C580u;
    static constexpr ::std::uintptr_t kRva_UnescapeInternalName = 0x1E14F0C0u;
    static constexpr ::std::uintptr_t kRva_Resolve = 0x1E14C640u;
    static constexpr ::std::uintptr_t kRva_AddName = 0x1E14F370u;
    static constexpr ::std::uintptr_t kRva_AddModifier = 0x1E14F570u;
    static constexpr ::std::uintptr_t kRva_SkipSpace = 0x1E14F650u;
    static constexpr ::std::uintptr_t kRva_BoundCheck = 0x1E14F6E0u;
    static constexpr ::std::uintptr_t kRva_ParsedTypeIdentifier = 0x1E14F520u;
    static constexpr ::std::uintptr_t kRva_Parse_2 = 0x1E14DD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeSpec_TypeDefinitionIndex = 447u;
#pragma pack(push, 1)
class TypeSpec : public ::Il2CppObject {
public:
    using DisplayNameFormat = ::System::TypeSpec__DisplayNameFormat;
    ::Il2CppList<::System::TypeSpec*>* generic_params; // 0x10
    ::System::String* display_fullname; // 0x18
    ::Il2CppList<::System::ModifierSpec*>* modifier_spec; // 0x20
    ::System::TypeIdentifier* name; // 0x28
    ::Il2CppList<::System::TypeIdentifier*>* nested; // 0x30
    ::System::String* assembly_name; // 0x38
    ::System::Boolean is_byref; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E14F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasModifiers = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasModifiers { static constexpr ::std::uintptr_t rva = 0x1E14D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasModifiers"; using Fn = Fn_get_HasModifiers; };
    ::System::Boolean get_HasModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_GET_HASMODIFIERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_GET_HASMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayFullName = ::System::String* (*)(void*, ::System::TypeSpec__DisplayNameFormat, const ::MethodInfo*);
    struct Hook_GetDisplayFullName { static constexpr ::std::uintptr_t rva = 0x1E14D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayFullName"; using Fn = Fn_GetDisplayFullName; };
    ::System::String* GetDisplayFullName(::System::TypeSpec__DisplayNameFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_GETDISPLAYFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::TypeSpec__DisplayNameFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_GETDISPLAYFULLNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifierString = ::System::Text::StringBuilder* (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_GetModifierString { static constexpr ::std::uintptr_t rva = 0x1E14DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifierString"; using Fn = Fn_GetModifierString; };
    ::System::Text::StringBuilder* GetModifierString(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_GETMODIFIERSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_GETMODIFIERSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayFullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayFullName { static constexpr ::std::uintptr_t rva = 0x1E14DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayFullName"; using Fn = Fn_get_DisplayFullName; };
    ::System::String* get_DisplayFullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_GET_DISPLAYFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_GET_DISPLAYFULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Parse = ::System::TypeSpec* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E14C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::TypeSpec* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TypeSpec* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnescapeInternalName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UnescapeInternalName { static constexpr ::std::uintptr_t rva = 0x1E14F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnescapeInternalName"; using Fn = Fn_UnescapeInternalName; };
    static ::System::String* UnescapeInternalName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_UNESCAPEINTERNALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_UNESCAPEINTERNALNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Resolve = ::System::Type* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Resolve { static constexpr ::std::uintptr_t rva = 0x1E14C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resolve"; using Fn = Fn_Resolve; };
    ::System::Type* Resolve(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_RESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_RESOLVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddName { static constexpr ::std::uintptr_t rva = 0x1E14F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddName"; using Fn = Fn_AddName; };
    ::System::Void AddName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_ADDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_ADDNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddModifier = ::System::Void (*)(void*, ::System::ModifierSpec*, const ::MethodInfo*);
    struct Hook_AddModifier { static constexpr ::std::uintptr_t rva = 0x1E14F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddModifier"; using Fn = Fn_AddModifier; };
    ::System::Void AddModifier(::System::ModifierSpec* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_ADDMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ModifierSpec*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_ADDMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SkipSpace = ::System::Void (*)(::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SkipSpace { static constexpr ::std::uintptr_t rva = 0x1E14F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipSpace"; using Fn = Fn_SkipSpace; };
    static ::System::Void SkipSpace(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_SKIPSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_SKIPSPACE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BoundCheck = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_BoundCheck { static constexpr ::std::uintptr_t rva = 0x1E14F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoundCheck"; using Fn = Fn_BoundCheck; };
    static ::System::Void BoundCheck(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_BOUNDCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_BOUNDCHECK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParsedTypeIdentifier = ::System::TypeIdentifier* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParsedTypeIdentifier { static constexpr ::std::uintptr_t rva = 0x1E14F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParsedTypeIdentifier"; using Fn = Fn_ParsedTypeIdentifier; };
    static ::System::TypeIdentifier* ParsedTypeIdentifier(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_PARSEDTYPEIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TypeIdentifier* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_PARSEDTYPEIDENTIFIER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Parse_2 = ::System::TypeSpec* (*)(::System::String*, ::System::Int32*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Parse_2 { static constexpr ::std::uintptr_t rva = 0x1E14DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_2; };
    static ::System::TypeSpec* Parse_2(::System::String* a1, ::System::Int32* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPESPEC_PARSE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TypeSpec* (*)(::System::String*, ::System::Int32*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPESPEC_PARSE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeSpec) == 0x48, "TypeSpec size mismatch");
static_assert(offsetof(TypeSpec, generic_params) == 0x10, "TypeSpec.generic_params offset mismatch");
static_assert(offsetof(TypeSpec, display_fullname) == 0x18, "TypeSpec.display_fullname offset mismatch");
static_assert(offsetof(TypeSpec, modifier_spec) == 0x20, "TypeSpec.modifier_spec offset mismatch");
static_assert(offsetof(TypeSpec, name) == 0x28, "TypeSpec.name offset mismatch");
static_assert(offsetof(TypeSpec, nested) == 0x30, "TypeSpec.nested offset mismatch");
static_assert(offsetof(TypeSpec, assembly_name) == 0x38, "TypeSpec.assembly_name offset mismatch");
static_assert(offsetof(TypeSpec, is_byref) == 0x40, "TypeSpec.is_byref offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
