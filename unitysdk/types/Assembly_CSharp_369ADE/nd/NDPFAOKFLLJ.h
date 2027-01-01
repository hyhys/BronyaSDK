#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDPFAOKFLLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD20F0)
#define NDPFAOKFLLJ_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xCBD2070)
#define NDPFAOKFLLJ_SET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xCBD2080)
#define NDPFAOKFLLJ_GET_HPBARBREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xCBD2090)
#define NDPFAOKFLLJ_SET_HPBARBREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xCBD20A0)
#define NDPFAOKFLLJ_GET_CONSUMEDACTIONVALUE_OFFSET UNITYSDK_OFFSET(0xCBD20B0)
#define NDPFAOKFLLJ_SET_CONSUMEDACTIONVALUE_OFFSET UNITYSDK_OFFSET(0xCBD20C0)
#define NDPFAOKFLLJ_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xCBD20D0)
#define NDPFAOKFLLJ_SET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xCBD20E0)

namespace offsets {
struct NDPFAOKFLLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87519u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConsumedActionValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsNewRecord_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChallengeID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_HpBarBreakCount_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD20F0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xCBD2070u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeID = 0xCBD2080u;
    static constexpr ::std::uintptr_t kRva_get_HpBarBreakCount = 0xCBD2090u;
    static constexpr ::std::uintptr_t kRva_set_HpBarBreakCount = 0xCBD20A0u;
    static constexpr ::std::uintptr_t kRva_get_ConsumedActionValue = 0xCBD20B0u;
    static constexpr ::std::uintptr_t kRva_set_ConsumedActionValue = 0xCBD20C0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xCBD20D0u;
    static constexpr ::std::uintptr_t kRva_set_IsNewRecord = 0xCBD20E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDPFAOKFLLJ_TypeDefinitionIndex = 87519u;
#pragma pack(push, 1)
class NDPFAOKFLLJ : public ::Il2CppObject {
public:
    ::System::Double m_ConsumedActionValue_k_u_BackingField; // 0x10
    ::System::Boolean m_IsNewRecord_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_ChallengeID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_HpBarBreakCount_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPFAOKFLLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPFAOKFLLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xCBD2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPFAOKFLLJ_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPFAOKFLLJ_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeID { static constexpr ::std::uintptr_t rva = 0xCBD2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeID"; using Fn = Fn_set_ChallengeID; };
    ::System::Void set_ChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPFAOKFLLJ_SET_CHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPFAOKFLLJ_SET_CHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HpBarBreakCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HpBarBreakCount { static constexpr ::std::uintptr_t rva = 0xCBD2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HpBarBreakCount"; using Fn = Fn_get_HpBarBreakCount; };
    ::System::UInt32 get_HpBarBreakCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPFAOKFLLJ_GET_HPBARBREAKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPFAOKFLLJ_GET_HPBARBREAKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HpBarBreakCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HpBarBreakCount { static constexpr ::std::uintptr_t rva = 0xCBD20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HpBarBreakCount"; using Fn = Fn_set_HpBarBreakCount; };
    ::System::Void set_HpBarBreakCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPFAOKFLLJ_SET_HPBARBREAKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPFAOKFLLJ_SET_HPBARBREAKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumedActionValue = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumedActionValue { static constexpr ::std::uintptr_t rva = 0xCBD20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumedActionValue"; using Fn = Fn_get_ConsumedActionValue; };
    ::System::Double get_ConsumedActionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPFAOKFLLJ_GET_CONSUMEDACTIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPFAOKFLLJ_GET_CONSUMEDACTIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumedActionValue = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_ConsumedActionValue { static constexpr ::std::uintptr_t rva = 0xCBD20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumedActionValue"; using Fn = Fn_set_ConsumedActionValue; };
    ::System::Void set_ConsumedActionValue(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPFAOKFLLJ_SET_CONSUMEDACTIONVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPFAOKFLLJ_SET_CONSUMEDACTIONVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xCBD20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPFAOKFLLJ_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPFAOKFLLJ_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xCBD20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewRecord"; using Fn = Fn_set_IsNewRecord; };
    ::System::Void set_IsNewRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPFAOKFLLJ_SET_ISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPFAOKFLLJ_SET_ISNEWRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDPFAOKFLLJ) == 0x28, "NDPFAOKFLLJ size mismatch");
static_assert(offsetof(NDPFAOKFLLJ, m_ConsumedActionValue_k_u_BackingField) == 0x10, "NDPFAOKFLLJ.m_ConsumedActionValue_k_u_BackingField offset mismatch");
static_assert(offsetof(NDPFAOKFLLJ, m_IsNewRecord_k_u_BackingField) == 0x18, "NDPFAOKFLLJ.m_IsNewRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(NDPFAOKFLLJ, m_ChallengeID_k_u_BackingField) == 0x1C, "NDPFAOKFLLJ.m_ChallengeID_k_u_BackingField offset mismatch");
static_assert(offsetof(NDPFAOKFLLJ, m_HpBarBreakCount_k_u_BackingField) == 0x20, "NDPFAOKFLLJ.m_HpBarBreakCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
