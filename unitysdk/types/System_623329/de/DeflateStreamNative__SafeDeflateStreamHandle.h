#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sa/SafeHandle.h"

#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_SAFEDEFLATESTREAMHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x211C2D40)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_SAFEDEFLATESTREAMHANDLE_GET_ISINVALID_OFFSET UNITYSDK_OFFSET(0x211C2710)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_SAFEDEFLATESTREAMHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x211C2D70)

namespace System::IO::Compression {
namespace offsets {
struct DeflateStreamNative__SafeDeflateStreamHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2722u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211C2D40u;
    static constexpr ::std::uintptr_t kRva_get_IsInvalid = 0x211C2710u;
    static constexpr int kSlot_get_IsInvalid = 5;
    static constexpr ::std::uintptr_t kRva_ReleaseHandle = 0x211C2D70u;
    static constexpr int kSlot_ReleaseHandle = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeflateStreamNative__SafeDeflateStreamHandle_TypeDefinitionIndex = 2722u;
#pragma pack(push, 1)
class DeflateStreamNative__SafeDeflateStreamHandle : public ::System::Runtime::InteropServices::SafeHandle {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211C2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_SAFEDEFLATESTREAMHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_SAFEDEFLATESTREAMHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInvalid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInvalid { static constexpr ::std::uintptr_t rva = 0x211C2710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsInvalid"; using Fn = Fn_get_IsInvalid; };
    ::System::Boolean get_IsInvalid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_SAFEDEFLATESTREAMHANDLE_GET_ISINVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_SAFEDEFLATESTREAMHANDLE_GET_ISINVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInvalid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ReleaseHandle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseHandle { static constexpr ::std::uintptr_t rva = 0x211C2D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReleaseHandle"; using Fn = Fn_ReleaseHandle; };
    ::System::Boolean ReleaseHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_SAFEDEFLATESTREAMHANDLE_RELEASEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_SAFEDEFLATESTREAMHANDLE_RELEASEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReleaseHandle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeflateStreamNative__SafeDeflateStreamHandle) == 0x20, "DeflateStreamNative__SafeDeflateStreamHandle size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO::Compression
