#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E19FE90)
#define SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1A01E0)
#define SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_GETETWSESSION_OFFSET UNITYSDK_OFFSET(0x1E19FAA0)
#define SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_REMOVEETWSESSION_OFFSET UNITYSDK_OFFSET(0x1E1A0050)
#define SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_TRIMGLOBALLIST_OFFSET UNITYSDK_OFFSET(0x1E19FEA0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EtwSession_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1700u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_activityFilter = 0x10u;
    static constexpr ::std::size_t kField_m_etwSessionId = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_etwSessions = 0xC480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E19FE90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1A01E0u;
    static constexpr ::std::uintptr_t kRva_GetEtwSession = 0x1E19FAA0u;
    static constexpr ::std::uintptr_t kRva_RemoveEtwSession = 0x1E1A0050u;
    static constexpr ::std::uintptr_t kRva_TrimGlobalList = 0x1E19FEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EtwSession_TypeDefinitionIndex = 1700u;
#pragma pack(push, 1)
class EtwSession : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::System::Diagnostics::Tracing::EtwSession__u_u_c_u_DisplayClass1_0;
    using u_u_c = ::System::Diagnostics::Tracing::EtwSession__u_u_c;
    ::System::Diagnostics::Tracing::ActivityFilter* m_activityFilter; // 0x10
    ::System::Int32 m_etwSessionId; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_s_etwSessions() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(EtwSession_TypeDefinitionIndex, 0xC480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E19FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1A01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetEtwSession = ::System::Diagnostics::Tracing::EtwSession* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetEtwSession { static constexpr ::std::uintptr_t rva = 0x1E19FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEtwSession"; using Fn = Fn_GetEtwSession; };
    static ::System::Diagnostics::Tracing::EtwSession* GetEtwSession(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_GETETWSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EtwSession* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_GETETWSESSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveEtwSession = ::System::Void (*)(::System::Diagnostics::Tracing::EtwSession*, const ::MethodInfo*);
    struct Hook_RemoveEtwSession { static constexpr ::std::uintptr_t rva = 0x1E1A0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEtwSession"; using Fn = Fn_RemoveEtwSession; };
    static ::System::Void RemoveEtwSession(::System::Diagnostics::Tracing::EtwSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_REMOVEETWSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Diagnostics::Tracing::EtwSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_REMOVEETWSESSION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TrimGlobalList = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TrimGlobalList { static constexpr ::std::uintptr_t rva = 0x1E19FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimGlobalList"; using Fn = Fn_TrimGlobalList; };
    static ::System::Void TrimGlobalList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_TRIMGLOBALLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ETWSESSION_TRIMGLOBALLIST_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EtwSession) == 0x20, "EtwSession size mismatch");
static_assert(offsetof(EtwSession, m_activityFilter) == 0x10, "EtwSession.m_activityFilter offset mismatch");
static_assert(offsetof(EtwSession, m_etwSessionId) == 0x18, "EtwSession.m_etwSessionId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
