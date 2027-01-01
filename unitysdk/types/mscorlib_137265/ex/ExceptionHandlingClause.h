#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/ExceptionHandlingClauseOptions.h"

#define SYSTEM_REFLECTION_EXCEPTIONHANDLINGCLAUSE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E268450)
#define SYSTEM_REFLECTION_EXCEPTIONHANDLINGCLAUSE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E268460)

namespace System::Reflection {
namespace offsets {
struct ExceptionHandlingClause_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 606u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_catch_type = 0x10u;
    static constexpr ::std::size_t kField_filter_offset = 0x18u;
    static constexpr ::std::size_t kField_flags = 0x1Cu;
    static constexpr ::std::size_t kField_try_offset = 0x20u;
    static constexpr ::std::size_t kField_try_length = 0x24u;
    static constexpr ::std::size_t kField_handler_offset = 0x28u;
    static constexpr ::std::size_t kField_handler_length = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E268450u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E268460u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExceptionHandlingClause_TypeDefinitionIndex = 606u;
#pragma pack(push, 1)
class ExceptionHandlingClause : public ::Il2CppObject {
public:
    ::System::Type* catch_type; // 0x10
    ::System::Int32 filter_offset; // 0x18
    ::System::Reflection::ExceptionHandlingClauseOptions flags; // 0x1C
    ::System::Int32 try_offset; // 0x20
    ::System::Int32 try_length; // 0x24
    ::System::Int32 handler_offset; // 0x28
    ::System::Int32 handler_length; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E268450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EXCEPTIONHANDLINGCLAUSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EXCEPTIONHANDLINGCLAUSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E268460u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EXCEPTIONHANDLINGCLAUSE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EXCEPTIONHANDLINGCLAUSE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExceptionHandlingClause) == 0x30, "ExceptionHandlingClause size mismatch");
static_assert(offsetof(ExceptionHandlingClause, catch_type) == 0x10, "ExceptionHandlingClause.catch_type offset mismatch");
static_assert(offsetof(ExceptionHandlingClause, filter_offset) == 0x18, "ExceptionHandlingClause.filter_offset offset mismatch");
static_assert(offsetof(ExceptionHandlingClause, flags) == 0x1C, "ExceptionHandlingClause.flags offset mismatch");
static_assert(offsetof(ExceptionHandlingClause, try_offset) == 0x20, "ExceptionHandlingClause.try_offset offset mismatch");
static_assert(offsetof(ExceptionHandlingClause, try_length) == 0x24, "ExceptionHandlingClause.try_length offset mismatch");
static_assert(offsetof(ExceptionHandlingClause, handler_offset) == 0x28, "ExceptionHandlingClause.handler_offset offset mismatch");
static_assert(offsetof(ExceptionHandlingClause, handler_length) == 0x2C, "ExceptionHandlingClause.handler_length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
