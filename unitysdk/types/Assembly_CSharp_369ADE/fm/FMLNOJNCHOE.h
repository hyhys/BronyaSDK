#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMLNOJNCHOE_CTOR_OFFSET UNITYSDK_OFFSET(0x172C9D90)
#define FMLNOJNCHOE_CCTOR_OFFSET UNITYSDK_OFFSET(0x172CA060)
#define FMLNOJNCHOE_KLNBEHCHGIG_OFFSET UNITYSDK_OFFSET(0x172C9DB0)
#define FMLNOJNCHOE_LLCECJHHOIA_OFFSET UNITYSDK_OFFSET(0x172C9E90)
#define FMLNOJNCHOE_IFCPCLAFFDP_OFFSET UNITYSDK_OFFSET(0x172C9F10)
#define FMLNOJNCHOE_AJMKCJACIKM_OFFSET UNITYSDK_OFFSET(0x172C9F90)
#define FMLNOJNCHOE_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0x172CA010)
#define FMLNOJNCHOE_GET_ISRECORDED_OFFSET UNITYSDK_OFFSET(0x172CA020)
#define FMLNOJNCHOE_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x172CA030)
#define FMLNOJNCHOE_GET_FAILUREREASON_OFFSET UNITYSDK_OFFSET(0x172CA040)
#define FMLNOJNCHOE_GET_ISCANCELLED_OFFSET UNITYSDK_OFFSET(0x172CA050)

namespace offsets {
struct FMLNOJNCHOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80915u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FailureReason_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsRecorded_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSuccess_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_IsCancelled_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_Sequence_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_PAGEDOOHIGC = 0x43320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172C9D90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172CA060u;
    static constexpr ::std::uintptr_t kRva_KLNBEHCHGIG = 0x172C9DB0u;
    static constexpr ::std::uintptr_t kRva_LLCECJHHOIA = 0x172C9E90u;
    static constexpr ::std::uintptr_t kRva_IFCPCLAFFDP = 0x172C9F10u;
    static constexpr ::std::uintptr_t kRva_AJMKCJACIKM = 0x172C9F90u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0x172CA010u;
    static constexpr ::std::uintptr_t kRva_get_IsRecorded = 0x172CA020u;
    static constexpr ::std::uintptr_t kRva_get_Sequence = 0x172CA030u;
    static constexpr ::std::uintptr_t kRva_get_FailureReason = 0x172CA040u;
    static constexpr ::std::uintptr_t kRva_get_IsCancelled = 0x172CA050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMLNOJNCHOE_TypeDefinitionIndex = 80915u;
#pragma pack(push, 1)
class FMLNOJNCHOE : public ::Il2CppObject {
public:
    ::System::String* m_FailureReason_k_u_BackingField; // 0x10
    ::System::Boolean m_IsRecorded_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSuccess_k_u_BackingField; // 0x19
    ::System::Boolean m_IsCancelled_k_u_BackingField; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::Int32 m_Sequence_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FMLNOJNCHOE** StaticGet_PAGEDOOHIGC() noexcept {
        return reinterpret_cast<::FMLNOJNCHOE**>(::Il2CppClass::GetStaticFieldFromIndex(FMLNOJNCHOE_TypeDefinitionIndex, 0x43320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172C9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::Int32 a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172CA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KLNBEHCHGIG = ::FMLNOJNCHOE* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KLNBEHCHGIG { static constexpr ::std::uintptr_t rva = 0x172C9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNBEHCHGIG"; using Fn = Fn_KLNBEHCHGIG; };
    static ::FMLNOJNCHOE* KLNBEHCHGIG(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_KLNBEHCHGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMLNOJNCHOE* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_KLNBEHCHGIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LLCECJHHOIA = ::FMLNOJNCHOE* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LLCECJHHOIA { static constexpr ::std::uintptr_t rva = 0x172C9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCECJHHOIA"; using Fn = Fn_LLCECJHHOIA; };
    static ::FMLNOJNCHOE* LLCECJHHOIA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_LLCECJHHOIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMLNOJNCHOE* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_LLCECJHHOIA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFCPCLAFFDP = ::FMLNOJNCHOE* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IFCPCLAFFDP { static constexpr ::std::uintptr_t rva = 0x172C9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCPCLAFFDP"; using Fn = Fn_IFCPCLAFFDP; };
    static ::FMLNOJNCHOE* IFCPCLAFFDP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_IFCPCLAFFDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMLNOJNCHOE* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_IFCPCLAFFDP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AJMKCJACIKM = ::FMLNOJNCHOE* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AJMKCJACIKM { static constexpr ::std::uintptr_t rva = 0x172C9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMKCJACIKM"; using Fn = Fn_AJMKCJACIKM; };
    static ::FMLNOJNCHOE* AJMKCJACIKM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_AJMKCJACIKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMLNOJNCHOE* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_AJMKCJACIKM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0x172CA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRecorded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecorded { static constexpr ::std::uintptr_t rva = 0x172CA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecorded"; using Fn = Fn_get_IsRecorded; };
    ::System::Boolean get_IsRecorded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_GET_ISRECORDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_GET_ISRECORDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sequence = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sequence { static constexpr ::std::uintptr_t rva = 0x172CA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sequence"; using Fn = Fn_get_Sequence; };
    ::System::Int32 get_Sequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_GET_SEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_GET_SEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FailureReason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FailureReason { static constexpr ::std::uintptr_t rva = 0x172CA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FailureReason"; using Fn = Fn_get_FailureReason; };
    ::System::String* get_FailureReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_GET_FAILUREREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_GET_FAILUREREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCancelled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCancelled { static constexpr ::std::uintptr_t rva = 0x172CA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCancelled"; using Fn = Fn_get_IsCancelled; };
    ::System::Boolean get_IsCancelled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNOJNCHOE_GET_ISCANCELLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNOJNCHOE_GET_ISCANCELLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMLNOJNCHOE) == 0x20, "FMLNOJNCHOE size mismatch");
static_assert(offsetof(FMLNOJNCHOE, m_FailureReason_k_u_BackingField) == 0x10, "FMLNOJNCHOE.m_FailureReason_k_u_BackingField offset mismatch");
static_assert(offsetof(FMLNOJNCHOE, m_IsRecorded_k_u_BackingField) == 0x18, "FMLNOJNCHOE.m_IsRecorded_k_u_BackingField offset mismatch");
static_assert(offsetof(FMLNOJNCHOE, m_IsSuccess_k_u_BackingField) == 0x19, "FMLNOJNCHOE.m_IsSuccess_k_u_BackingField offset mismatch");
static_assert(offsetof(FMLNOJNCHOE, m_IsCancelled_k_u_BackingField) == 0x1A, "FMLNOJNCHOE.m_IsCancelled_k_u_BackingField offset mismatch");
static_assert(offsetof(FMLNOJNCHOE, m_Sequence_k_u_BackingField) == 0x1C, "FMLNOJNCHOE.m_Sequence_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
