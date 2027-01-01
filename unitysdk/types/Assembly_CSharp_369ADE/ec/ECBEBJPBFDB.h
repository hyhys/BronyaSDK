#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECBEBJPBFDB_CTOR_OFFSET UNITYSDK_OFFSET(0x15220770)
#define ECBEBJPBFDB_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0x15220790)
#define ECBEBJPBFDB_GET_FAILUREREASON_OFFSET UNITYSDK_OFFSET(0x152207A0)
#define ECBEBJPBFDB_KLNBEHCHGIG_OFFSET UNITYSDK_OFFSET(0x152207B0)
#define ECBEBJPBFDB_DFCGIFCGGBK_OFFSET UNITYSDK_OFFSET(0x15220840)

namespace offsets {
struct ECBEBJPBFDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87727u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FailureReason_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsSuccess_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15220770u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0x15220790u;
    static constexpr ::std::uintptr_t kRva_get_FailureReason = 0x152207A0u;
    static constexpr ::std::uintptr_t kRva_KLNBEHCHGIG = 0x152207B0u;
    static constexpr ::std::uintptr_t kRva_DFCGIFCGGBK = 0x15220840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECBEBJPBFDB_TypeDefinitionIndex = 87727u;
#pragma pack(push, 1)
class ECBEBJPBFDB : public ::Il2CppObject {
public:
    ::System::String* m_FailureReason_k_u_BackingField; // 0x10
    ::System::Boolean m_IsSuccess_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15220770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECBEBJPBFDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECBEBJPBFDB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0x15220790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECBEBJPBFDB_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECBEBJPBFDB_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FailureReason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FailureReason { static constexpr ::std::uintptr_t rva = 0x152207A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FailureReason"; using Fn = Fn_get_FailureReason; };
    ::System::String* get_FailureReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECBEBJPBFDB_GET_FAILUREREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECBEBJPBFDB_GET_FAILUREREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLNBEHCHGIG = ::ECBEBJPBFDB* (*)(const ::MethodInfo*);
    struct Hook_KLNBEHCHGIG { static constexpr ::std::uintptr_t rva = 0x152207B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNBEHCHGIG"; using Fn = Fn_KLNBEHCHGIG; };
    static ::ECBEBJPBFDB* KLNBEHCHGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECBEBJPBFDB_KLNBEHCHGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECBEBJPBFDB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECBEBJPBFDB_KLNBEHCHGIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DFCGIFCGGBK = ::ECBEBJPBFDB* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DFCGIFCGGBK { static constexpr ::std::uintptr_t rva = 0x15220840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFCGIFCGGBK"; using Fn = Fn_DFCGIFCGGBK; };
    static ::ECBEBJPBFDB* DFCGIFCGGBK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECBEBJPBFDB_DFCGIFCGGBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECBEBJPBFDB* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECBEBJPBFDB_DFCGIFCGGBK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECBEBJPBFDB) == 0x20, "ECBEBJPBFDB size mismatch");
static_assert(offsetof(ECBEBJPBFDB, m_FailureReason_k_u_BackingField) == 0x10, "ECBEBJPBFDB.m_FailureReason_k_u_BackingField offset mismatch");
static_assert(offsetof(ECBEBJPBFDB, m_IsSuccess_k_u_BackingField) == 0x18, "ECBEBJPBFDB.m_IsSuccess_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
