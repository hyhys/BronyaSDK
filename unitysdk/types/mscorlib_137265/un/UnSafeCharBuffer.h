#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_UNSAFECHARBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB6E20)
#define SYSTEM_UNSAFECHARBUFFER_APPENDSTRING_OFFSET UNITYSDK_OFFSET(0x3EB6E30)

namespace System {
namespace offsets {
struct UnSafeCharBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 363u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_buffer = 0x0u;
    static constexpr ::std::size_t kField_m_totalSize = 0x8u;
    static constexpr ::std::size_t kField_m_length = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB6E20u;
    static constexpr ::std::uintptr_t kRva_AppendString = 0x3EB6E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnSafeCharBuffer_TypeDefinitionIndex = 363u;
#pragma pack(push, 1)
struct UnSafeCharBuffer {
    ::System::Char* m_buffer; // 0x0
    ::System::Int32 m_totalSize; // 0x8
    ::System::Int32 m_length; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Char* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNSAFECHARBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNSAFECHARBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendString { static constexpr ::std::uintptr_t rva = 0x3EB6E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendString"; using Fn = Fn_AppendString; };
    ::System::Void AppendString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNSAFECHARBUFFER_APPENDSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNSAFECHARBUFFER_APPENDSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnSafeCharBuffer) == 0x10, "UnSafeCharBuffer size mismatch");
static_assert(offsetof(UnSafeCharBuffer, m_buffer) == 0x0, "UnSafeCharBuffer.m_buffer offset mismatch");
static_assert(offsetof(UnSafeCharBuffer, m_totalSize) == 0x8, "UnSafeCharBuffer.m_totalSize offset mismatch");
static_assert(offsetof(UnSafeCharBuffer, m_length) == 0xC, "UnSafeCharBuffer.m_length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
