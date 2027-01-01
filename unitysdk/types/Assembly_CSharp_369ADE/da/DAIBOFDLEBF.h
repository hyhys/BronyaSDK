#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAIBOFDLEBF_CTOR_OFFSET UNITYSDK_OFFSET(0xF5ADD40)
#define DAIBOFDLEBF_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xF5ADC50)
#define DAIBOFDLEBF_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xF5ADC60)
#define DAIBOFDLEBF_GET_ISHASPROPERTYBONUS_OFFSET UNITYSDK_OFFSET(0xF5ADC70)
#define DAIBOFDLEBF_SET_ISHASPROPERTYBONUS_OFFSET UNITYSDK_OFFSET(0xF5ADC80)
#define DAIBOFDLEBF_GET_ISGETPROPERTYBONUS_OFFSET UNITYSDK_OFFSET(0xF5ADC90)
#define DAIBOFDLEBF_SET_ISGETPROPERTYBONUS_OFFSET UNITYSDK_OFFSET(0xF5ADCA0)
#define DAIBOFDLEBF_GET_ISGETCRITICALCHANCEPENALTY_OFFSET UNITYSDK_OFFSET(0xF5ADCB0)
#define DAIBOFDLEBF_SET_ISGETCRITICALCHANCEPENALTY_OFFSET UNITYSDK_OFFSET(0xF5ADCC0)
#define DAIBOFDLEBF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF5ADCD0)

namespace offsets {
struct DAIBOFDLEBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77819u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsHasPropertyBonus_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsGetCriticalChancePenalty_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_IsGetPropertyBonus_k_u_BackingField = 0x12u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5ADD40u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xF5ADC50u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xF5ADC60u;
    static constexpr ::std::uintptr_t kRva_get_IsHasPropertyBonus = 0xF5ADC70u;
    static constexpr ::std::uintptr_t kRva_set_IsHasPropertyBonus = 0xF5ADC80u;
    static constexpr ::std::uintptr_t kRva_get_IsGetPropertyBonus = 0xF5ADC90u;
    static constexpr ::std::uintptr_t kRva_set_IsGetPropertyBonus = 0xF5ADCA0u;
    static constexpr ::std::uintptr_t kRva_get_IsGetCriticalChancePenalty = 0xF5ADCB0u;
    static constexpr ::std::uintptr_t kRva_set_IsGetCriticalChancePenalty = 0xF5ADCC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF5ADCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAIBOFDLEBF_TypeDefinitionIndex = 77819u;
#pragma pack(push, 1)
class DAIBOFDLEBF : public ::Il2CppObject {
public:
    ::System::Boolean m_IsHasPropertyBonus_k_u_BackingField; // 0x10
    ::System::Boolean m_IsGetCriticalChancePenalty_k_u_BackingField; // 0x11
    ::System::Boolean m_IsGetPropertyBonus_k_u_BackingField; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::Single m_Score_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5ADD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIBOFDLEBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIBOFDLEBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xF5ADC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::Single get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIBOFDLEBF_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIBOFDLEBF_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xF5ADC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIBOFDLEBF_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIBOFDLEBF_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHasPropertyBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHasPropertyBonus { static constexpr ::std::uintptr_t rva = 0xF5ADC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHasPropertyBonus"; using Fn = Fn_get_IsHasPropertyBonus; };
    ::System::Boolean get_IsHasPropertyBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIBOFDLEBF_GET_ISHASPROPERTYBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIBOFDLEBF_GET_ISHASPROPERTYBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHasPropertyBonus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHasPropertyBonus { static constexpr ::std::uintptr_t rva = 0xF5ADC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHasPropertyBonus"; using Fn = Fn_set_IsHasPropertyBonus; };
    ::System::Void set_IsHasPropertyBonus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIBOFDLEBF_SET_ISHASPROPERTYBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIBOFDLEBF_SET_ISHASPROPERTYBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGetPropertyBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGetPropertyBonus { static constexpr ::std::uintptr_t rva = 0xF5ADC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGetPropertyBonus"; using Fn = Fn_get_IsGetPropertyBonus; };
    ::System::Boolean get_IsGetPropertyBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIBOFDLEBF_GET_ISGETPROPERTYBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIBOFDLEBF_GET_ISGETPROPERTYBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGetPropertyBonus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGetPropertyBonus { static constexpr ::std::uintptr_t rva = 0xF5ADCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGetPropertyBonus"; using Fn = Fn_set_IsGetPropertyBonus; };
    ::System::Void set_IsGetPropertyBonus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIBOFDLEBF_SET_ISGETPROPERTYBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIBOFDLEBF_SET_ISGETPROPERTYBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGetCriticalChancePenalty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGetCriticalChancePenalty { static constexpr ::std::uintptr_t rva = 0xF5ADCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGetCriticalChancePenalty"; using Fn = Fn_get_IsGetCriticalChancePenalty; };
    ::System::Boolean get_IsGetCriticalChancePenalty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIBOFDLEBF_GET_ISGETCRITICALCHANCEPENALTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIBOFDLEBF_GET_ISGETCRITICALCHANCEPENALTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGetCriticalChancePenalty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGetCriticalChancePenalty { static constexpr ::std::uintptr_t rva = 0xF5ADCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGetCriticalChancePenalty"; using Fn = Fn_set_IsGetCriticalChancePenalty; };
    ::System::Void set_IsGetCriticalChancePenalty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIBOFDLEBF_SET_ISGETCRITICALCHANCEPENALTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIBOFDLEBF_SET_ISGETCRITICALCHANCEPENALTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DAIBOFDLEBF* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF5ADCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DAIBOFDLEBF* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIBOFDLEBF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAIBOFDLEBF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIBOFDLEBF_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAIBOFDLEBF) == 0x18, "DAIBOFDLEBF size mismatch");
static_assert(offsetof(DAIBOFDLEBF, m_IsHasPropertyBonus_k_u_BackingField) == 0x10, "DAIBOFDLEBF.m_IsHasPropertyBonus_k_u_BackingField offset mismatch");
static_assert(offsetof(DAIBOFDLEBF, m_IsGetCriticalChancePenalty_k_u_BackingField) == 0x11, "DAIBOFDLEBF.m_IsGetCriticalChancePenalty_k_u_BackingField offset mismatch");
static_assert(offsetof(DAIBOFDLEBF, m_IsGetPropertyBonus_k_u_BackingField) == 0x12, "DAIBOFDLEBF.m_IsGetPropertyBonus_k_u_BackingField offset mismatch");
static_assert(offsetof(DAIBOFDLEBF, m_Score_k_u_BackingField) == 0x14, "DAIBOFDLEBF.m_Score_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
