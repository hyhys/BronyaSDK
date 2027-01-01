#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_METHODBODY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E26C360)
#define SYSTEM_REFLECTION_METHODBODY_GETILASBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1E26C370)

namespace System::Reflection {
namespace offsets {
struct MethodBody_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 609u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clauses = 0x10u;
    static constexpr ::std::size_t kField_locals = 0x18u;
    static constexpr ::std::size_t kField_il = 0x20u;
    static constexpr ::std::size_t kField_init_locals = 0x28u;
    static constexpr ::std::size_t kField_sig_token = 0x2Cu;
    static constexpr ::std::size_t kField_max_stack = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E26C360u;
    static constexpr ::std::uintptr_t kRva_GetILAsByteArray = 0x1E26C370u;
    static constexpr int kSlot_GetILAsByteArray = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodBody_TypeDefinitionIndex = 609u;
#pragma pack(push, 1)
class MethodBody : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Reflection::ExceptionHandlingClause*>* clauses; // 0x10
    ::Il2CppArray<::System::Reflection::LocalVariableInfo*>* locals; // 0x18
    ::Il2CppArray<::System::Byte>* il; // 0x20
    ::System::Boolean init_locals; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 sig_token; // 0x2C
    ::System::Int32 max_stack; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E26C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBODY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBODY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetILAsByteArray = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetILAsByteArray { static constexpr ::std::uintptr_t rva = 0x1E26C370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetILAsByteArray"; using Fn = Fn_GetILAsByteArray; };
    ::Il2CppArray<::System::Byte>* GetILAsByteArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBODY_GETILASBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBODY_GETILASBYTEARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetILAsByteArray() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodBody) == 0x38, "MethodBody size mismatch");
static_assert(offsetof(MethodBody, clauses) == 0x10, "MethodBody.clauses offset mismatch");
static_assert(offsetof(MethodBody, locals) == 0x18, "MethodBody.locals offset mismatch");
static_assert(offsetof(MethodBody, il) == 0x20, "MethodBody.il offset mismatch");
static_assert(offsetof(MethodBody, init_locals) == 0x28, "MethodBody.init_locals offset mismatch");
static_assert(offsetof(MethodBody, sig_token) == 0x2C, "MethodBody.sig_token offset mismatch");
static_assert(offsetof(MethodBody, max_stack) == 0x30, "MethodBody.max_stack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
