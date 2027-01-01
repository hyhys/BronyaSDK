#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeNames__ATypeName.h"

#define SYSTEM_TYPEIDENTIFIERS_DISPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E14BB00)
#define SYSTEM_TYPEIDENTIFIERS_DISPLAY_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x1E14BB10)
#define SYSTEM_TYPEIDENTIFIERS_DISPLAY_GET_INTERNALNAME_OFFSET UNITYSDK_OFFSET(0x1E14BB20)
#define SYSTEM_TYPEIDENTIFIERS_DISPLAY_GETINTERNALNAME_OFFSET UNITYSDK_OFFSET(0x1E14BB50)

namespace System {
namespace offsets {
struct TypeIdentifiers__Display_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 443u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_internal_name = 0x10u;
    static constexpr ::std::size_t kField_displayName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E14BB00u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0x1E14BB10u;
    static constexpr int kSlot_get_DisplayName = 6;
    static constexpr ::std::uintptr_t kRva_get_InternalName = 0x1E14BB20u;
    static constexpr int kSlot_get_InternalName = 7;
    static constexpr ::std::uintptr_t kRva_GetInternalName = 0x1E14BB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeIdentifiers__Display_TypeDefinitionIndex = 443u;
#pragma pack(push, 1)
class TypeIdentifiers__Display : public ::System::TypeNames__ATypeName {
public:
    ::System::String* internal_name; // 0x10
    ::System::String* displayName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E14BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEIDENTIFIERS_DISPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEIDENTIFIERS_DISPLAY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0x1E14BB10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEIDENTIFIERS_DISPLAY_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEIDENTIFIERS_DISPLAY_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DisplayName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_InternalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalName { static constexpr ::std::uintptr_t rva = 0x1E14BB20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_InternalName"; using Fn = Fn_get_InternalName; };
    ::System::String* get_InternalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEIDENTIFIERS_DISPLAY_GET_INTERNALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEIDENTIFIERS_DISPLAY_GET_INTERNALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InternalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetInternalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInternalName { static constexpr ::std::uintptr_t rva = 0x1E14BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalName"; using Fn = Fn_GetInternalName; };
    ::System::String* GetInternalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEIDENTIFIERS_DISPLAY_GETINTERNALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEIDENTIFIERS_DISPLAY_GETINTERNALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeIdentifiers__Display) == 0x20, "TypeIdentifiers__Display size mismatch");
static_assert(offsetof(TypeIdentifiers__Display, internal_name) == 0x10, "TypeIdentifiers__Display.internal_name offset mismatch");
static_assert(offsetof(TypeIdentifiers__Display, displayName) == 0x18, "TypeIdentifiers__Display.displayName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
