#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sa/SafeHandleZeroOrMinusOneIsInvalid.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2906A0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E290720)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_ACQUIREPOINTER_OFFSET UNITYSDK_OFFSET(0x1E290770)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_RELEASEPOINTER_OFFSET UNITYSDK_OFFSET(0x1E290850)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_GET_BYTELENGTH_OFFSET UNITYSDK_OFFSET(0x1E2908A0)

namespace System::Runtime::InteropServices {
namespace offsets {
struct SafeBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1439u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_last_byte = 0x20u;
    static constexpr ::std::size_t kField_inited = 0x28u;
    static constexpr ::std::size_t kField_byte_length = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2906A0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E290720u;
    static constexpr ::std::uintptr_t kRva_AcquirePointer = 0x1E290770u;
    static constexpr ::std::uintptr_t kRva_ReleasePointer = 0x1E290850u;
    static constexpr ::std::uintptr_t kRva_get_ByteLength = 0x1E2908A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeBuffer_TypeDefinitionIndex = 1439u;
#pragma pack(push, 1)
class SafeBuffer : public ::Microsoft::Win32::SafeHandles::SafeHandleZeroOrMinusOneIsInvalid {
public:
    ::System::Byte* last_byte; // 0x20
    ::System::Boolean inited; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::UInt64 byte_length; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2906A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E290720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AcquirePointer = ::System::Void (*)(void*, ::System::Byte**, const ::MethodInfo*);
    struct Hook_AcquirePointer { static constexpr ::std::uintptr_t rva = 0x1E290770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquirePointer"; using Fn = Fn_AcquirePointer; };
    ::System::Void AcquirePointer(::System::Byte** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_ACQUIREPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_ACQUIREPOINTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleasePointer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleasePointer { static constexpr ::std::uintptr_t rva = 0x1E290850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasePointer"; using Fn = Fn_ReleasePointer; };
    ::System::Void ReleasePointer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_RELEASEPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_RELEASEPOINTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ByteLength = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ByteLength { static constexpr ::std::uintptr_t rva = 0x1E2908A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ByteLength"; using Fn = Fn_get_ByteLength; };
    ::System::UInt64 get_ByteLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_GET_BYTELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEBUFFER_GET_BYTELENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeBuffer) == 0x38, "SafeBuffer size mismatch");
static_assert(offsetof(SafeBuffer, last_byte) == 0x20, "SafeBuffer.last_byte offset mismatch");
static_assert(offsetof(SafeBuffer, inited) == 0x28, "SafeBuffer.inited offset mismatch");
static_assert(offsetof(SafeBuffer, byte_length) == 0x30, "SafeBuffer.byte_length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
