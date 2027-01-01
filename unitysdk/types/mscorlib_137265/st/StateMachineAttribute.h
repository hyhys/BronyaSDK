#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28D1B0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_GET_STATEMACHINETYPE_OFFSET UNITYSDK_OFFSET(0x1E28E0F0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_SET_STATEMACHINETYPE_OFFSET UNITYSDK_OFFSET(0x1E28E100)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct StateMachineAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1368u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateMachineType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28D1B0u;
    static constexpr ::std::uintptr_t kRva_get_StateMachineType = 0x1E28E0F0u;
    static constexpr ::std::uintptr_t kRva_set_StateMachineType = 0x1E28E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateMachineAttribute_TypeDefinitionIndex = 1368u;
#pragma pack(push, 1)
class StateMachineAttribute : public ::System::Attribute {
public:
    ::System::Type* m_StateMachineType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateMachineType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateMachineType { static constexpr ::std::uintptr_t rva = 0x1E28E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateMachineType"; using Fn = Fn_get_StateMachineType; };
    ::System::Type* get_StateMachineType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_GET_STATEMACHINETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_GET_STATEMACHINETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateMachineType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_StateMachineType { static constexpr ::std::uintptr_t rva = 0x1E28E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateMachineType"; using Fn = Fn_set_StateMachineType; };
    ::System::Void set_StateMachineType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_SET_STATEMACHINETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_SET_STATEMACHINETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateMachineAttribute) == 0x18, "StateMachineAttribute size mismatch");
static_assert(offsetof(StateMachineAttribute, m_StateMachineType_k_u_BackingField) == 0x10, "StateMachineAttribute.m_StateMachineType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
