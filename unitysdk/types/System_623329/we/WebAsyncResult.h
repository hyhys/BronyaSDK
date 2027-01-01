#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/si/SimpleAsyncResult.h"

#define SYSTEM_NET_WEBASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x212385A0)
#define SYSTEM_NET_WEBASYNCRESULT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21238630)
#define SYSTEM_NET_WEBASYNCRESULT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x212386D0)
#define SYSTEM_NET_WEBASYNCRESULT_RESET_OFFSET UNITYSDK_OFFSET(0x21238790)
#define SYSTEM_NET_WEBASYNCRESULT_SETCOMPLETED_OFFSET UNITYSDK_OFFSET(0x212388A0)
#define SYSTEM_NET_WEBASYNCRESULT_SETCOMPLETED_OFFSET_2 UNITYSDK_OFFSET(0x212389A0)
#define SYSTEM_NET_WEBASYNCRESULT_SETCOMPLETED_OFFSET_3 UNITYSDK_OFFSET(0x21238AA0)
#define SYSTEM_NET_WEBASYNCRESULT_DOCALLBACK_OFFSET UNITYSDK_OFFSET(0x21238BA0)
#define SYSTEM_NET_WEBASYNCRESULT_GET_NBYTES_OFFSET UNITYSDK_OFFSET(0x21238BD0)
#define SYSTEM_NET_WEBASYNCRESULT_SET_NBYTES_OFFSET UNITYSDK_OFFSET(0x21238BE0)
#define SYSTEM_NET_WEBASYNCRESULT_GET_INNERASYNCRESULT_OFFSET UNITYSDK_OFFSET(0x21238BF0)
#define SYSTEM_NET_WEBASYNCRESULT_SET_INNERASYNCRESULT_OFFSET UNITYSDK_OFFSET(0x21238C00)
#define SYSTEM_NET_WEBASYNCRESULT_GET_WRITESTREAM_OFFSET UNITYSDK_OFFSET(0x21238C10)
#define SYSTEM_NET_WEBASYNCRESULT_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0x21238C20)
#define SYSTEM_NET_WEBASYNCRESULT_GET_BUFFER_OFFSET UNITYSDK_OFFSET(0x21238C30)
#define SYSTEM_NET_WEBASYNCRESULT_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x21238C40)
#define SYSTEM_NET_WEBASYNCRESULT_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x21238C50)

