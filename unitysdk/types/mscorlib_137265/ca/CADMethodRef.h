#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODREF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A7CC0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODREF_GETTYPES_OFFSET UNITYSDK_OFFSET(0x1E2AC1D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODREF_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1E2A8420)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct CADMethodRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1301u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_param_names = 0x10u;
    static constexpr ::std::size_t kField_typeName = 0x18u;
    static constexpr ::std::size_t kField_generic_arg_names = 0x20u;
    static constexpr ::std::size_t kField_methodName = 0x28u;
    static constexpr ::std::size_t kField_ctor = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A7CC0u;
    static constexpr ::std::uintptr_t kRva_GetTypes = 0x1E2AC1D0u;
    static constexpr ::std::uintptr_t kRva_Resolve = 0x1E2A8420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CADMethodRef_TypeDefinitionIndex = 1301u;
#pragma pack(push, 1)
class CADMethodRef : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* param_names; // 0x10
    ::System::String* typeName; // 0x18
    ::Il2CppArray<::System::String*>* generic_arg_names; // 0x20
    ::System::String* methodName; // 0x28
    ::System::Boolean ctor; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Remoting::Messaging::IMethodMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODREF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODREF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTypes = ::Il2CppArray<::System::Type*>* (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetTypes { static constexpr ::std::uintptr_t rva = 0x1E2AC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypes"; using Fn = Fn_GetTypes; };
    ::Il2CppArray<::System::Type*>* GetTypes(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODREF_GETTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODREF_GETTYPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Resolve = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_Resolve { static constexpr ::std::uintptr_t rva = 0x1E2A8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resolve"; using Fn = Fn_Resolve; };
    ::System::Reflection::MethodBase* Resolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODREF_RESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_CADMETHODREF_RESOLVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CADMethodRef) == 0x38, "CADMethodRef size mismatch");
static_assert(offsetof(CADMethodRef, param_names) == 0x10, "CADMethodRef.param_names offset mismatch");
static_assert(offsetof(CADMethodRef, typeName) == 0x18, "CADMethodRef.typeName offset mismatch");
static_assert(offsetof(CADMethodRef, generic_arg_names) == 0x20, "CADMethodRef.generic_arg_names offset mismatch");
static_assert(offsetof(CADMethodRef, methodName) == 0x28, "CADMethodRef.methodName offset mismatch");
static_assert(offsetof(CADMethodRef, ctor) == 0x30, "CADMethodRef.ctor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
