#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_STREAM_SYNCHRONOUSASYNCRESULT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2301B0)
#define SYSTEM_IO_STREAM_SYNCHRONOUSASYNCRESULT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2301F0)
#define SYSTEM_IO_STREAM_SYNCHRONOUSASYNCRESULT_U_U_C_GET_ASYNCWAITHANDLE_B_12_0_OFFSET UNITYSDK_OFFSET(0x1E230200)

namespace System::IO {
namespace offsets {
struct Stream__SynchronousAsyncResult__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 689u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x13270u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x13278u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2301B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2301F0u;
    static constexpr ::std::uintptr_t kRva__get_AsyncWaitHandle_b_u_12_0 = 0x1E230200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stream__SynchronousAsyncResult__u_u_c_TypeDefinitionIndex = 689u;
#pragma pack(push, 1)
class Stream__SynchronousAsyncResult__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__SynchronousAsyncResult__u_u_c_TypeDefinitionIndex, 0x13270u));
    }
    [[nodiscard]] static ::System::IO::Stream__SynchronousAsyncResult__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::System::IO::Stream__SynchronousAsyncResult__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__SynchronousAsyncResult__u_u_c_TypeDefinitionIndex, 0x13278u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2301B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_SYNCHRONOUSASYNCRESULT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_SYNCHRONOUSASYNCRESULT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2301F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_SYNCHRONOUSASYNCRESULT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_SYNCHRONOUSASYNCRESULT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_AsyncWaitHandle_b_u_12_0 = ::System::Threading::ManualResetEvent* (*)(void*, const ::MethodInfo*);
    struct Hook__get_AsyncWaitHandle_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x1E230200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AsyncWaitHandle>b__12_0"; using Fn = Fn__get_AsyncWaitHandle_b_u_12_0; };
    ::System::Threading::ManualResetEvent* _get_AsyncWaitHandle_b_u_12_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_SYNCHRONOUSASYNCRESULT_U_U_C_GET_ASYNCWAITHANDLE_B_12_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ManualResetEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_SYNCHRONOUSASYNCRESULT_U_U_C_GET_ASYNCWAITHANDLE_B_12_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stream__SynchronousAsyncResult__u_u_c) == 0x10, "Stream__SynchronousAsyncResult__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
