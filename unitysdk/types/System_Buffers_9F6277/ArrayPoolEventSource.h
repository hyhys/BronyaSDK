#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventSource.h"

#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F31C10)
#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F31C50)
#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERRENTED_OFFSET UNITYSDK_OFFSET(0x20F31750)
#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERALLOCATED_OFFSET UNITYSDK_OFFSET(0x20F318A0)
#define SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERRETURNED_OFFSET UNITYSDK_OFFSET(0x20F31AB0)

namespace System::Buffers {
namespace offsets {
struct ArrayPoolEventSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3749u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Log = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F31C10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F31C50u;
    static constexpr ::std::uintptr_t kRva_BufferRented = 0x20F31750u;
    static constexpr ::std::uintptr_t kRva_BufferAllocated = 0x20F318A0u;
    static constexpr ::std::uintptr_t kRva_BufferReturned = 0x20F31AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArrayPoolEventSource_TypeDefinitionIndex = 3749u;
#pragma pack(push, 1)
class ArrayPoolEventSource : public ::System::Diagnostics::Tracing::EventSource {
public:
    using BufferAllocatedReason = ::System::Buffers::ArrayPoolEventSource__BufferAllocatedReason;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Buffers::ArrayPoolEventSource** StaticGet_Log() noexcept {
        return reinterpret_cast<::System::Buffers::ArrayPoolEventSource**>(::Il2CppClass::GetStaticFieldFromIndex(ArrayPoolEventSource_TypeDefinitionIndex, 0x60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F31C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F31C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BufferRented = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BufferRented { static constexpr ::std::uintptr_t rva = 0x20F31750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BufferRented"; using Fn = Fn_BufferRented; };
    ::System::Void BufferRented(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERRENTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERRENTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BufferAllocated = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Buffers::ArrayPoolEventSource__BufferAllocatedReason, const ::MethodInfo*);
    struct Hook_BufferAllocated { static constexpr ::std::uintptr_t rva = 0x20F318A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BufferAllocated"; using Fn = Fn_BufferAllocated; };
    ::System::Void BufferAllocated(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Buffers::ArrayPoolEventSource__BufferAllocatedReason a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERALLOCATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Buffers::ArrayPoolEventSource__BufferAllocatedReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERALLOCATED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BufferReturned = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BufferReturned { static constexpr ::std::uintptr_t rva = 0x20F31AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BufferReturned"; using Fn = Fn_BufferReturned; };
    ::System::Void BufferReturned(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERRETURNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_ARRAYPOOLEVENTSOURCE_BUFFERRETURNED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArrayPoolEventSource) == 0xB0, "ArrayPoolEventSource size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Buffers
