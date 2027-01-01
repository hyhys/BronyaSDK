#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IALBJEGDCFI_CTOR_OFFSET UNITYSDK_OFFSET(0x179051D0)
#define IALBJEGDCFI_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x17904D70)
#define IALBJEGDCFI_GET_ATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x17904D80)
#define IALBJEGDCFI_SET_ATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x17904D90)
#define IALBJEGDCFI_GET_TRAIT_OFFSET UNITYSDK_OFFSET(0x17904DA0)
#define IALBJEGDCFI_SET_TRAIT_OFFSET UNITYSDK_OFFSET(0x17904DB0)
#define IALBJEGDCFI_DEOFKLDKNMJ_OFFSET UNITYSDK_OFFSET(0x17904DC0)
#define IALBJEGDCFI_BDAPCBOIAIA_OFFSET UNITYSDK_OFFSET(0x17904F20)
#define IALBJEGDCFI_BGDJNJAFLGJ_OFFSET UNITYSDK_OFFSET(0x17904F60)
#define IALBJEGDCFI_ADD_ONISDETAILOPENEDCHANGED_OFFSET UNITYSDK_OFFSET(0x17904FD0)
#define IALBJEGDCFI_REMOVE_ONISDETAILOPENEDCHANGED_OFFSET UNITYSDK_OFFSET(0x17905030)
#define IALBJEGDCFI_GET_MUTABLESTATE_OFFSET UNITYSDK_OFFSET(0x17905090)
#define IALBJEGDCFI_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x179050A0)
#define IALBJEGDCFI_CMCNEMKBBMJ_OFFSET UNITYSDK_OFFSET(0x179050E0)
#define IALBJEGDCFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179054D0)
#define IALBJEGDCFI_DLMAFLGLJPN_OFFSET UNITYSDK_OFFSET(0x179055F0)