namespace System::Net {
namespace offsets {
struct WebAsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2880u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffer = 0x40u;
    static constexpr ::std::size_t kField_response = 0x48u;
    static constexpr ::std::size_t kField_innerAsyncResult = 0x50u;
    static constexpr ::std::size_t kField_AsyncObject = 0x58u;
    static constexpr ::std::size_t kField_writeStream = 0x60u;
    static constexpr ::std::size_t kField_offset = 0x68u;
    static constexpr ::std::size_t kField_size = 0x6Cu;
    static constexpr ::std::size_t kField_EndCalled = 0x70u;
    static constexpr ::std::size_t kField_AsyncWriteAll = 0x71u;
    static constexpr ::std::size_t kField_nbytes = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212385A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21238630u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x212386D0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21238790u;
    static constexpr ::std::uintptr_t kRva_SetCompleted = 0x212388A0u;
    static constexpr ::std::uintptr_t kRva_SetCompleted_2 = 0x212389A0u;
    static constexpr ::std::uintptr_t kRva_SetCompleted_3 = 0x21238AA0u;
    static constexpr ::std::uintptr_t kRva_DoCallback = 0x21238BA0u;
    static constexpr ::std::uintptr_t kRva_get_NBytes = 0x21238BD0u;
    static constexpr ::std::uintptr_t kRva_set_NBytes = 0x21238BE0u;
    static constexpr ::std::uintptr_t kRva_get_InnerAsyncResult = 0x21238BF0u;
    static constexpr ::std::uintptr_t kRva_set_InnerAsyncResult = 0x21238C00u;
    static constexpr ::std::uintptr_t kRva_get_WriteStream = 0x21238C10u;
    static constexpr ::std::uintptr_t kRva_get_Response = 0x21238C20u;
    static constexpr ::std::uintptr_t kRva_get_Buffer = 0x21238C30u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x21238C40u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0x21238C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebAsyncResult_TypeDefinitionIndex = 2880u;
#pragma pack(push, 1)
class WebAsyncResult : public ::System::Net::SimpleAsyncResult {
public:
    ::Il2CppArray<::System::Byte>* buffer; // 0x40
    ::System::Net::HttpWebResponse* response; // 0x48
    ::System::IAsyncResult* innerAsyncResult; // 0x50
    ::System::Net::HttpWebRequest* AsyncObject; // 0x58
    ::System::IO::Stream* writeStream; // 0x60
    ::System::Int32 offset; // 0x68
    ::System::Int32 size; // 0x6C
    ::System::Boolean EndCalled; // 0x70
    ::System::Boolean AsyncWriteAll; // 0x71
    ::std::uint8_t _pad_0x72[0x2];
    ::System::Int32 nbytes; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212385A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::HttpWebRequest*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21238630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::HttpWebRequest* a1, ::System::AsyncCallback* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpWebRequest*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x212386D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::AsyncCallback* a1, ::Il2CppObject* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21238790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCompleted = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCompleted { static constexpr ::std::uintptr_t rva = 0x212388A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted"; using Fn = Fn_SetCompleted; };
    ::System::Void SetCompleted(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_SETCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_SETCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCompleted_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_SetCompleted_2 { static constexpr ::std::uintptr_t rva = 0x212389A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted"; using Fn = Fn_SetCompleted_2; };
    ::System::Void SetCompleted_2(::System::Boolean a1, ::System::IO::Stream* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_SETCOMPLETED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_SETCOMPLETED_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCompleted_3 = ::System::Void (*)(void*, ::System::Boolean, ::System::Net::HttpWebResponse*, const ::MethodInfo*);
    struct Hook_SetCompleted_3 { static constexpr ::std::uintptr_t rva = 0x21238AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted"; using Fn = Fn_SetCompleted_3; };
    ::System::Void SetCompleted_3(::System::Boolean a1, ::System::Net::HttpWebResponse* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_SETCOMPLETED_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Net::HttpWebResponse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_SETCOMPLETED_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoCallback { static constexpr ::std::uintptr_t rva = 0x21238BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCallback"; using Fn = Fn_DoCallback; };
    ::System::Void DoCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_DOCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_DOCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NBytes = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NBytes { static constexpr ::std::uintptr_t rva = 0x21238BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NBytes"; using Fn = Fn_get_NBytes; };
    ::System::Int32 get_NBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_GET_NBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_GET_NBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NBytes = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NBytes { static constexpr ::std::uintptr_t rva = 0x21238BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NBytes"; using Fn = Fn_set_NBytes; };
    ::System::Void set_NBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_SET_NBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_SET_NBYTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InnerAsyncResult = ::System::IAsyncResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerAsyncResult { static constexpr ::std::uintptr_t rva = 0x21238BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerAsyncResult"; using Fn = Fn_get_InnerAsyncResult; };
    ::System::IAsyncResult* get_InnerAsyncResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_GET_INNERASYNCRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_GET_INNERASYNCRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InnerAsyncResult = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_set_InnerAsyncResult { static constexpr ::std::uintptr_t rva = 0x21238C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InnerAsyncResult"; using Fn = Fn_set_InnerAsyncResult; };
    ::System::Void set_InnerAsyncResult(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_SET_INNERASYNCRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_SET_INNERASYNCRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WriteStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteStream { static constexpr ::std::uintptr_t rva = 0x21238C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteStream"; using Fn = Fn_get_WriteStream; };
    ::System::IO::Stream* get_WriteStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_GET_WRITESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_GET_WRITESTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Response = ::System::Net::HttpWebResponse* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Response { static constexpr ::std::uintptr_t rva = 0x21238C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Response"; using Fn = Fn_get_Response; };
    ::System::Net::HttpWebResponse* get_Response(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_GET_RESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpWebResponse* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_GET_RESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Buffer = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buffer { static constexpr ::std::uintptr_t rva = 0x21238C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buffer"; using Fn = Fn_get_Buffer; };
    ::Il2CppArray<::System::Byte>* get_Buffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_GET_BUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_GET_BUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Offset = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x21238C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::Int32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Size = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0x21238C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::System::Int32 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBASYNCRESULT_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBASYNCRESULT_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebAsyncResult) == 0x78, "WebAsyncResult size mismatch");
static_assert(offsetof(WebAsyncResult, buffer) == 0x40, "WebAsyncResult.buffer offset mismatch");
static_assert(offsetof(WebAsyncResult, response) == 0x48, "WebAsyncResult.response offset mismatch");
static_assert(offsetof(WebAsyncResult, innerAsyncResult) == 0x50, "WebAsyncResult.innerAsyncResult offset mismatch");
static_assert(offsetof(WebAsyncResult, AsyncObject) == 0x58, "WebAsyncResult.AsyncObject offset mismatch");
static_assert(offsetof(WebAsyncResult, writeStream) == 0x60, "WebAsyncResult.writeStream offset mismatch");
static_assert(offsetof(WebAsyncResult, offset) == 0x68, "WebAsyncResult.offset offset mismatch");
static_assert(offsetof(WebAsyncResult, size) == 0x6C, "WebAsyncResult.size offset mismatch");
static_assert(offsetof(WebAsyncResult, EndCalled) == 0x70, "WebAsyncResult.EndCalled offset mismatch");
static_assert(offsetof(WebAsyncResult, AsyncWriteAll) == 0x71, "WebAsyncResult.AsyncWriteAll offset mismatch");
static_assert(offsetof(WebAsyncResult, nbytes) == 0x74, "WebAsyncResult.nbytes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
