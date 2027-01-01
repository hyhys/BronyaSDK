#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_LINQ_CANCELLATIONTOKENDISPOSABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x212A89B0)
#define CYSHARP_THREADING_TASKS_LINQ_CANCELLATIONTOKENDISPOSABLE_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0x212A88E0)
#define CYSHARP_THREADING_TASKS_LINQ_CANCELLATIONTOKENDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x212A8970)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct CancellationTokenDisposable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47457u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cts = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212A89B0u;
    static constexpr ::std::uintptr_t kRva_get_Token = 0x212A88E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x212A8970u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancellationTokenDisposable_TypeDefinitionIndex = 47457u;
#pragma pack(push, 1)
class CancellationTokenDisposable : public ::Il2CppObject {
public:
    ::System::Threading::CancellationTokenSource* cts; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212A89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_CANCELLATIONTOKENDISPOSABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_CANCELLATIONTOKENDISPOSABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Token = ::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_Token { static constexpr ::std::uintptr_t rva = 0x212A88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Token"; using Fn = Fn_get_Token; };
    ::System::Threading::CancellationToken get_Token(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_CANCELLATIONTOKENDISPOSABLE_GET_TOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_CANCELLATIONTOKENDISPOSABLE_GET_TOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x212A8970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_CANCELLATIONTOKENDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_CANCELLATIONTOKENDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancellationTokenDisposable) == 0x18, "CancellationTokenDisposable size mismatch");
static_assert(offsetof(CancellationTokenDisposable, cts) == 0x10, "CancellationTokenDisposable.cts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
