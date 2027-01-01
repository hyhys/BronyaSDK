#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_CCTOR_OFFSET UNITYSDK_OFFSET(0x212CB0F0)
#define CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_STARTNEW_OFFSET UNITYSDK_OFFSET(0x212CAF50)
#define CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_GET_ELAPSED_OFFSET UNITYSDK_OFFSET(0x3EFCB90)
#define CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_GET_ISINVALID_OFFSET UNITYSDK_OFFSET(0x30F87D0)
#define CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_GET_ELAPSEDTICKS_OFFSET UNITYSDK_OFFSET(0x3EFCB90)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct ValueStopwatch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40278u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startTimestamp = 0x0u;
    static constexpr ::std::uint32_t kStatic_TimestampToTicks = 0x5170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212CB0F0u;
    static constexpr ::std::uintptr_t kRva_StartNew = 0x212CAF50u;
    static constexpr ::std::uintptr_t kRva_get_Elapsed = 0x3EFCB90u;
    static constexpr ::std::uintptr_t kRva_get_IsInvalid = 0x30F87D0u;
    static constexpr ::std::uintptr_t kRva_get_ElapsedTicks = 0x3EFCB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueStopwatch_TypeDefinitionIndex = 40278u;
#pragma pack(push, 1)
struct ValueStopwatch {
    ::System::Int64 startTimestamp; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Double* StaticGet_TimestampToTicks() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(ValueStopwatch_TypeDefinitionIndex, 0x5170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212CB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartNew = ::Cysharp::Threading::Tasks::Internal::ValueStopwatch (*)(const ::MethodInfo*);
    struct Hook_StartNew { static constexpr ::std::uintptr_t rva = 0x212CAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartNew"; using Fn = Fn_StartNew; };
    static ::Cysharp::Threading::Tasks::Internal::ValueStopwatch StartNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_STARTNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Internal::ValueStopwatch (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_STARTNEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Elapsed = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_Elapsed { static constexpr ::std::uintptr_t rva = 0x3EFCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Elapsed"; using Fn = Fn_get_Elapsed; };
    ::System::TimeSpan get_Elapsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_GET_ELAPSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_GET_ELAPSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInvalid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInvalid { static constexpr ::std::uintptr_t rva = 0x30F87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInvalid"; using Fn = Fn_get_IsInvalid; };
    ::System::Boolean get_IsInvalid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_GET_ISINVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_GET_ISINVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElapsedTicks = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElapsedTicks { static constexpr ::std::uintptr_t rva = 0x3EFCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElapsedTicks"; using Fn = Fn_get_ElapsedTicks; };
    ::System::Int64 get_ElapsedTicks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_GET_ELAPSEDTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_VALUESTOPWATCH_GET_ELAPSEDTICKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueStopwatch) == 0x8, "ValueStopwatch size mismatch");
static_assert(offsetof(ValueStopwatch, startTimestamp) == 0x0, "ValueStopwatch.startTimestamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
