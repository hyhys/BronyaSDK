#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E151C20)
#define SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_GET_EXCEPTIONOBJECT_OFFSET UNITYSDK_OFFSET(0x1E151C60)
#define SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_GET_ISTERMINATING_OFFSET UNITYSDK_OFFSET(0x1E151C70)

namespace System {
namespace offsets {
struct UnhandledExceptionEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 360u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Exception = 0x10u;
    static constexpr ::std::size_t kField_m_IsTerminating = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E151C20u;
    static constexpr ::std::uintptr_t kRva_get_ExceptionObject = 0x1E151C60u;
    static constexpr ::std::uintptr_t kRva_get_IsTerminating = 0x1E151C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnhandledExceptionEventArgs_TypeDefinitionIndex = 360u;
#pragma pack(push, 1)
class UnhandledExceptionEventArgs : public ::System::EventArgs {
public:
    ::Il2CppObject* m_Exception; // 0x10
    ::System::Boolean m_IsTerminating; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E151C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ExceptionObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExceptionObject { static constexpr ::std::uintptr_t rva = 0x1E151C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExceptionObject"; using Fn = Fn_get_ExceptionObject; };
    ::Il2CppObject* get_ExceptionObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_GET_EXCEPTIONOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_GET_EXCEPTIONOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTerminating = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTerminating { static constexpr ::std::uintptr_t rva = 0x1E151C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTerminating"; using Fn = Fn_get_IsTerminating; };
    ::System::Boolean get_IsTerminating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_GET_ISTERMINATING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNHANDLEDEXCEPTIONEVENTARGS_GET_ISTERMINATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnhandledExceptionEventArgs) == 0x20, "UnhandledExceptionEventArgs size mismatch");
static_assert(offsetof(UnhandledExceptionEventArgs, m_Exception) == 0x10, "UnhandledExceptionEventArgs.m_Exception offset mismatch");
static_assert(offsetof(UnhandledExceptionEventArgs, m_IsTerminating) == 0x18, "UnhandledExceptionEventArgs.m_IsTerminating offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
