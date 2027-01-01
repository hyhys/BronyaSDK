#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gc/GCHandle.h"
#include "unitysdk/types/mscorlib_137265/un/UnmanagedMemoryStream.h"

#define SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E22C370)
#define SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E22C680)
#define SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E22C740)

namespace System::IO {
namespace offsets {
struct PinnedBufferMemoryStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 683u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__array = 0x68u;
    static constexpr ::std::size_t kField__pinningHandle = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E22C370u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E22C680u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E22C740u;
    static constexpr int kSlot_Dispose = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinnedBufferMemoryStream_TypeDefinitionIndex = 683u;
#pragma pack(push, 1)
class PinnedBufferMemoryStream : public ::System::IO::UnmanagedMemoryStream {
public:
    ::Il2CppArray<::System::Byte>* _array; // 0x68
    ::System::Runtime::InteropServices::GCHandle _pinningHandle; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E22C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E22C680u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E22C740u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_PINNEDBUFFERMEMORYSTREAM_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinnedBufferMemoryStream) == 0x78, "PinnedBufferMemoryStream size mismatch");
static_assert(offsetof(PinnedBufferMemoryStream, _array) == 0x68, "PinnedBufferMemoryStream._array offset mismatch");
static_assert(offsetof(PinnedBufferMemoryStream, _pinningHandle) == 0x70, "PinnedBufferMemoryStream._pinningHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
