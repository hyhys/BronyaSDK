#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/re/RequestStream.h"

#define SYSTEM_NET_CHUNKEDINPUTSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x211CB3B0)
#define SYSTEM_NET_CHUNKEDINPUTSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x211CB4C0)
#define SYSTEM_NET_CHUNKEDINPUTSTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x211CB4F0)
#define SYSTEM_NET_CHUNKEDINPUTSTREAM_ONREAD_OFFSET UNITYSDK_OFFSET(0x211CBBA0)
#define SYSTEM_NET_CHUNKEDINPUTSTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x211CB7B0)
#define SYSTEM_NET_CHUNKEDINPUTSTREAM_CLOSE_OFFSET UNITYSDK_OFFSET(0x211CBF50)

namespace System::Net {
namespace offsets {
struct ChunkedInputStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2825u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x50u;
    static constexpr ::std::size_t kField_decoder = 0x58u;
    static constexpr ::std::size_t kField_no_more_data = 0x60u;
    static constexpr ::std::size_t kField_disposed = 0x61u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211CB3B0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x211CB4C0u;
    static constexpr int kSlot_Read = 29;
    static constexpr ::std::uintptr_t kRva_BeginRead = 0x211CB4F0u;
    static constexpr int kSlot_BeginRead = 21;
    static constexpr ::std::uintptr_t kRva_OnRead = 0x211CBBA0u;
    static constexpr ::std::uintptr_t kRva_EndRead = 0x211CB7B0u;
    static constexpr int kSlot_EndRead = 22;
    static constexpr ::std::uintptr_t kRva_Close = 0x211CBF50u;
    static constexpr int kSlot_Close = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChunkedInputStream_TypeDefinitionIndex = 2825u;
#pragma pack(push, 1)
class ChunkedInputStream : public ::System::Net::RequestStream {
public:
    using ReadBufferState = ::System::Net::ChunkedInputStream__ReadBufferState;
    ::System::Net::HttpListenerContext* context; // 0x50
    ::System::Net::MonoChunkStream* decoder; // 0x58
    ::System::Boolean no_more_data; // 0x60
    ::System::Boolean disposed; // 0x61
    ::std::uint8_t _tail_pad_0x62[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::HttpListenerContext*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211CB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::HttpListenerContext* a1, ::System::IO::Stream* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CHUNKEDINPUTSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpListenerContext*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CHUNKEDINPUTSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x211CB4C0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CHUNKEDINPUTSTREAM_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CHUNKEDINPUTSTREAM_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
    using Fn_BeginRead = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginRead { static constexpr ::std::uintptr_t rva = 0x211CB4F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "BeginRead"; using Fn = Fn_BeginRead; };
    ::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CHUNKEDINPUTSTREAM_BEGINREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CHUNKEDINPUTSTREAM_BEGINREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3, a4, a5);
    }
    using Fn_OnRead = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_OnRead { static constexpr ::std::uintptr_t rva = 0x211CBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRead"; using Fn = Fn_OnRead; };
    ::System::Void OnRead(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CHUNKEDINPUTSTREAM_ONREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CHUNKEDINPUTSTREAM_ONREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndRead = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndRead { static constexpr ::std::uintptr_t rva = 0x211CB7B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "EndRead"; using Fn = Fn_EndRead; };
    ::System::Int32 EndRead(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CHUNKEDINPUTSTREAM_ENDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CHUNKEDINPUTSTREAM_ENDREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EndRead(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211CBF50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_CHUNKEDINPUTSTREAM_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_CHUNKEDINPUTSTREAM_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChunkedInputStream) == 0x68, "ChunkedInputStream size mismatch");
static_assert(offsetof(ChunkedInputStream, context) == 0x50, "ChunkedInputStream.context offset mismatch");
static_assert(offsetof(ChunkedInputStream, decoder) == 0x58, "ChunkedInputStream.decoder offset mismatch");
static_assert(offsetof(ChunkedInputStream, no_more_data) == 0x60, "ChunkedInputStream.no_more_data offset mismatch");
static_assert(offsetof(ChunkedInputStream, disposed) == 0x61, "ChunkedInputStream.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
