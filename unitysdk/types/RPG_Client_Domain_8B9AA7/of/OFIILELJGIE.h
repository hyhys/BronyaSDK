#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFIILELJGIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E53DD50)
#define OFIILELJGIE_GET_OBSERVABLEISALLREQUIREDMET_OFFSET UNITYSDK_OFFSET(0x1E53CCE0)
#define OFIILELJGIE_SET_OBSERVABLEISALLREQUIREDMET_OFFSET UNITYSDK_OFFSET(0x1E53CCF0)
#define OFIILELJGIE_NJLLIFIJEJD_OFFSET UNITYSDK_OFFSET(0x1E53CD00)
#define OFIILELJGIE_GET_VALIDITY_OFFSET UNITYSDK_OFFSET(0x1E53CF80)
#define OFIILELJGIE_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E53CF90)
#define OFIILELJGIE_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E53CFA0)
#define OFIILELJGIE_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0x1E53CFB0)
#define OFIILELJGIE_SET_TRAITS_OFFSET UNITYSDK_OFFSET(0x1E53CFC0)
#define OFIILELJGIE_GET_OPTIONALCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1E53CFD0)
#define OFIILELJGIE_SET_OPTIONALCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1E53CFE0)
#define OFIILELJGIE_GET_REQUIREDCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1E53CFF0)
#define OFIILELJGIE_SET_REQUIREDCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1E53D000)
#define OFIILELJGIE_GET_INTEGRATION_OFFSET UNITYSDK_OFFSET(0x1E53D010)
#define OFIILELJGIE_SET_INTEGRATION_OFFSET UNITYSDK_OFFSET(0x1E53D020)
#define OFIILELJGIE_ADD_ONMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0x1E53D030)
#define OFIILELJGIE_REMOVE_ONMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0x1E53D090)
#define OFIILELJGIE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E53D0F0)
#define OFIILELJGIE_DMILLHBGPDM_OFFSET UNITYSDK_OFFSET(0x1E53D880)
#define OFIILELJGIE_FKOBEAMLGJI_OFFSET UNITYSDK_OFFSET(0x1E53CEF0)
#define OFIILELJGIE_GEKKKHNBNJL_OFFSET UNITYSDK_OFFSET(0x1E53DCA0)
#define OFIILELJGIE_BKJNMLNGLAH_OFFSET UNITYSDK_OFFSET(0x1E53DB30)

