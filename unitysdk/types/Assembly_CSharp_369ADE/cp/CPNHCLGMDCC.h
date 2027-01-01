#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPNHCLGMDCC_CTOR_OFFSET UNITYSDK_OFFSET(0xF30EBE0)
#define CPNHCLGMDCC_GET_ADDITIVECONFIGS_OFFSET UNITYSDK_OFFSET(0xF30EB40)
#define CPNHCLGMDCC_SET_ADDITIVECONFIGS_OFFSET UNITYSDK_OFFSET(0xF30EB50)
#define CPNHCLGMDCC_GET_ADDITIVECONFIG_OFFSET UNITYSDK_OFFSET(0xF30EB60)
#define CPNHCLGMDCC_SET_ADDITIVECONFIG_OFFSET UNITYSDK_OFFSET(0xF30EB70)
#define CPNHCLGMDCC_GET_ISRELEASECHARGING_OFFSET UNITYSDK_OFFSET(0xF30EB80)
#define CPNHCLGMDCC_SET_ISRELEASECHARGING_OFFSET UNITYSDK_OFFSET(0xF30EB90)
#define CPNHCLGMDCC_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xF30EBA0)
#define CPNHCLGMDCC_SET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xF30EBB0)
#define CPNHCLGMDCC_GET_CURRENTCHARGEVALUE_OFFSET UNITYSDK_OFFSET(0xF30EBC0)
#define CPNHCLGMDCC_SET_CURRENTCHARGEVALUE_OFFSET UNITYSDK_OFFSET(0xF30EBD0)

namespace offsets {
struct CPNHCLGMDCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79401u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdditiveConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AdditiveConfigs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentTime_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsReleaseCharging_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CurrentChargeValue_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF30EBE0u;
    static constexpr ::std::uintptr_t kRva_get_AdditiveConfigs = 0xF30EB40u;
    static constexpr ::std::uintptr_t kRva_set_AdditiveConfigs = 0xF30EB50u;
    static constexpr ::std::uintptr_t kRva_get_AdditiveConfig = 0xF30EB60u;
    static constexpr ::std::uintptr_t kRva_set_AdditiveConfig = 0xF30EB70u;
    static constexpr ::std::uintptr_t kRva_get_IsReleaseCharging = 0xF30EB80u;
    static constexpr ::std::uintptr_t kRva_set_IsReleaseCharging = 0xF30EB90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTime = 0xF30EBA0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTime = 0xF30EBB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentChargeValue = 0xF30EBC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentChargeValue = 0xF30EBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPNHCLGMDCC_TypeDefinitionIndex = 79401u;
#pragma pack(push, 1)
class CPNHCLGMDCC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::LPCECJIBEBN* m_AdditiveConfig_k_u_BackingField; // 0x18
    ::Il2CppArray<::LPCECJIBEBN*>* m_AdditiveConfigs_k_u_BackingField; // 0x20
    ::System::Single m_CurrentTime_k_u_BackingField; // 0x28
    ::System::Boolean m_IsReleaseCharging_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single m_CurrentChargeValue_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF30EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdditiveConfigs = ::Il2CppArray<::LPCECJIBEBN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditiveConfigs { static constexpr ::std::uintptr_t rva = 0xF30EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditiveConfigs"; using Fn = Fn_get_AdditiveConfigs; };
    ::Il2CppArray<::LPCECJIBEBN*>* get_AdditiveConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_GET_ADDITIVECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::LPCECJIBEBN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_GET_ADDITIVECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditiveConfigs = ::System::Void (*)(void*, ::Il2CppArray<::LPCECJIBEBN*>*, const ::MethodInfo*);
    struct Hook_set_AdditiveConfigs { static constexpr ::std::uintptr_t rva = 0xF30EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditiveConfigs"; using Fn = Fn_set_AdditiveConfigs; };
    ::System::Void set_AdditiveConfigs(::Il2CppArray<::LPCECJIBEBN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_SET_ADDITIVECONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::LPCECJIBEBN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_SET_ADDITIVECONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditiveConfig = ::LPCECJIBEBN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditiveConfig { static constexpr ::std::uintptr_t rva = 0xF30EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditiveConfig"; using Fn = Fn_get_AdditiveConfig; };
    ::LPCECJIBEBN* get_AdditiveConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_GET_ADDITIVECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPCECJIBEBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_GET_ADDITIVECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditiveConfig = ::System::Void (*)(void*, ::LPCECJIBEBN*, const ::MethodInfo*);
    struct Hook_set_AdditiveConfig { static constexpr ::std::uintptr_t rva = 0xF30EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditiveConfig"; using Fn = Fn_set_AdditiveConfig; };
    ::System::Void set_AdditiveConfig(::LPCECJIBEBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_SET_ADDITIVECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPCECJIBEBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_SET_ADDITIVECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReleaseCharging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReleaseCharging { static constexpr ::std::uintptr_t rva = 0xF30EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReleaseCharging"; using Fn = Fn_get_IsReleaseCharging; };
    ::System::Boolean get_IsReleaseCharging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_GET_ISRELEASECHARGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_GET_ISRELEASECHARGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReleaseCharging = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReleaseCharging { static constexpr ::std::uintptr_t rva = 0xF30EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReleaseCharging"; using Fn = Fn_set_IsReleaseCharging; };
    ::System::Void set_IsReleaseCharging(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_SET_ISRELEASECHARGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_SET_ISRELEASECHARGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTime { static constexpr ::std::uintptr_t rva = 0xF30EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTime"; using Fn = Fn_get_CurrentTime; };
    ::System::Single get_CurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_GET_CURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_GET_CURRENTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentTime { static constexpr ::std::uintptr_t rva = 0xF30EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTime"; using Fn = Fn_set_CurrentTime; };
    ::System::Void set_CurrentTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_SET_CURRENTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_SET_CURRENTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentChargeValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentChargeValue { static constexpr ::std::uintptr_t rva = 0xF30EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentChargeValue"; using Fn = Fn_get_CurrentChargeValue; };
    ::System::Single get_CurrentChargeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_GET_CURRENTCHARGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_GET_CURRENTCHARGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentChargeValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentChargeValue { static constexpr ::std::uintptr_t rva = 0xF30EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentChargeValue"; using Fn = Fn_set_CurrentChargeValue; };
    ::System::Void set_CurrentChargeValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNHCLGMDCC_SET_CURRENTCHARGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNHCLGMDCC_SET_CURRENTCHARGEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPNHCLGMDCC) == 0x38, "CPNHCLGMDCC size mismatch");
static_assert(offsetof(CPNHCLGMDCC, m_AdditiveConfig_k_u_BackingField) == 0x18, "CPNHCLGMDCC.m_AdditiveConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(CPNHCLGMDCC, m_AdditiveConfigs_k_u_BackingField) == 0x20, "CPNHCLGMDCC.m_AdditiveConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(CPNHCLGMDCC, m_CurrentTime_k_u_BackingField) == 0x28, "CPNHCLGMDCC.m_CurrentTime_k_u_BackingField offset mismatch");
static_assert(offsetof(CPNHCLGMDCC, m_IsReleaseCharging_k_u_BackingField) == 0x2C, "CPNHCLGMDCC.m_IsReleaseCharging_k_u_BackingField offset mismatch");
static_assert(offsetof(CPNHCLGMDCC, m_CurrentChargeValue_k_u_BackingField) == 0x30, "CPNHCLGMDCC.m_CurrentChargeValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
