#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/mo/MonoChunkStream__State.h"

#define SYSTEM_NET_MONOCHUNKSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x21214FD0)
#define SYSTEM_NET_MONOCHUNKSTREAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x212150E0)
#define SYSTEM_NET_MONOCHUNKSTREAM_RESETBUFFER_OFFSET UNITYSDK_OFFSET(0x212151D0)
#define SYSTEM_NET_MONOCHUNKSTREAM_WRITEANDREADBACK_OFFSET UNITYSDK_OFFSET(0x21215270)
#define SYSTEM_NET_MONOCHUNKSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x212152D0)
#define SYSTEM_NET_MONOCHUNKSTREAM_READFROMCHUNKS_OFFSET UNITYSDK_OFFSET(0x212152E0)
#define SYSTEM_NET_MONOCHUNKSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x212151B0)
#define SYSTEM_NET_MONOCHUNKSTREAM_INTERNALWRITE_OFFSET UNITYSDK_OFFSET(0x21215760)
#define SYSTEM_NET_MONOCHUNKSTREAM_GET_WANTMORE_OFFSET UNITYSDK_OFFSET(0x21216440)
#define SYSTEM_NET_MONOCHUNKSTREAM_GET_DATAAVAILABLE_OFFSET UNITYSDK_OFFSET(0x21216460)
#define SYSTEM_NET_MONOCHUNKSTREAM_GET_CHUNKLEFT_OFFSET UNITYSDK_OFFSET(0x21216650)
#define SYSTEM_NET_MONOCHUNKSTREAM_READBODY_OFFSET UNITYSDK_OFFSET(0x21215D10)
#define SYSTEM_NET_MONOCHUNKSTREAM_GETCHUNKSIZE_OFFSET UNITYSDK_OFFSET(0x21215870)
#define SYSTEM_NET_MONOCHUNKSTREAM_REMOVECHUNKEXTENSION_OFFSET UNITYSDK_OFFSET(0x212166D0)
#define SYSTEM_NET_MONOCHUNKSTREAM_READCRLF_OFFSET UNITYSDK_OFFSET(0x21215E50)
#define SYSTEM_NET_MONOCHUNKSTREAM_READTRAILER_OFFSET UNITYSDK_OFFSET(0x21215FC0)
#define SYSTEM_NET_MONOCHUNKSTREAM_THROWPROTOCOLVIOLATION_OFFSET UNITYSDK_OFFSET(0x21216670)

