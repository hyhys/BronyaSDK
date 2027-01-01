#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_DECODERFALLBACKBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DB0B0)
#define SYSTEM_TEXT_DECODERFALLBACKBUFFER_RESET_OFFSET UNITYSDK_OFFSET(0x1E0D9F40)
#define SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALRESET_OFFSET UNITYSDK_OFFSET(0x1E0D9FD0)
#define SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALINITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E0DA060)
#define SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0DA070)
#define SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALFALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x1E0DA310)
#define SYSTEM_TEXT_DECODERFALLBACKBUFFER_THROWLASTBYTESRECURSIVE_OFFSET UNITYSDK_OFFSET(0x1E0DA550)

namespace System::Text {
namespace offsets {
struct DecoderFallbackBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_charEnd = 0x10u;
    static constexpr ::std::size_t kField_byteStart = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0DB0B0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0D9F40u;
    static constexpr int kSlot_Reset = 7;
    static constexpr ::std::uintptr_t kRva_InternalReset = 0x1E0D9FD0u;
    static constexpr ::std::uintptr_t kRva_InternalInitialize = 0x1E0DA060u;
    static constexpr ::std::uintptr_t kRva_InternalFallback = 0x1E0DA070u;
    static constexpr int kSlot_InternalFallback = 8;
    static constexpr ::std::uintptr_t kRva_InternalFallback_2 = 0x1E0DA310u;
    static constexpr int kSlot_InternalFallback_2 = 9;
    static constexpr ::std::uintptr_t kRva_ThrowLastBytesRecursive = 0x1E0DA550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecoderFallbackBuffer_TypeDefinitionIndex = 474u;
#pragma pack(push, 1)
class DecoderFallbackBuffer : public ::Il2CppObject {
public:
    ::System::Char* charEnd; // 0x10
    ::System::Byte* byteStart; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0DB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACKBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACKBUFFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0D9F40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACKBUFFER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACKBUFFER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_InternalReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalReset { static constexpr ::std::uintptr_t rva = 0x1E0D9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalReset"; using Fn = Fn_InternalReset; };
    ::System::Void InternalReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalInitialize = ::System::Void (*)(void*, ::System::Byte*, ::System::Char*, const ::MethodInfo*);
    struct Hook_InternalInitialize { static constexpr ::std::uintptr_t rva = 0x1E0DA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalInitialize"; using Fn = Fn_InternalInitialize; };
    ::System::Void InternalInitialize(::System::Byte* a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALINITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalFallback = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Byte*, ::System::Char**, const ::MethodInfo*);
    struct Hook_InternalFallback { static constexpr ::std::uintptr_t rva = 0x1E0DA070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "InternalFallback"; using Fn = Fn_InternalFallback; };
    ::System::Boolean InternalFallback(::Il2CppArray<::System::Byte>* a1, ::System::Byte* a2, ::System::Char** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALFALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Byte*, ::System::Char**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALFALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_InternalFallback(::Il2CppArray<::System::Byte>* a1, ::System::Byte* a2, ::System::Char** a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_InternalFallback_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_InternalFallback_2 { static constexpr ::std::uintptr_t rva = 0x1E0DA310u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InternalFallback"; using Fn = Fn_InternalFallback_2; };
    ::System::Int32 InternalFallback_2(::Il2CppArray<::System::Byte>* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALFALLBACK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACKBUFFER_INTERNALFALLBACK_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_InternalFallback_2(::Il2CppArray<::System::Byte>* a1, ::System::Byte* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_ThrowLastBytesRecursive = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ThrowLastBytesRecursive { static constexpr ::std::uintptr_t rva = 0x1E0DA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowLastBytesRecursive"; using Fn = Fn_ThrowLastBytesRecursive; };
    ::System::Void ThrowLastBytesRecursive(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACKBUFFER_THROWLASTBYTESRECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACKBUFFER_THROWLASTBYTESRECURSIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecoderFallbackBuffer) == 0x20, "DecoderFallbackBuffer size mismatch");
static_assert(offsetof(DecoderFallbackBuffer, charEnd) == 0x10, "DecoderFallbackBuffer.charEnd offset mismatch");
static_assert(offsetof(DecoderFallbackBuffer, byteStart) == 0x18, "DecoderFallbackBuffer.byteStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
