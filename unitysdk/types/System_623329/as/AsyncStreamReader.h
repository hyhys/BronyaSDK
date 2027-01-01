#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0x211B3370)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x211B33F0)
#define SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_CANCELOPERATION_OFFSET UNITYSDK_OFFSET(0x211B3560)

namespace System::Diagnostics {
namespace offsets {
struct AsyncStreamReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2545u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_decoder = 0x10u;
    static constexpr ::std::size_t kField_eofEvent = 0x18u;
    static constexpr ::std::size_t kField_stream = 0x20u;
    static constexpr ::std::size_t kField_encoding = 0x28u;
    static constexpr ::std::size_t kField_charBuffer = 0x30u;
    static constexpr ::std::size_t kField_syncObject = 0x38u;
    static constexpr ::std::size_t kField_byteBuffer = 0x40u;
    static constexpr ::std::size_t kField_cancelOperation = 0x48u;
    static constexpr ::std::uintptr_t kRva_Close = 0x211B3370u;
    static constexpr int kSlot_Close = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x211B33F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_CancelOperation = 0x211B3560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncStreamReader_TypeDefinitionIndex = 2545u;
#pragma pack(push, 1)
class AsyncStreamReader : public ::Il2CppObject {
public:
    ::System::Text::Decoder* decoder; // 0x10
    ::System::Threading::ManualResetEvent* eofEvent; // 0x18
    ::System::IO::Stream* stream; // 0x20
    ::System::Text::Encoding* encoding; // 0x28
    ::Il2CppArray<::System::Char>* charBuffer; // 0x30
    ::Il2CppObject* syncObject; // 0x38
    ::Il2CppArray<::System::Byte>* byteBuffer; // 0x40
    ::System::Boolean cancelOperation; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211B3370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x211B33F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CancelOperation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelOperation { static constexpr ::std::uintptr_t rva = 0x211B3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelOperation"; using Fn = Fn_CancelOperation; };
    ::System::Void CancelOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_CANCELOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_ASYNCSTREAMREADER_CANCELOPERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncStreamReader) == 0x50, "AsyncStreamReader size mismatch");
static_assert(offsetof(AsyncStreamReader, decoder) == 0x10, "AsyncStreamReader.decoder offset mismatch");
static_assert(offsetof(AsyncStreamReader, eofEvent) == 0x18, "AsyncStreamReader.eofEvent offset mismatch");
static_assert(offsetof(AsyncStreamReader, stream) == 0x20, "AsyncStreamReader.stream offset mismatch");
static_assert(offsetof(AsyncStreamReader, encoding) == 0x28, "AsyncStreamReader.encoding offset mismatch");
static_assert(offsetof(AsyncStreamReader, charBuffer) == 0x30, "AsyncStreamReader.charBuffer offset mismatch");
static_assert(offsetof(AsyncStreamReader, syncObject) == 0x38, "AsyncStreamReader.syncObject offset mismatch");
static_assert(offsetof(AsyncStreamReader, byteBuffer) == 0x40, "AsyncStreamReader.byteBuffer offset mismatch");
static_assert(offsetof(AsyncStreamReader, cancelOperation) == 0x48, "AsyncStreamReader.cancelOperation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
