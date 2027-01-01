#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x3EBBD30)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EBBD50)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x3072260)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xF8C30)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_CHANNEL_OFFSET UNITYSDK_OFFSET(0xF8C50)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x173A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_OPCODE_OFFSET UNITYSDK_OFFSET(0xF1CF0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_TASK_OFFSET UNITYSDK_OFFSET(0x3EBBD60)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_KEYWORDS_OFFSET UNITYSDK_OFFSET(0x1D40)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EBBD70)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EBBE00)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EBBE30)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1679u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_traceloggingId = 0x0u;
    static constexpr ::std::size_t kField_m_id = 0x0u;
    static constexpr ::std::size_t kField_m_version = 0x2u;
    static constexpr ::std::size_t kField_m_channel = 0x3u;
    static constexpr ::std::size_t kField_m_level = 0x4u;
    static constexpr ::std::size_t kField_m_opcode = 0x5u;
    static constexpr ::std::size_t kField_m_task = 0x6u;
    static constexpr ::std::size_t kField_m_keywords = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EBBD30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EBBD50u;
    static constexpr ::std::uintptr_t kRva_get_EventId = 0x3072260u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xF8C30u;
    static constexpr ::std::uintptr_t kRva_get_Channel = 0xF8C50u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_get_Opcode = 0xF1CF0u;
    static constexpr ::std::uintptr_t kRva_get_Task = 0x3EBBD60u;
    static constexpr ::std::uintptr_t kRva_get_Keywords = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EBBD70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EBBE00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EBBE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventDescriptor_TypeDefinitionIndex = 1679u;
#pragma pack(push, 1)
struct EventDescriptor {
    ::System::Int32 m_traceloggingId; // 0x0
    ::System::Byte m_level; // 0x4
    ::System::Byte m_opcode; // 0x5
    ::System::UInt16 m_task; // 0x6
    ::System::Int64 m_keywords; // 0x8
    [[nodiscard]] ::System::UInt16& m_id() noexcept { return *reinterpret_cast<::System::UInt16*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt16 const& m_id() const noexcept { return *reinterpret_cast<::System::UInt16 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Byte& m_version() noexcept { return *reinterpret_cast<::System::Byte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x2); }
    [[nodiscard]] ::System::Byte const& m_version() const noexcept { return *reinterpret_cast<::System::Byte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x2); }
    [[nodiscard]] ::System::Byte& m_channel() noexcept { return *reinterpret_cast<::System::Byte*>(reinterpret_cast<::std::uint8_t*>(this) + 0x3); }
    [[nodiscard]] ::System::Byte const& m_channel() const noexcept { return *reinterpret_cast<::System::Byte const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x3); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Byte, ::System::Byte, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EBBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Byte a2, ::System::Byte a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Byte, ::System::Byte, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EBBD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Byte a2, ::System::Byte a3, ::System::Byte a4, ::System::Byte a5, ::System::Int32 a6, ::System::Int64 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_EventId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventId { static constexpr ::std::uintptr_t rva = 0x3072260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventId"; using Fn = Fn_get_EventId; };
    ::System::Int32 get_EventId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xF8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Byte get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Channel = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_Channel { static constexpr ::std::uintptr_t rva = 0xF8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Channel"; using Fn = Fn_get_Channel; };
    ::System::Byte get_Channel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_CHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_CHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Byte get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Opcode = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_Opcode { static constexpr ::std::uintptr_t rva = 0xF1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Opcode"; using Fn = Fn_get_Opcode; };
    ::System::Byte get_Opcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_OPCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_OPCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Task = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Task { static constexpr ::std::uintptr_t rva = 0x3EBBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Task"; using Fn = Fn_get_Task; };
    ::System::Int32 get_Task(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_TASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_TASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Keywords = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keywords { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Keywords"; using Fn = Fn_get_Keywords; };
    ::System::Int64 get_Keywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_KEYWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GET_KEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EBBD70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EBBE00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventDescriptor, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EBBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Diagnostics::Tracing::EventDescriptor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventDescriptor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDESCRIPTOR_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventDescriptor) == 0x10, "EventDescriptor size mismatch");
static_assert(offsetof(EventDescriptor, m_traceloggingId) == 0x0, "EventDescriptor.m_traceloggingId offset mismatch");
static_assert(offsetof(EventDescriptor, m_level) == 0x4, "EventDescriptor.m_level offset mismatch");
static_assert(offsetof(EventDescriptor, m_opcode) == 0x5, "EventDescriptor.m_opcode offset mismatch");
static_assert(offsetof(EventDescriptor, m_task) == 0x6, "EventDescriptor.m_task offset mismatch");
static_assert(offsetof(EventDescriptor, m_keywords) == 0x8, "EventDescriptor.m_keywords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