namespace offsets {
struct IALBJEGDCFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84181u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnIsDetailOpenedChanged = 0x10u;
    static constexpr ::std::size_t kField_m_Attribute_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MutableState_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Trait_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_KPCGIDKGLAM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179051D0u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0x17904D70u;
    static constexpr ::std::uintptr_t kRva_get_Attribute = 0x17904D80u;
    static constexpr ::std::uintptr_t kRva_set_Attribute = 0x17904D90u;
    static constexpr ::std::uintptr_t kRva_get_Trait = 0x17904DA0u;
    static constexpr ::std::uintptr_t kRva_set_Trait = 0x17904DB0u;
    static constexpr ::std::uintptr_t kRva_DEOFKLDKNMJ = 0x17904DC0u;
    static constexpr ::std::uintptr_t kRva_BDAPCBOIAIA = 0x17904F20u;
    static constexpr ::std::uintptr_t kRva_BGDJNJAFLGJ = 0x17904F60u;
    static constexpr ::std::uintptr_t kRva_add_OnIsDetailOpenedChanged = 0x17904FD0u;
    static constexpr ::std::uintptr_t kRva_remove_OnIsDetailOpenedChanged = 0x17905030u;
    static constexpr ::std::uintptr_t kRva_get_MutableState = 0x17905090u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x179050A0u;
    static constexpr ::std::uintptr_t kRva_CMCNEMKBBMJ = 0x179050E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179054D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DLMAFLGLJPN = 0x179055F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IALBJEGDCFI_TypeDefinitionIndex = 84181u;
#pragma pack(push, 1)
class IALBJEGDCFI : public ::Il2CppObject {
public:
    using OADCCJFBFFF = ::IALBJEGDCFI__OADCCJFBFFF;
    using FAPPNCPOIBL = ::IALBJEGDCFI__FAPPNCPOIBL;
    using EKIFKPHKJGN = ::IALBJEGDCFI__EKIFKPHKJGN;
    using LBFENPABAOB = ::IALBJEGDCFI__LBFENPABAOB;
    using FGCNOAPAPKC = ::IALBJEGDCFI__FGCNOAPAPKC;
    ::System::Action* OnIsDetailOpenedChanged; // 0x10
    ::KFGGDNIGKGG* m_Attribute_k_u_BackingField; // 0x18
    ::Il2CppObject* m_MutableState_k_u_BackingField; // 0x20
    ::FKLECLLJCEH* m_Trait_k_u_BackingField; // 0x28
    ::HFCHPMGNMOM* m_Source_k_u_BackingField; // 0x30
    ::System::Boolean KPCGIDKGLAM; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179051D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HFCHPMGNMOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Source = ::HFCHPMGNMOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0x17904D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::HFCHPMGNMOM* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFCHPMGNMOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attribute = ::KFGGDNIGKGG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attribute { static constexpr ::std::uintptr_t rva = 0x17904D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attribute"; using Fn = Fn_get_Attribute; };
    ::KFGGDNIGKGG* get_Attribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_GET_ATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFGGDNIGKGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_GET_ATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attribute = ::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*);
    struct Hook_set_Attribute { static constexpr ::std::uintptr_t rva = 0x17904D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attribute"; using Fn = Fn_set_Attribute; };
    ::System::Void set_Attribute(::KFGGDNIGKGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_SET_ATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_SET_ATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trait = ::FKLECLLJCEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trait { static constexpr ::std::uintptr_t rva = 0x17904DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trait"; using Fn = Fn_get_Trait; };
    ::FKLECLLJCEH* get_Trait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_GET_TRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKLECLLJCEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_GET_TRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Trait = ::System::Void (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*);
    struct Hook_set_Trait { static constexpr ::std::uintptr_t rva = 0x17904DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Trait"; using Fn = Fn_set_Trait; };
    ::System::Void set_Trait(::FKLECLLJCEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_SET_TRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_SET_TRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEOFKLDKNMJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DEOFKLDKNMJ { static constexpr ::std::uintptr_t rva = 0x17904DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEOFKLDKNMJ"; using Fn = Fn_DEOFKLDKNMJ; };
    ::Il2CppObject* DEOFKLDKNMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_DEOFKLDKNMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_DEOFKLDKNMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDAPCBOIAIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDAPCBOIAIA { static constexpr ::std::uintptr_t rva = 0x17904F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDAPCBOIAIA"; using Fn = Fn_BDAPCBOIAIA; };
    ::System::Boolean BDAPCBOIAIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_BDAPCBOIAIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_BDAPCBOIAIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDJNJAFLGJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BGDJNJAFLGJ { static constexpr ::std::uintptr_t rva = 0x17904F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDJNJAFLGJ"; using Fn = Fn_BGDJNJAFLGJ; };
    ::System::Void BGDJNJAFLGJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_BGDJNJAFLGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_BGDJNJAFLGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnIsDetailOpenedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnIsDetailOpenedChanged { static constexpr ::std::uintptr_t rva = 0x17904FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnIsDetailOpenedChanged"; using Fn = Fn_add_OnIsDetailOpenedChanged; };
    ::System::Void add_OnIsDetailOpenedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_ADD_ONISDETAILOPENEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_ADD_ONISDETAILOPENEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnIsDetailOpenedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnIsDetailOpenedChanged { static constexpr ::std::uintptr_t rva = 0x17905030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnIsDetailOpenedChanged"; using Fn = Fn_remove_OnIsDetailOpenedChanged; };
    ::System::Void remove_OnIsDetailOpenedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_REMOVE_ONISDETAILOPENEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_REMOVE_ONISDETAILOPENEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MutableState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MutableState { static constexpr ::std::uintptr_t rva = 0x17905090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MutableState"; using Fn = Fn_get_MutableState; };
    ::Il2CppObject* get_MutableState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_GET_MUTABLESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_GET_MUTABLESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x179050A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::Il2CppObject* BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_BGDKFHEBDFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMCNEMKBBMJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CMCNEMKBBMJ { static constexpr ::std::uintptr_t rva = 0x179050E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMCNEMKBBMJ"; using Fn = Fn_CMCNEMKBBMJ; };
    ::System::Boolean CMCNEMKBBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_CMCNEMKBBMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_CMCNEMKBBMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179054D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DLMAFLGLJPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLMAFLGLJPN { static constexpr ::std::uintptr_t rva = 0x179055F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLMAFLGLJPN"; using Fn = Fn_DLMAFLGLJPN; };
    ::System::Void DLMAFLGLJPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_DLMAFLGLJPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_DLMAFLGLJPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IALBJEGDCFI) == 0x40, "IALBJEGDCFI size mismatch");
static_assert(offsetof(IALBJEGDCFI, OnIsDetailOpenedChanged) == 0x10, "IALBJEGDCFI.OnIsDetailOpenedChanged offset mismatch");
static_assert(offsetof(IALBJEGDCFI, m_Attribute_k_u_BackingField) == 0x18, "IALBJEGDCFI.m_Attribute_k_u_BackingField offset mismatch");
static_assert(offsetof(IALBJEGDCFI, m_MutableState_k_u_BackingField) == 0x20, "IALBJEGDCFI.m_MutableState_k_u_BackingField offset mismatch");
static_assert(offsetof(IALBJEGDCFI, m_Trait_k_u_BackingField) == 0x28, "IALBJEGDCFI.m_Trait_k_u_BackingField offset mismatch");
static_assert(offsetof(IALBJEGDCFI, m_Source_k_u_BackingField) == 0x30, "IALBJEGDCFI.m_Source_k_u_BackingField offset mismatch");
static_assert(offsetof(IALBJEGDCFI, KPCGIDKGLAM) == 0x38, "IALBJEGDCFI.KPCGIDKGLAM offset mismatch");
UNITYSDK_DIAG_POP
