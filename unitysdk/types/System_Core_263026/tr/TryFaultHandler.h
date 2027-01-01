#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYFAULTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20FD7320)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct TryFaultHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3480u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinallyStartIndex = 0x10u;
    static constexpr ::std::size_t kField_TryStartIndex = 0x14u;
    static constexpr ::std::size_t kField_FinallyEndIndex = 0x18u;
    static constexpr ::std::size_t kField_TryEndIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FD7320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TryFaultHandler_TypeDefinitionIndex = 3480u;
#pragma pack(push, 1)
class TryFaultHandler : public ::Il2CppObject {
public:
    ::System::Int32 FinallyStartIndex; // 0x10
    ::System::Int32 TryStartIndex; // 0x14
    ::System::Int32 FinallyEndIndex; // 0x18
    ::System::Int32 TryEndIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FD7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYFAULTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYFAULTHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TryFaultHandler) == 0x20, "TryFaultHandler size mismatch");
static_assert(offsetof(TryFaultHandler, FinallyStartIndex) == 0x10, "TryFaultHandler.FinallyStartIndex offset mismatch");
static_assert(offsetof(TryFaultHandler, TryStartIndex) == 0x14, "TryFaultHandler.TryStartIndex offset mismatch");
static_assert(offsetof(TryFaultHandler, FinallyEndIndex) == 0x18, "TryFaultHandler.FinallyEndIndex offset mismatch");
static_assert(offsetof(TryFaultHandler, TryEndIndex) == 0x1C, "TryFaultHandler.TryEndIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
