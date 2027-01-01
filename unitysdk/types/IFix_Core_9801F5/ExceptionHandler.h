#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/IFix_Core_9801F5/ExceptionHandlerType.h"

#define IFIX_CORE_EXCEPTIONHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D960D90)

namespace IFix::Core {
namespace offsets {
struct ExceptionHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7137u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CatchType = 0x10u;
    static constexpr ::std::size_t kField_HandlerEnd = 0x18u;
    static constexpr ::std::size_t kField_TryEnd = 0x1Cu;
    static constexpr ::std::size_t kField_TryStart = 0x20u;
    static constexpr ::std::size_t kField_CatchTypeId = 0x24u;
    static constexpr ::std::size_t kField_HandlerType = 0x28u;
    static constexpr ::std::size_t kField_HandlerStart = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D960D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExceptionHandler_TypeDefinitionIndex = 7137u;
#pragma pack(push, 1)
class ExceptionHandler : public ::Il2CppObject {
public:
    ::System::Type* CatchType; // 0x10
    ::System::Int32 HandlerEnd; // 0x18
    ::System::Int32 TryEnd; // 0x1C
    ::System::Int32 TryStart; // 0x20
    ::System::Int32 CatchTypeId; // 0x24
    ::IFix::Core::ExceptionHandlerType HandlerType; // 0x28
    ::System::Int32 HandlerStart; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D960D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_EXCEPTIONHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_EXCEPTIONHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExceptionHandler) == 0x30, "ExceptionHandler size mismatch");
static_assert(offsetof(ExceptionHandler, CatchType) == 0x10, "ExceptionHandler.CatchType offset mismatch");
static_assert(offsetof(ExceptionHandler, HandlerEnd) == 0x18, "ExceptionHandler.HandlerEnd offset mismatch");
static_assert(offsetof(ExceptionHandler, TryEnd) == 0x1C, "ExceptionHandler.TryEnd offset mismatch");
static_assert(offsetof(ExceptionHandler, TryStart) == 0x20, "ExceptionHandler.TryStart offset mismatch");
static_assert(offsetof(ExceptionHandler, CatchTypeId) == 0x24, "ExceptionHandler.CatchTypeId offset mismatch");
static_assert(offsetof(ExceptionHandler, HandlerType) == 0x28, "ExceptionHandler.HandlerType offset mismatch");
static_assert(offsetof(ExceptionHandler, HandlerStart) == 0x2C, "ExceptionHandler.HandlerStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
