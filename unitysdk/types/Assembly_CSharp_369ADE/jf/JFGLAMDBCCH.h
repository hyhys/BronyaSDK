#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFGLAMDBCCH_CTOR_OFFSET UNITYSDK_OFFSET(0xC0799E0)
#define JFGLAMDBCCH_KLNBEHCHGIG_OFFSET UNITYSDK_OFFSET(0xC079A10)
#define JFGLAMDBCCH_DFCGIFCGGBK_OFFSET UNITYSDK_OFFSET(0xC079AA0)
#define JFGLAMDBCCH_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xC079B40)
#define JFGLAMDBCCH_GET_ISCANCELLED_OFFSET UNITYSDK_OFFSET(0xC079B50)
#define JFGLAMDBCCH_GET_FAILUREREASON_OFFSET UNITYSDK_OFFSET(0xC079B60)

namespace offsets {
struct JFGLAMDBCCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86507u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FailureReason_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsCancelled_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSuccess_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0799E0u;
    static constexpr ::std::uintptr_t kRva_KLNBEHCHGIG = 0xC079A10u;
    static constexpr ::std::uintptr_t kRva_DFCGIFCGGBK = 0xC079AA0u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0xC079B40u;
    static constexpr ::std::uintptr_t kRva_get_IsCancelled = 0xC079B50u;
    static constexpr ::std::uintptr_t kRva_get_FailureReason = 0xC079B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFGLAMDBCCH_TypeDefinitionIndex = 86507u;
#pragma pack(push, 1)
class JFGLAMDBCCH : public ::Il2CppObject {
public:
    ::System::String* m_FailureReason_k_u_BackingField; // 0x10
    ::System::Boolean m_IsCancelled_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSuccess_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0799E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFGLAMDBCCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFGLAMDBCCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KLNBEHCHGIG = ::JFGLAMDBCCH* (*)(const ::MethodInfo*);
    struct Hook_KLNBEHCHGIG { static constexpr ::std::uintptr_t rva = 0xC079A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNBEHCHGIG"; using Fn = Fn_KLNBEHCHGIG; };
    static ::JFGLAMDBCCH* KLNBEHCHGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFGLAMDBCCH_KLNBEHCHGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFGLAMDBCCH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFGLAMDBCCH_KLNBEHCHGIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DFCGIFCGGBK = ::JFGLAMDBCCH* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DFCGIFCGGBK { static constexpr ::std::uintptr_t rva = 0xC079AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFCGIFCGGBK"; using Fn = Fn_DFCGIFCGGBK; };
    static ::JFGLAMDBCCH* DFCGIFCGGBK(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFGLAMDBCCH_DFCGIFCGGBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFGLAMDBCCH* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFGLAMDBCCH_DFCGIFCGGBK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0xC079B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFGLAMDBCCH_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFGLAMDBCCH_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCancelled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCancelled { static constexpr ::std::uintptr_t rva = 0xC079B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCancelled"; using Fn = Fn_get_IsCancelled; };
    ::System::Boolean get_IsCancelled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFGLAMDBCCH_GET_ISCANCELLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFGLAMDBCCH_GET_ISCANCELLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FailureReason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FailureReason { static constexpr ::std::uintptr_t rva = 0xC079B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FailureReason"; using Fn = Fn_get_FailureReason; };
    ::System::String* get_FailureReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFGLAMDBCCH_GET_FAILUREREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFGLAMDBCCH_GET_FAILUREREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFGLAMDBCCH) == 0x20, "JFGLAMDBCCH size mismatch");
static_assert(offsetof(JFGLAMDBCCH, m_FailureReason_k_u_BackingField) == 0x10, "JFGLAMDBCCH.m_FailureReason_k_u_BackingField offset mismatch");
static_assert(offsetof(JFGLAMDBCCH, m_IsCancelled_k_u_BackingField) == 0x18, "JFGLAMDBCCH.m_IsCancelled_k_u_BackingField offset mismatch");
static_assert(offsetof(JFGLAMDBCCH, m_IsSuccess_k_u_BackingField) == 0x19, "JFGLAMDBCCH.m_IsSuccess_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
