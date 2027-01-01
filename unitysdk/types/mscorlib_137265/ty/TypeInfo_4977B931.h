#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_TYPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2C0C40)
#define SYSTEM_RUNTIME_REMOTING_TYPEINFO_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2D1B60)
#define SYSTEM_RUNTIME_REMOTING_TYPEINFO_CANCASTTO_OFFSET UNITYSDK_OFFSET(0x1E2D1B70)

namespace System::Runtime::Remoting {
namespace offsets {
struct TypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1228u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_interfacesImplemented = 0x10u;
    static constexpr ::std::size_t kField_serverHierarchy = 0x18u;
    static constexpr ::std::size_t kField_serverType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2C0C40u;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x1E2D1B60u;
    static constexpr int kSlot_get_TypeName = 4;
    static constexpr ::std::uintptr_t kRva_CanCastTo = 0x1E2D1B70u;
    static constexpr int kSlot_CanCastTo = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeInfo_TypeDefinitionIndex = 1228u;
#pragma pack(push, 1)
class TypeInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* interfacesImplemented; // 0x10
    ::Il2CppArray<::System::String*>* serverHierarchy; // 0x18
    ::System::String* serverType; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2C0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_TYPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_TYPEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x1E2D1B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_TYPEINFO_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_TYPEINFO_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CanCastTo = ::System::Boolean (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CanCastTo { static constexpr ::std::uintptr_t rva = 0x1E2D1B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CanCastTo"; using Fn = Fn_CanCastTo; };
    ::System::Boolean CanCastTo(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_TYPEINFO_CANCASTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_TYPEINFO_CANCASTTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanCastTo(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeInfo) == 0x28, "TypeInfo size mismatch");
static_assert(offsetof(TypeInfo, interfacesImplemented) == 0x10, "TypeInfo.interfacesImplemented offset mismatch");
static_assert(offsetof(TypeInfo, serverHierarchy) == 0x18, "TypeInfo.serverHierarchy offset mismatch");
static_assert(offsetof(TypeInfo, serverType) == 0x20, "TypeInfo.serverType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
