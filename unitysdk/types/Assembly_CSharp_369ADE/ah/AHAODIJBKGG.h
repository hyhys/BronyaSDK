#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHAODIJBKGG_CTOR_OFFSET UNITYSDK_OFFSET(0xF580440)
#define AHAODIJBKGG_GET_BASECONFIGURATOR_OFFSET UNITYSDK_OFFSET(0xF580350)
#define AHAODIJBKGG_SET_BASECONFIGURATOR_OFFSET UNITYSDK_OFFSET(0xF580360)
#define AHAODIJBKGG_GET_TRIALRELICSTEP_OFFSET UNITYSDK_OFFSET(0xF580370)
#define AHAODIJBKGG_SET_TRIALRELICSTEP_OFFSET UNITYSDK_OFFSET(0xF580380)
#define AHAODIJBKGG_GET_TRIALCOMPONENTSTEP_OFFSET UNITYSDK_OFFSET(0xF580390)
#define AHAODIJBKGG_SET_TRIALCOMPONENTSTEP_OFFSET UNITYSDK_OFFSET(0xF5803A0)
#define AHAODIJBKGG_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xF5803B0)

namespace offsets {
struct AHAODIJBKGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65437u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BaseConfigurator_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TrialComponentStep_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TrialRelicStep_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF580440u;
    static constexpr ::std::uintptr_t kRva_get_BaseConfigurator = 0xF580350u;
    static constexpr ::std::uintptr_t kRva_set_BaseConfigurator = 0xF580360u;
    static constexpr ::std::uintptr_t kRva_get_TrialRelicStep = 0xF580370u;
    static constexpr ::std::uintptr_t kRva_set_TrialRelicStep = 0xF580380u;
    static constexpr ::std::uintptr_t kRva_get_TrialComponentStep = 0xF580390u;
    static constexpr ::std::uintptr_t kRva_set_TrialComponentStep = 0xF5803A0u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xF5803B0u;
    static constexpr int kSlot_EPCCCIKOHJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHAODIJBKGG_TypeDefinitionIndex = 65437u;
#pragma pack(push, 1)
class AHAODIJBKGG : public ::Il2CppObject {
public:
    ::KFDKOGMNCEL* m_BaseConfigurator_k_u_BackingField; // 0x10
    ::KFCGNFIEOOK* m_TrialComponentStep_k_u_BackingField; // 0x18
    ::EHCLMBHKPCK* m_TrialRelicStep_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF580440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHAODIJBKGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHAODIJBKGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseConfigurator = ::KFDKOGMNCEL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseConfigurator { static constexpr ::std::uintptr_t rva = 0xF580350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseConfigurator"; using Fn = Fn_get_BaseConfigurator; };
    ::KFDKOGMNCEL* get_BaseConfigurator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHAODIJBKGG_GET_BASECONFIGURATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFDKOGMNCEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHAODIJBKGG_GET_BASECONFIGURATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseConfigurator = ::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*);
    struct Hook_set_BaseConfigurator { static constexpr ::std::uintptr_t rva = 0xF580360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseConfigurator"; using Fn = Fn_set_BaseConfigurator; };
    ::System::Void set_BaseConfigurator(::KFDKOGMNCEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHAODIJBKGG_SET_BASECONFIGURATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHAODIJBKGG_SET_BASECONFIGURATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrialRelicStep = ::EHCLMBHKPCK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialRelicStep { static constexpr ::std::uintptr_t rva = 0xF580370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialRelicStep"; using Fn = Fn_get_TrialRelicStep; };
    ::EHCLMBHKPCK* get_TrialRelicStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHAODIJBKGG_GET_TRIALRELICSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHCLMBHKPCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHAODIJBKGG_GET_TRIALRELICSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrialRelicStep = ::System::Void (*)(void*, ::EHCLMBHKPCK*, const ::MethodInfo*);
    struct Hook_set_TrialRelicStep { static constexpr ::std::uintptr_t rva = 0xF580380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrialRelicStep"; using Fn = Fn_set_TrialRelicStep; };
    ::System::Void set_TrialRelicStep(::EHCLMBHKPCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHAODIJBKGG_SET_TRIALRELICSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHCLMBHKPCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHAODIJBKGG_SET_TRIALRELICSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrialComponentStep = ::KFCGNFIEOOK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialComponentStep { static constexpr ::std::uintptr_t rva = 0xF580390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialComponentStep"; using Fn = Fn_get_TrialComponentStep; };
    ::KFCGNFIEOOK* get_TrialComponentStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHAODIJBKGG_GET_TRIALCOMPONENTSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFCGNFIEOOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHAODIJBKGG_GET_TRIALCOMPONENTSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrialComponentStep = ::System::Void (*)(void*, ::KFCGNFIEOOK*, const ::MethodInfo*);
    struct Hook_set_TrialComponentStep { static constexpr ::std::uintptr_t rva = 0xF5803A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrialComponentStep"; using Fn = Fn_set_TrialComponentStep; };
    ::System::Void set_TrialComponentStep(::KFCGNFIEOOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHAODIJBKGG_SET_TRIALCOMPONENTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFCGNFIEOOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHAODIJBKGG_SET_TRIALCOMPONENTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xF5803B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::JAANHJGOINJ__KHPJNKCEGDF* EPCCCIKOHJI(::JAANHJGOINJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHAODIJBKGG_EPCCCIKOHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHAODIJBKGG_EPCCCIKOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JAANHJGOINJ__KHPJNKCEGDF* CallVirtual_EPCCCIKOHJI(::JAANHJGOINJ* a1) {
        return ::unitysdk::invoke_virtual<::JAANHJGOINJ__KHPJNKCEGDF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHAODIJBKGG) == 0x28, "AHAODIJBKGG size mismatch");
static_assert(offsetof(AHAODIJBKGG, m_BaseConfigurator_k_u_BackingField) == 0x10, "AHAODIJBKGG.m_BaseConfigurator_k_u_BackingField offset mismatch");
static_assert(offsetof(AHAODIJBKGG, m_TrialComponentStep_k_u_BackingField) == 0x18, "AHAODIJBKGG.m_TrialComponentStep_k_u_BackingField offset mismatch");
static_assert(offsetof(AHAODIJBKGG, m_TrialRelicStep_k_u_BackingField) == 0x20, "AHAODIJBKGG.m_TrialRelicStep_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
