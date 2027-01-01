#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ok/OKLPCAANEEC.h"

#define DIECOFDJOHI_CTOR_OFFSET UNITYSDK_OFFSET(0x109D8320)
#define DIECOFDJOHI_KNGFCFEKBOL_OFFSET UNITYSDK_OFFSET(0x109D8270)
#define DIECOFDJOHI_GET_ISPASSED_OFFSET UNITYSDK_OFFSET(0x109D82C0)
#define DIECOFDJOHI_SET_ISPASSED_OFFSET UNITYSDK_OFFSET(0x109D82D0)
#define DIECOFDJOHI_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0x109D82E0)
#define DIECOFDJOHI_SET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0x109D82F0)
#define DIECOFDJOHI_GET_FINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0x109D8300)
#define DIECOFDJOHI_SET_FINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0x109D8310)

namespace offsets {
struct DIECOFDJOHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86028u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsNewRecord_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsPassed_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_FinishedNodeCount_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D8320u;
    static constexpr ::std::uintptr_t kRva_KNGFCFEKBOL = 0x109D8270u;
    static constexpr int kSlot_KNGFCFEKBOL = 4;
    static constexpr ::std::uintptr_t kRva_get_IsPassed = 0x109D82C0u;
    static constexpr ::std::uintptr_t kRva_set_IsPassed = 0x109D82D0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0x109D82E0u;
    static constexpr ::std::uintptr_t kRva_set_IsNewRecord = 0x109D82F0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedNodeCount = 0x109D8300u;
    static constexpr ::std::uintptr_t kRva_set_FinishedNodeCount = 0x109D8310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIECOFDJOHI_TypeDefinitionIndex = 86028u;
#pragma pack(push, 1)
class DIECOFDJOHI : public ::OKLPCAANEEC {
public:
    ::System::Boolean m_IsNewRecord_k_u_BackingField; // 0x10
    ::System::Boolean m_IsPassed_k_u_BackingField; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 m_FinishedNodeCount_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIECOFDJOHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIECOFDJOHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNGFCFEKBOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KNGFCFEKBOL { static constexpr ::std::uintptr_t rva = 0x109D8270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KNGFCFEKBOL"; using Fn = Fn_KNGFCFEKBOL; };
    ::System::Boolean KNGFCFEKBOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIECOFDJOHI_KNGFCFEKBOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIECOFDJOHI_KNGFCFEKBOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KNGFCFEKBOL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassed { static constexpr ::std::uintptr_t rva = 0x109D82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPassed"; using Fn = Fn_get_IsPassed; };
    ::System::Boolean get_IsPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIECOFDJOHI_GET_ISPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIECOFDJOHI_GET_ISPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPassed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPassed { static constexpr ::std::uintptr_t rva = 0x109D82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPassed"; using Fn = Fn_set_IsPassed; };
    ::System::Void set_IsPassed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIECOFDJOHI_SET_ISPASSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIECOFDJOHI_SET_ISPASSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0x109D82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIECOFDJOHI_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIECOFDJOHI_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewRecord { static constexpr ::std::uintptr_t rva = 0x109D82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewRecord"; using Fn = Fn_set_IsNewRecord; };
    ::System::Void set_IsNewRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIECOFDJOHI_SET_ISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIECOFDJOHI_SET_ISNEWRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedNodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedNodeCount { static constexpr ::std::uintptr_t rva = 0x109D8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedNodeCount"; using Fn = Fn_get_FinishedNodeCount; };
    ::System::Int32 get_FinishedNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIECOFDJOHI_GET_FINISHEDNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIECOFDJOHI_GET_FINISHEDNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedNodeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FinishedNodeCount { static constexpr ::std::uintptr_t rva = 0x109D8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedNodeCount"; using Fn = Fn_set_FinishedNodeCount; };
    ::System::Void set_FinishedNodeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIECOFDJOHI_SET_FINISHEDNODECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIECOFDJOHI_SET_FINISHEDNODECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIECOFDJOHI) == 0x18, "DIECOFDJOHI size mismatch");
static_assert(offsetof(DIECOFDJOHI, m_IsNewRecord_k_u_BackingField) == 0x10, "DIECOFDJOHI.m_IsNewRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(DIECOFDJOHI, m_IsPassed_k_u_BackingField) == 0x11, "DIECOFDJOHI.m_IsPassed_k_u_BackingField offset mismatch");
static_assert(offsetof(DIECOFDJOHI, m_FinishedNodeCount_k_u_BackingField) == 0x14, "DIECOFDJOHI.m_FinishedNodeCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
