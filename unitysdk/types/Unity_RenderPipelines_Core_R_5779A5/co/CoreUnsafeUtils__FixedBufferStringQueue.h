#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F04C90)
#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x191D0)
#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x2470720)
#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_TRYPUSH_OFFSET UNITYSDK_OFFSET(0x3F04CD0)
#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_TRYPOP_OFFSET UNITYSDK_OFFSET(0x3F04DC0)
#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_CLEAR_OFFSET UNITYSDK_OFFSET(0x3F04E10)

namespace UnityEngine::Rendering {
namespace offsets {
struct CoreUnsafeUtils__FixedBufferStringQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37162u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReadCursor = 0x0u;
    static constexpr ::std::size_t kField_m_WriteCursor = 0x8u;
    static constexpr ::std::size_t kField_m_BufferEnd = 0x10u;
    static constexpr ::std::size_t kField_m_BufferStart = 0x18u;
    static constexpr ::std::size_t kField_m_BufferLength = 0x20u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F04C90u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x191D0u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0x2470720u;
    static constexpr ::std::uintptr_t kRva_TryPush = 0x3F04CD0u;
    static constexpr ::std::uintptr_t kRva_TryPop = 0x3F04DC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3F04E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CoreUnsafeUtils__FixedBufferStringQueue_TypeDefinitionIndex = 37162u;
#pragma pack(push, 1)
struct CoreUnsafeUtils__FixedBufferStringQueue {
    ::System::Byte* m_ReadCursor; // 0x0
    ::System::Byte* m_WriteCursor; // 0x8
    ::System::Byte* m_BufferEnd; // 0x10
    ::System::Byte* m_BufferStart; // 0x18
    ::System::Int32 m_BufferLength; // 0x20
    ::System::Int32 m_Count_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F04C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x191D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0x2470720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPush = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryPush { static constexpr ::std::uintptr_t rva = 0x3F04CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPush"; using Fn = Fn_TryPush; };
    ::System::Boolean TryPush(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_TRYPUSH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_TRYPUSH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPop = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_TryPop { static constexpr ::std::uintptr_t rva = 0x3F04DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPop"; using Fn = Fn_TryPop; };
    ::System::Boolean TryPop(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_TRYPOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_TRYPOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3F04E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_FIXEDBUFFERSTRINGQUEUE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CoreUnsafeUtils__FixedBufferStringQueue) == 0x28, "CoreUnsafeUtils__FixedBufferStringQueue size mismatch");
static_assert(offsetof(CoreUnsafeUtils__FixedBufferStringQueue, m_ReadCursor) == 0x0, "CoreUnsafeUtils__FixedBufferStringQueue.m_ReadCursor offset mismatch");
static_assert(offsetof(CoreUnsafeUtils__FixedBufferStringQueue, m_WriteCursor) == 0x8, "CoreUnsafeUtils__FixedBufferStringQueue.m_WriteCursor offset mismatch");
static_assert(offsetof(CoreUnsafeUtils__FixedBufferStringQueue, m_BufferEnd) == 0x10, "CoreUnsafeUtils__FixedBufferStringQueue.m_BufferEnd offset mismatch");
static_assert(offsetof(CoreUnsafeUtils__FixedBufferStringQueue, m_BufferStart) == 0x18, "CoreUnsafeUtils__FixedBufferStringQueue.m_BufferStart offset mismatch");
static_assert(offsetof(CoreUnsafeUtils__FixedBufferStringQueue, m_BufferLength) == 0x20, "CoreUnsafeUtils__FixedBufferStringQueue.m_BufferLength offset mismatch");
static_assert(offsetof(CoreUnsafeUtils__FixedBufferStringQueue, m_Count_k_u_BackingField) == 0x24, "CoreUnsafeUtils__FixedBufferStringQueue.m_Count_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
