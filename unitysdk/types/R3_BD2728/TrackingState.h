#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define R3_TRACKINGSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC3DE0)
#define R3_TRACKINGSTATE_GET_TRACKINGID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define R3_TRACKINGSTATE_GET_FORMATTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define R3_TRACKINGSTATE_GET_ADDTIME_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define R3_TRACKINGSTATE_GET_STACKTRACE_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define R3_TRACKINGSTATE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EC3E00)
#define R3_TRACKINGSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC3E20)
#define R3_TRACKINGSTATE_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3EC3E30)
#define R3_TRACKINGSTATE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EC3E50)
#define R3_TRACKINGSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC3E60)
#define R3_TRACKINGSTATE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EC3ED0)

namespace R3 {
namespace offsets {
struct TrackingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10393u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackingId_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_FormattedType_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_AddTime_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StackTrace_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC3DE0u;
    static constexpr ::std::uintptr_t kRva_get_TrackingId = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_FormattedType = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_AddTime = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_get_StackTrace = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EC3E00u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC3E20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x3EC3E30u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EC3E50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC3E60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EC3ED0u;
    static constexpr int kSlot_Equals_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackingState_TypeDefinitionIndex = 10393u;
#pragma pack(push, 1)
struct TrackingState {
    ::System::Int32 m_TrackingId_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* m_FormattedType_k_u_BackingField; // 0x8
    ::System::DateTime m_AddTime_k_u_BackingField; // 0x10
    ::System::String* m_StackTrace_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::DateTime, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::System::DateTime a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::DateTime, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_TrackingId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackingId { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackingId"; using Fn = Fn_get_TrackingId; };
    ::System::Int32 get_TrackingId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_GET_TRACKINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_GET_TRACKINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormattedType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormattedType { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormattedType"; using Fn = Fn_get_FormattedType; };
    ::System::String* get_FormattedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_GET_FORMATTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_GET_FORMATTEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddTime = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddTime { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddTime"; using Fn = Fn_get_AddTime; };
    ::System::DateTime get_AddTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_GET_ADDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_GET_ADDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StackTrace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StackTrace { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StackTrace"; using Fn = Fn_get_StackTrace; };
    ::System::String* get_StackTrace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_GET_STACKTRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_GET_STACKTRACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::R3::TrackingState, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EC3E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::R3::TrackingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::R3::TrackingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::R3::TrackingState a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC3E20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x3EC3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EC3E50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC3E60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::R3::TrackingState, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EC3ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::R3::TrackingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_TRACKINGSTATE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::R3::TrackingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_TRACKINGSTATE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::R3::TrackingState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackingState) == 0x20, "TrackingState size mismatch");
static_assert(offsetof(TrackingState, m_TrackingId_k_u_BackingField) == 0x0, "TrackingState.m_TrackingId_k_u_BackingField offset mismatch");
static_assert(offsetof(TrackingState, m_FormattedType_k_u_BackingField) == 0x8, "TrackingState.m_FormattedType_k_u_BackingField offset mismatch");
static_assert(offsetof(TrackingState, m_AddTime_k_u_BackingField) == 0x10, "TrackingState.m_AddTime_k_u_BackingField offset mismatch");
static_assert(offsetof(TrackingState, m_StackTrace_k_u_BackingField) == 0x18, "TrackingState.m_StackTrace_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
