#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x3EBC450)
#define SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_ISEQUALORSUPERSETOF_OFFSET UNITYSDK_OFFSET(0x3EBC460)
#define SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_GET_ALL_OFFSET UNITYSDK_OFFSET(0x1E1A4860)
#define SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_FROMID_OFFSET UNITYSDK_OFFSET(0x1E1B4B00)
#define SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_TOEVENTKEYWORDS_OFFSET UNITYSDK_OFFSET(0x3EBC470)
#define SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_FROMEVENTKEYWORDS_OFFSET UNITYSDK_OFFSET(0x1E1A4740)
#define SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x31A3050)
#define SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EBC480)
#define SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x1E1ACD80)
#define SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_OP_EXPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x1E1C47E0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct SessionMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1703u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_mask = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EBC450u;
    static constexpr ::std::uintptr_t kRva_IsEqualOrSupersetOf = 0x3EBC460u;
    static constexpr ::std::uintptr_t kRva_get_All = 0x1E1A4860u;
    static constexpr ::std::uintptr_t kRva_FromId = 0x1E1B4B00u;
    static constexpr ::std::uintptr_t kRva_ToEventKeywords = 0x3EBC470u;
    static constexpr ::std::uintptr_t kRva_FromEventKeywords = 0x1E1A4740u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x31A3050u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3EBC480u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x1E1ACD80u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_2 = 0x1E1C47E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SessionMask_TypeDefinitionIndex = 1703u;
#pragma pack(push, 1)
struct SessionMask {
    ::System::UInt32 m_mask; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EBC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEqualOrSupersetOf = ::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::SessionMask, const ::MethodInfo*);
    struct Hook_IsEqualOrSupersetOf { static constexpr ::std::uintptr_t rva = 0x3EBC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualOrSupersetOf"; using Fn = Fn_IsEqualOrSupersetOf; };
    ::System::Boolean IsEqualOrSupersetOf(::System::Diagnostics::Tracing::SessionMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_ISEQUALORSUPERSETOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::SessionMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_ISEQUALORSUPERSETOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_All = ::System::Diagnostics::Tracing::SessionMask (*)(const ::MethodInfo*);
    struct Hook_get_All { static constexpr ::std::uintptr_t rva = 0x1E1A4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_All"; using Fn = Fn_get_All; };
    static ::System::Diagnostics::Tracing::SessionMask get_All(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_GET_ALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::SessionMask (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_GET_ALL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FromId = ::System::Diagnostics::Tracing::SessionMask (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FromId { static constexpr ::std::uintptr_t rva = 0x1E1B4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromId"; using Fn = Fn_FromId; };
    static ::System::Diagnostics::Tracing::SessionMask FromId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_FROMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::SessionMask (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_FROMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToEventKeywords = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ToEventKeywords { static constexpr ::std::uintptr_t rva = 0x3EBC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToEventKeywords"; using Fn = Fn_ToEventKeywords; };
    ::System::UInt64 ToEventKeywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_TOEVENTKEYWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_TOEVENTKEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromEventKeywords = ::System::Diagnostics::Tracing::SessionMask (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_FromEventKeywords { static constexpr ::std::uintptr_t rva = 0x1E1A4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromEventKeywords"; using Fn = Fn_FromEventKeywords; };
    static ::System::Diagnostics::Tracing::SessionMask FromEventKeywords(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_FROMEVENTKEYWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::SessionMask (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_FROMEVENTKEYWORDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Item = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x31A3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Boolean get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3EBC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_op_Explicit = ::System::UInt64 (*)(::System::Diagnostics::Tracing::SessionMask, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x1E1ACD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::System::UInt64 op_Explicit(::System::Diagnostics::Tracing::SessionMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::Diagnostics::Tracing::SessionMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_2 = ::System::UInt32 (*)(::System::Diagnostics::Tracing::SessionMask, const ::MethodInfo*);
    struct Hook_op_Explicit_2 { static constexpr ::std::uintptr_t rva = 0x1E1C47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_2; };
    static ::System::UInt32 op_Explicit_2(::System::Diagnostics::Tracing::SessionMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_OP_EXPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Diagnostics::Tracing::SessionMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_SESSIONMASK_OP_EXPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SessionMask) == 0x4, "SessionMask size mismatch");
static_assert(offsetof(SessionMask, m_mask) == 0x0, "SessionMask.m_mask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
