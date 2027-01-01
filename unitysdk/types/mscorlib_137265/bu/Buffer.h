#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_BUFFER_INTERNALBLOCKCOPY_OFFSET UNITYSDK_OFFSET(0x1E076D30)
#define SYSTEM_BUFFER_INDEXOFBYTE_OFFSET UNITYSDK_OFFSET(0x1E076D40)
#define SYSTEM_BUFFER_BYTELENGTH_OFFSET UNITYSDK_OFFSET(0x1E076E80)
#define SYSTEM_BUFFER_ZEROMEMORY_OFFSET UNITYSDK_OFFSET(0x1E076F00)
#define SYSTEM_BUFFER_MEMCPY_OFFSET UNITYSDK_OFFSET(0x1E076F60)
#define SYSTEM_BUFFER_MEMCPY_OFFSET_2 UNITYSDK_OFFSET(0x1E076FA0)
#define SYSTEM_BUFFER_BYTELENGTH_OFFSET_2 UNITYSDK_OFFSET(0x1E076FE0)
#define SYSTEM_BUFFER_BLOCKCOPY_OFFSET UNITYSDK_OFFSET(0x1E077110)
#define SYSTEM_BUFFER_MEMORYCOPY_OFFSET UNITYSDK_OFFSET(0x1E077450)
#define SYSTEM_BUFFER_MEMCPY4_OFFSET UNITYSDK_OFFSET(0x1E0775F0)
#define SYSTEM_BUFFER_MEMCPY2_OFFSET UNITYSDK_OFFSET(0x1E0776C0)
#define SYSTEM_BUFFER_MEMCPY1_OFFSET UNITYSDK_OFFSET(0x1E077550)
#define SYSTEM_BUFFER_MEMCPY_OFFSET_3 UNITYSDK_OFFSET(0x1E077740)

namespace System {
namespace offsets {
struct Buffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 206u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InternalBlockCopy = 0x1E076D30u;
    static constexpr ::std::uintptr_t kRva_IndexOfByte = 0x1E076D40u;
    static constexpr ::std::uintptr_t kRva_m_ByteLength = 0x1E076E80u;
    static constexpr ::std::uintptr_t kRva_ZeroMemory_ = 0x1E076F00u;
    static constexpr ::std::uintptr_t kRva_Memcpy = 0x1E076F60u;
    static constexpr ::std::uintptr_t kRva_Memcpy_2 = 0x1E076FA0u;
    static constexpr ::std::uintptr_t kRva_ByteLength = 0x1E076FE0u;
    static constexpr ::std::uintptr_t kRva_BlockCopy = 0x1E077110u;
    static constexpr ::std::uintptr_t kRva_MemoryCopy = 0x1E077450u;
    static constexpr ::std::uintptr_t kRva_memcpy4 = 0x1E0775F0u;
    static constexpr ::std::uintptr_t kRva_memcpy2 = 0x1E0776C0u;
    static constexpr ::std::uintptr_t kRva_memcpy1 = 0x1E077550u;
    static constexpr ::std::uintptr_t kRva_Memcpy_3 = 0x1E077740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Buffer_TypeDefinitionIndex = 206u;
#pragma pack(push, 1)
class Buffer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InternalBlockCopy = ::System::Boolean (*)(::System::Array*, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalBlockCopy { static constexpr ::std::uintptr_t rva = 0x1E076D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalBlockCopy"; using Fn = Fn_InternalBlockCopy; };
    static ::System::Boolean InternalBlockCopy(::System::Array* a1, ::System::Int32 a2, ::System::Array* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_INTERNALBLOCKCOPY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Array*, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_INTERNALBLOCKCOPY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IndexOfByte = ::System::Int32 (*)(::System::Byte*, ::System::Byte, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOfByte { static constexpr ::std::uintptr_t rva = 0x1E076D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfByte"; using Fn = Fn_IndexOfByte; };
    static ::System::Int32 IndexOfByte(::System::Byte* a1, ::System::Byte a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_INDEXOFBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::Byte, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_INDEXOFBYTE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ByteLength = ::System::Int32 (*)(::System::Array*, const ::MethodInfo*);
    struct Hook_m_ByteLength { static constexpr ::std::uintptr_t rva = 0x1E076E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ByteLength"; using Fn = Fn_m_ByteLength; };
    static ::System::Int32 m_ByteLength(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_BYTELENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_BYTELENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ZeroMemory_ = ::System::Void (*)(::System::Byte*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ZeroMemory_ { static constexpr ::std::uintptr_t rva = 0x1E076F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ZeroMemory"; using Fn = Fn_ZeroMemory_; };
    static ::System::Void ZeroMemory_(::System::Byte* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_ZEROMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_ZEROMEMORY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Memcpy = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Memcpy { static constexpr ::std::uintptr_t rva = 0x1E076F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Memcpy"; using Fn = Fn_Memcpy; };
    static ::System::Void Memcpy(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Byte* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_MEMCPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_MEMCPY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Memcpy_2 = ::System::Void (*)(::System::Byte*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Memcpy_2 { static constexpr ::std::uintptr_t rva = 0x1E076FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Memcpy"; using Fn = Fn_Memcpy_2; };
    static ::System::Void Memcpy_2(::System::Byte* a1, ::System::Int32 a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_MEMCPY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_MEMCPY_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ByteLength = ::System::Int32 (*)(::System::Array*, const ::MethodInfo*);
    struct Hook_ByteLength { static constexpr ::std::uintptr_t rva = 0x1E076FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ByteLength"; using Fn = Fn_ByteLength; };
    static ::System::Int32 ByteLength(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_BYTELENGTH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_BYTELENGTH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BlockCopy = ::System::Void (*)(::System::Array*, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlockCopy { static constexpr ::std::uintptr_t rva = 0x1E077110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockCopy"; using Fn = Fn_BlockCopy; };
    static ::System::Void BlockCopy(::System::Array* a1, ::System::Int32 a2, ::System::Array* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_BLOCKCOPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_BLOCKCOPY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MemoryCopy = ::System::Void (*)(void*, void*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_MemoryCopy { static constexpr ::std::uintptr_t rva = 0x1E077450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryCopy"; using Fn = Fn_MemoryCopy; };
    static ::System::Void MemoryCopy(void* a1, void* a2, ::System::Int64 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_MEMORYCOPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, void*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_MEMORYCOPY_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_memcpy4 = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_memcpy4 { static constexpr ::std::uintptr_t rva = 0x1E0775F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "memcpy4"; using Fn = Fn_memcpy4; };
    static ::System::Void memcpy4(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_MEMCPY4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_MEMCPY4_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_memcpy2 = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_memcpy2 { static constexpr ::std::uintptr_t rva = 0x1E0776C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "memcpy2"; using Fn = Fn_memcpy2; };
    static ::System::Void memcpy2(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_MEMCPY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_MEMCPY2_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_memcpy1 = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_memcpy1 { static constexpr ::std::uintptr_t rva = 0x1E077550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "memcpy1"; using Fn = Fn_memcpy1; };
    static ::System::Void memcpy1(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_MEMCPY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_MEMCPY1_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Memcpy_3 = ::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Memcpy_3 { static constexpr ::std::uintptr_t rva = 0x1E077740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Memcpy"; using Fn = Fn_Memcpy_3; };
    static ::System::Void Memcpy_3(::System::Byte* a1, ::System::Byte* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFER_MEMCPY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFER_MEMCPY_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Buffer) == 0x10, "Buffer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