namespace offsets {
struct OFIILELJGIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43444u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ObservableIsAllRequiredMet_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Integration_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OptionalConstraints_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Validity_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Traits_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Attributes_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_OnMaybeChanged = 0x40u;
    static constexpr ::std::size_t kField_m_RequiredConstraints_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E53DD50u;
    static constexpr ::std::uintptr_t kRva_get_ObservableIsAllRequiredMet = 0x1E53CCE0u;
    static constexpr ::std::uintptr_t kRva_set_ObservableIsAllRequiredMet = 0x1E53CCF0u;
    static constexpr ::std::uintptr_t kRva_NJLLIFIJEJD = 0x1E53CD00u;
    static constexpr ::std::uintptr_t kRva_get_Validity = 0x1E53CF80u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E53CF90u;
    static constexpr ::std::uintptr_t kRva_set_Attributes = 0x1E53CFA0u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0x1E53CFB0u;
    static constexpr ::std::uintptr_t kRva_set_Traits = 0x1E53CFC0u;
    static constexpr ::std::uintptr_t kRva_get_OptionalConstraints = 0x1E53CFD0u;
    static constexpr ::std::uintptr_t kRva_set_OptionalConstraints = 0x1E53CFE0u;
    static constexpr ::std::uintptr_t kRva_get_RequiredConstraints = 0x1E53CFF0u;
    static constexpr ::std::uintptr_t kRva_set_RequiredConstraints = 0x1E53D000u;
    static constexpr ::std::uintptr_t kRva_get_Integration = 0x1E53D010u;
    static constexpr ::std::uintptr_t kRva_set_Integration = 0x1E53D020u;
    static constexpr ::std::uintptr_t kRva_add_OnMaybeChanged = 0x1E53D030u;
    static constexpr ::std::uintptr_t kRva_remove_OnMaybeChanged = 0x1E53D090u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E53D0F0u;
    static constexpr ::std::uintptr_t kRva_DMILLHBGPDM = 0x1E53D880u;
    static constexpr ::std::uintptr_t kRva_FKOBEAMLGJI = 0x1E53CEF0u;
    static constexpr ::std::uintptr_t kRva_GEKKKHNBNJL = 0x1E53DCA0u;
    static constexpr ::std::uintptr_t kRva_BKJNMLNGLAH = 0x1E53DB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFIILELJGIE_TypeDefinitionIndex = 43444u;
#pragma pack(push, 1)
class OFIILELJGIE : public ::Il2CppObject {
public:
    using u_u_c = ::OFIILELJGIE__u_u_c;
    using u_u_c_u_DisplayClass32_0 = ::OFIILELJGIE__u_u_c_u_DisplayClass32_0;
    using m_IterateRequiredTargetTrackers_d_u_35 = ::OFIILELJGIE__m_IterateRequiredTargetTrackers_d_u_35;
    using m_IterateRequiredTrackers_d_u_34 = ::OFIILELJGIE__m_IterateRequiredTrackers_d_u_34;
    ::Il2CppObject* m_ObservableIsAllRequiredMet_k_u_BackingField; // 0x10
    ::DHHMOPOLKBF* m_Integration_k_u_BackingField; // 0x18
    ::Il2CppObject* m_OptionalConstraints_k_u_BackingField; // 0x20
    ::AEKGAOHNOIA* m_Validity_k_u_BackingField; // 0x28
    ::DBPFECFIKOM* m_Traits_k_u_BackingField; // 0x30
    ::FCNLPLHOACB* m_Attributes_k_u_BackingField; // 0x38
    ::System::Action* OnMaybeChanged; // 0x40
    ::Il2CppObject* m_RequiredConstraints_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E53DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObservableIsAllRequiredMet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObservableIsAllRequiredMet { static constexpr ::std::uintptr_t rva = 0x1E53CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObservableIsAllRequiredMet"; using Fn = Fn_get_ObservableIsAllRequiredMet; };
    ::Il2CppObject* get_ObservableIsAllRequiredMet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_GET_OBSERVABLEISALLREQUIREDMET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_GET_OBSERVABLEISALLREQUIREDMET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObservableIsAllRequiredMet = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ObservableIsAllRequiredMet { static constexpr ::std::uintptr_t rva = 0x1E53CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObservableIsAllRequiredMet"; using Fn = Fn_set_ObservableIsAllRequiredMet; };
    ::System::Void set_ObservableIsAllRequiredMet(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_SET_OBSERVABLEISALLREQUIREDMET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_SET_OBSERVABLEISALLREQUIREDMET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJLLIFIJEJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NJLLIFIJEJD { static constexpr ::std::uintptr_t rva = 0x1E53CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJLLIFIJEJD"; using Fn = Fn_NJLLIFIJEJD; };
    ::System::Boolean NJLLIFIJEJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_NJLLIFIJEJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_NJLLIFIJEJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Validity = ::AEKGAOHNOIA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Validity { static constexpr ::std::uintptr_t rva = 0x1E53CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Validity"; using Fn = Fn_get_Validity; };
    ::AEKGAOHNOIA* get_Validity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_GET_VALIDITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEKGAOHNOIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_GET_VALIDITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attributes = ::FCNLPLHOACB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E53CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::FCNLPLHOACB* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCNLPLHOACB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attributes = ::System::Void (*)(void*, ::FCNLPLHOACB*, const ::MethodInfo*);
    struct Hook_set_Attributes { static constexpr ::std::uintptr_t rva = 0x1E53CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attributes"; using Fn = Fn_set_Attributes; };
    ::System::Void set_Attributes(::FCNLPLHOACB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_SET_ATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCNLPLHOACB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_SET_ATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Traits = ::DBPFECFIKOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0x1E53CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::DBPFECFIKOM* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBPFECFIKOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Traits = ::System::Void (*)(void*, ::DBPFECFIKOM*, const ::MethodInfo*);
    struct Hook_set_Traits { static constexpr ::std::uintptr_t rva = 0x1E53CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Traits"; using Fn = Fn_set_Traits; };
    ::System::Void set_Traits(::DBPFECFIKOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_SET_TRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBPFECFIKOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_SET_TRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionalConstraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionalConstraints { static constexpr ::std::uintptr_t rva = 0x1E53CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionalConstraints"; using Fn = Fn_get_OptionalConstraints; };
    ::Il2CppObject* get_OptionalConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_GET_OPTIONALCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_GET_OPTIONALCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionalConstraints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OptionalConstraints { static constexpr ::std::uintptr_t rva = 0x1E53CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionalConstraints"; using Fn = Fn_set_OptionalConstraints; };
    ::System::Void set_OptionalConstraints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_SET_OPTIONALCONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_SET_OPTIONALCONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiredConstraints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredConstraints { static constexpr ::std::uintptr_t rva = 0x1E53CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredConstraints"; using Fn = Fn_get_RequiredConstraints; };
    ::Il2CppObject* get_RequiredConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_GET_REQUIREDCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_GET_REQUIREDCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredConstraints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RequiredConstraints { static constexpr ::std::uintptr_t rva = 0x1E53D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredConstraints"; using Fn = Fn_set_RequiredConstraints; };
    ::System::Void set_RequiredConstraints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_SET_REQUIREDCONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_SET_REQUIREDCONSTRAINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Integration = ::DHHMOPOLKBF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Integration { static constexpr ::std::uintptr_t rva = 0x1E53D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Integration"; using Fn = Fn_get_Integration; };
    ::DHHMOPOLKBF* get_Integration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_GET_INTEGRATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHHMOPOLKBF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_GET_INTEGRATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Integration = ::System::Void (*)(void*, ::DHHMOPOLKBF*, const ::MethodInfo*);
    struct Hook_set_Integration { static constexpr ::std::uintptr_t rva = 0x1E53D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Integration"; using Fn = Fn_set_Integration; };
    ::System::Void set_Integration(::DHHMOPOLKBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_SET_INTEGRATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHHMOPOLKBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_SET_INTEGRATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnMaybeChanged { static constexpr ::std::uintptr_t rva = 0x1E53D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMaybeChanged"; using Fn = Fn_add_OnMaybeChanged; };
    ::System::Void add_OnMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_ADD_ONMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_ADD_ONMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnMaybeChanged { static constexpr ::std::uintptr_t rva = 0x1E53D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMaybeChanged"; using Fn = Fn_remove_OnMaybeChanged; };
    ::System::Void remove_OnMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_REMOVE_ONMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_REMOVE_ONMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::PAHNGJAHJKI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E53D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::PAHNGJAHJKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAHNGJAHJKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMILLHBGPDM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DMILLHBGPDM { static constexpr ::std::uintptr_t rva = 0x1E53D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMILLHBGPDM"; using Fn = Fn_DMILLHBGPDM; };
    ::Il2CppObject* DMILLHBGPDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_DMILLHBGPDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_DMILLHBGPDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKOBEAMLGJI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FKOBEAMLGJI { static constexpr ::std::uintptr_t rva = 0x1E53CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKOBEAMLGJI"; using Fn = Fn_FKOBEAMLGJI; };
    ::Il2CppObject* FKOBEAMLGJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_FKOBEAMLGJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_FKOBEAMLGJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEKKKHNBNJL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GEKKKHNBNJL { static constexpr ::std::uintptr_t rva = 0x1E53DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEKKKHNBNJL"; using Fn = Fn_GEKKKHNBNJL; };
    ::Il2CppObject* GEKKKHNBNJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_GEKKKHNBNJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_GEKKKHNBNJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJNMLNGLAH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BKJNMLNGLAH { static constexpr ::std::uintptr_t rva = 0x1E53DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJNMLNGLAH"; using Fn = Fn_BKJNMLNGLAH; };
    ::Il2CppObject* BKJNMLNGLAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIILELJGIE_BKJNMLNGLAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIILELJGIE_BKJNMLNGLAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFIILELJGIE) == 0x50, "OFIILELJGIE size mismatch");
static_assert(offsetof(OFIILELJGIE, m_ObservableIsAllRequiredMet_k_u_BackingField) == 0x10, "OFIILELJGIE.m_ObservableIsAllRequiredMet_k_u_BackingField offset mismatch");
static_assert(offsetof(OFIILELJGIE, m_Integration_k_u_BackingField) == 0x18, "OFIILELJGIE.m_Integration_k_u_BackingField offset mismatch");
static_assert(offsetof(OFIILELJGIE, m_OptionalConstraints_k_u_BackingField) == 0x20, "OFIILELJGIE.m_OptionalConstraints_k_u_BackingField offset mismatch");
static_assert(offsetof(OFIILELJGIE, m_Validity_k_u_BackingField) == 0x28, "OFIILELJGIE.m_Validity_k_u_BackingField offset mismatch");
static_assert(offsetof(OFIILELJGIE, m_Traits_k_u_BackingField) == 0x30, "OFIILELJGIE.m_Traits_k_u_BackingField offset mismatch");
static_assert(offsetof(OFIILELJGIE, m_Attributes_k_u_BackingField) == 0x38, "OFIILELJGIE.m_Attributes_k_u_BackingField offset mismatch");
static_assert(offsetof(OFIILELJGIE, OnMaybeChanged) == 0x40, "OFIILELJGIE.OnMaybeChanged offset mismatch");
static_assert(offsetof(OFIILELJGIE, m_RequiredConstraints_k_u_BackingField) == 0x48, "OFIILELJGIE.m_RequiredConstraints_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