namespace System::Net {
namespace offsets {
struct MonoChunkStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2867u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_chunks = 0x10u;
    static constexpr ::std::size_t kField_saved = 0x18u;
    static constexpr ::std::size_t kField_headers = 0x20u;
    static constexpr ::std::size_t kField_chunkSize = 0x28u;
    static constexpr ::std::size_t kField_state = 0x2Cu;
    static constexpr ::std::size_t kField_totalWritten = 0x30u;
    static constexpr ::std::size_t kField_trailerState = 0x34u;
    static constexpr ::std::size_t kField_sawCR = 0x38u;
    static constexpr ::std::size_t kField_gotit = 0x39u;
    static constexpr ::std::size_t kField_chunkRead = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21214FD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x212150E0u;
    static constexpr ::std::uintptr_t kRva_ResetBuffer = 0x212151D0u;
    static constexpr ::std::uintptr_t kRva_WriteAndReadBack = 0x21215270u;
    static constexpr ::std::uintptr_t kRva_Read = 0x212152D0u;
    static constexpr ::std::uintptr_t kRva_ReadFromChunks = 0x212152E0u;
    static constexpr ::std::uintptr_t kRva_Write = 0x212151B0u;
    static constexpr ::std::uintptr_t kRva_InternalWrite = 0x21215760u;
    static constexpr ::std::uintptr_t kRva_get_WantMore = 0x21216440u;
    static constexpr ::std::uintptr_t kRva_get_DataAvailable = 0x21216460u;
    static constexpr ::std::uintptr_t kRva_get_ChunkLeft = 0x21216650u;
    static constexpr ::std::uintptr_t kRva_ReadBody = 0x21215D10u;
    static constexpr ::std::uintptr_t kRva_GetChunkSize = 0x21215870u;
    static constexpr ::std::uintptr_t kRva_RemoveChunkExtension = 0x212166D0u;
    static constexpr ::std::uintptr_t kRva_ReadCRLF = 0x21215E50u;
    static constexpr ::std::uintptr_t kRva_ReadTrailer = 0x21215FC0u;
    static constexpr ::std::uintptr_t kRva_ThrowProtocolViolation = 0x21216670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoChunkStream_TypeDefinitionIndex = 2867u;
#pragma pack(push, 1)
class MonoChunkStream : public ::Il2CppObject {
public:
    using State = ::System::Net::MonoChunkStream__State;
    using Chunk = ::System::Net::MonoChunkStream__Chunk;
    ::System::Collections::ArrayList* chunks; // 0x10
    ::System::Text::StringBuilder* saved; // 0x18
    ::System::Net::WebHeaderCollection* headers; // 0x20
    ::System::Int32 chunkSize; // 0x28
    ::System::Net::MonoChunkStream__State state; // 0x2C
    ::System::Int32 totalWritten; // 0x30
    ::System::Int32 trailerState; // 0x34
    ::System::Boolean sawCR; // 0x38
    ::System::Boolean gotit; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Int32 chunkRead; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::WebHeaderCollection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21214FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Net::WebHeaderCollection* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Net::WebHeaderCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::WebHeaderCollection*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x212150E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::WebHeaderCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebHeaderCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetBuffer { static constexpr ::std::uintptr_t rva = 0x212151D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetBuffer"; using Fn = Fn_ResetBuffer; };
    ::System::Void ResetBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_RESETBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_RESETBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteAndReadBack = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_WriteAndReadBack { static constexpr ::std::uintptr_t rva = 0x21215270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAndReadBack"; using Fn = Fn_WriteAndReadBack; };
    ::System::Void WriteAndReadBack(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_WRITEANDREADBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_WRITEANDREADBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x212152D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadFromChunks = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadFromChunks { static constexpr ::std::uintptr_t rva = 0x212152E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFromChunks"; using Fn = Fn_ReadFromChunks; };
    ::System::Int32 ReadFromChunks(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_READFROMCHUNKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_READFROMCHUNKS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x212151B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalWrite = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalWrite { static constexpr ::std::uintptr_t rva = 0x21215760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWrite"; using Fn = Fn_InternalWrite; };
    ::System::Void InternalWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_INTERNALWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_INTERNALWRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_WantMore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WantMore { static constexpr ::std::uintptr_t rva = 0x21216440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WantMore"; using Fn = Fn_get_WantMore; };
    ::System::Boolean get_WantMore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_GET_WANTMORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_GET_WANTMORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataAvailable { static constexpr ::std::uintptr_t rva = 0x21216460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataAvailable"; using Fn = Fn_get_DataAvailable; };
    ::System::Boolean get_DataAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_GET_DATAAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_GET_DATAAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChunkLeft = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChunkLeft { static constexpr ::std::uintptr_t rva = 0x21216650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChunkLeft"; using Fn = Fn_get_ChunkLeft; };
    ::System::Int32 get_ChunkLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_GET_CHUNKLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_GET_CHUNKLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadBody = ::System::Net::MonoChunkStream__State (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadBody { static constexpr ::std::uintptr_t rva = 0x21215D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBody"; using Fn = Fn_ReadBody; };
    ::System::Net::MonoChunkStream__State ReadBody(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_READBODY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::MonoChunkStream__State (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_READBODY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetChunkSize = ::System::Net::MonoChunkStream__State (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChunkSize { static constexpr ::std::uintptr_t rva = 0x21215870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChunkSize"; using Fn = Fn_GetChunkSize; };
    ::System::Net::MonoChunkStream__State GetChunkSize(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_GETCHUNKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::MonoChunkStream__State (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_GETCHUNKSIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveChunkExtension = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveChunkExtension { static constexpr ::std::uintptr_t rva = 0x212166D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveChunkExtension"; using Fn = Fn_RemoveChunkExtension; };
    static ::System::String* RemoveChunkExtension(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_REMOVECHUNKEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_REMOVECHUNKEXTENSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadCRLF = ::System::Net::MonoChunkStream__State (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadCRLF { static constexpr ::std::uintptr_t rva = 0x21215E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCRLF"; using Fn = Fn_ReadCRLF; };
    ::System::Net::MonoChunkStream__State ReadCRLF(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_READCRLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::MonoChunkStream__State (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_READCRLF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadTrailer = ::System::Net::MonoChunkStream__State (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadTrailer { static constexpr ::std::uintptr_t rva = 0x21215FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadTrailer"; using Fn = Fn_ReadTrailer; };
    ::System::Net::MonoChunkStream__State ReadTrailer(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_READTRAILER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::MonoChunkStream__State (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_READTRAILER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowProtocolViolation = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ThrowProtocolViolation { static constexpr ::std::uintptr_t rva = 0x21216670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowProtocolViolation"; using Fn = Fn_ThrowProtocolViolation; };
    static ::System::Void ThrowProtocolViolation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MONOCHUNKSTREAM_THROWPROTOCOLVIOLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MONOCHUNKSTREAM_THROWPROTOCOLVIOLATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoChunkStream) == 0x40, "MonoChunkStream size mismatch");
static_assert(offsetof(MonoChunkStream, chunks) == 0x10, "MonoChunkStream.chunks offset mismatch");
static_assert(offsetof(MonoChunkStream, saved) == 0x18, "MonoChunkStream.saved offset mismatch");
static_assert(offsetof(MonoChunkStream, headers) == 0x20, "MonoChunkStream.headers offset mismatch");
static_assert(offsetof(MonoChunkStream, chunkSize) == 0x28, "MonoChunkStream.chunkSize offset mismatch");
static_assert(offsetof(MonoChunkStream, state) == 0x2C, "MonoChunkStream.state offset mismatch");
static_assert(offsetof(MonoChunkStream, totalWritten) == 0x30, "MonoChunkStream.totalWritten offset mismatch");
static_assert(offsetof(MonoChunkStream, trailerState) == 0x34, "MonoChunkStream.trailerState offset mismatch");
static_assert(offsetof(MonoChunkStream, sawCR) == 0x38, "MonoChunkStream.sawCR offset mismatch");
static_assert(offsetof(MonoChunkStream, gotit) == 0x39, "MonoChunkStream.gotit offset mismatch");
static_assert(offsetof(MonoChunkStream, chunkRead) == 0x3C, "MonoChunkStream.chunkRead offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
