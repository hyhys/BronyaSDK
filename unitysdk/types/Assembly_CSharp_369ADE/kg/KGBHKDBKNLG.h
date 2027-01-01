#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGBHKDBKNLG_CTOR_OFFSET UNITYSDK_OFFSET(0xC34AD70)
#define KGBHKDBKNLG_GET_TRAIT_OFFSET UNITYSDK_OFFSET(0xC34AA10)
#define KGBHKDBKNLG_SET_TRAIT_OFFSET UNITYSDK_OFFSET(0xC34AA20)
#define KGBHKDBKNLG_AHNHNBDCOLP_OFFSET UNITYSDK_OFFSET(0xC34AA30)
#define KGBHKDBKNLG_CPKOILJOBOB_OFFSET UNITYSDK_OFFSET(0xC34AA70)
#define KGBHKDBKNLG_ADD_ONISCHECKEDCHANGED_OFFSET UNITYSDK_OFFSET(0xC34AAE0)
#define KGBHKDBKNLG_REMOVE_ONISCHECKEDCHANGED_OFFSET UNITYSDK_OFFSET(0xC34AB40)
#define KGBHKDBKNLG_GET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0xC34ABA0)
#define KGBHKDBKNLG_SET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0xC34ABB0)
#define KGBHKDBKNLG_EMLGPKHMCAA_OFFSET UNITYSDK_OFFSET(0xC34ABC0)
#define KGBHKDBKNLG_IEEAMJKIHMF_OFFSET UNITYSDK_OFFSET(0xC34AC00)
#define KGBHKDBKNLG_ADD_ONCURRENTCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xC34AC90)
#define KGBHKDBKNLG_REMOVE_ONCURRENTCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0xC34ACF0)
#define KGBHKDBKNLG_GET_ISLAST_OFFSET UNITYSDK_OFFSET(0xC34AD50)
#define KGBHKDBKNLG_SET_ISLAST_OFFSET UNITYSDK_OFFSET(0xC34AD60)

namespace offsets {
struct KGBHKDBKNLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84117u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Trait_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OnIsCheckedChanged = 0x18u;
    static constexpr ::std::size_t kField_OnCurrentCountChanged = 0x20u;
    static constexpr ::std::size_t kField_m_TargetCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_ADGBLJLHPPJ = 0x2Cu;
    static constexpr ::std::size_t kField_PGNIIDNPONO = 0x34u;
    static constexpr ::std::size_t kField_m_IsLast_k_u_BackingField = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC34AD70u;
    static constexpr ::std::uintptr_t kRva_get_Trait = 0xC34AA10u;
    static constexpr ::std::uintptr_t kRva_set_Trait = 0xC34AA20u;
    static constexpr ::std::uintptr_t kRva_AHNHNBDCOLP = 0xC34AA30u;
    static constexpr ::std::uintptr_t kRva_CPKOILJOBOB = 0xC34AA70u;
    static constexpr ::std::uintptr_t kRva_add_OnIsCheckedChanged = 0xC34AAE0u;
    static constexpr ::std::uintptr_t kRva_remove_OnIsCheckedChanged = 0xC34AB40u;
    static constexpr ::std::uintptr_t kRva_get_TargetCount = 0xC34ABA0u;
    static constexpr ::std::uintptr_t kRva_set_TargetCount = 0xC34ABB0u;
    static constexpr ::std::uintptr_t kRva_EMLGPKHMCAA = 0xC34ABC0u;
    static constexpr ::std::uintptr_t kRva_IEEAMJKIHMF = 0xC34AC00u;
    static constexpr ::std::uintptr_t kRva_add_OnCurrentCountChanged = 0xC34AC90u;
    static constexpr ::std::uintptr_t kRva_remove_OnCurrentCountChanged = 0xC34ACF0u;
    static constexpr ::std::uintptr_t kRva_get_IsLast = 0xC34AD50u;
    static constexpr ::std::uintptr_t kRva_set_IsLast = 0xC34AD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGBHKDBKNLG_TypeDefinitionIndex = 84117u;
#pragma pack(push, 1)
class KGBHKDBKNLG : public ::Il2CppObject {
public:
    ::FKLECLLJCEH* m_Trait_k_u_BackingField; // 0x10
    ::System::Action* OnIsCheckedChanged; // 0x18
    ::System::Action* OnCurrentCountChanged; // 0x20
    ::System::Int32 m_TargetCount_k_u_BackingField; // 0x28
    ::std::uint8_t ADGBLJLHPPJ[0x8]; // 0x2C (opaque: System.Nullable<System.Int32>)
    ::System::Boolean PGNIIDNPONO; // 0x34
    ::System::Boolean m_IsLast_k_u_BackingField; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC34AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Trait = ::FKLECLLJCEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trait { static constexpr ::std::uintptr_t rva = 0xC34AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trait"; using Fn = Fn_get_Trait; };
    ::FKLECLLJCEH* get_Trait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_GET_TRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKLECLLJCEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_GET_TRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Trait = ::System::Void (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*);
    struct Hook_set_Trait { static constexpr ::std::uintptr_t rva = 0xC34AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Trait"; using Fn = Fn_set_Trait; };
    ::System::Void set_Trait(::FKLECLLJCEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_SET_TRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKLECLLJCEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_SET_TRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHNHNBDCOLP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AHNHNBDCOLP { static constexpr ::std::uintptr_t rva = 0xC34AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNHNBDCOLP"; using Fn = Fn_AHNHNBDCOLP; };
    ::System::Boolean AHNHNBDCOLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_AHNHNBDCOLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_AHNHNBDCOLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPKOILJOBOB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPKOILJOBOB { static constexpr ::std::uintptr_t rva = 0xC34AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPKOILJOBOB"; using Fn = Fn_CPKOILJOBOB; };
    ::System::Void CPKOILJOBOB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_CPKOILJOBOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_CPKOILJOBOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnIsCheckedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnIsCheckedChanged { static constexpr ::std::uintptr_t rva = 0xC34AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnIsCheckedChanged"; using Fn = Fn_add_OnIsCheckedChanged; };
    ::System::Void add_OnIsCheckedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_ADD_ONISCHECKEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_ADD_ONISCHECKEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnIsCheckedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnIsCheckedChanged { static constexpr ::std::uintptr_t rva = 0xC34AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnIsCheckedChanged"; using Fn = Fn_remove_OnIsCheckedChanged; };
    ::System::Void remove_OnIsCheckedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_REMOVE_ONISCHECKEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_REMOVE_ONISCHECKEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetCount { static constexpr ::std::uintptr_t rva = 0xC34ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetCount"; using Fn = Fn_get_TargetCount; };
    ::System::Int32 get_TargetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_GET_TARGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_GET_TARGETCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TargetCount { static constexpr ::std::uintptr_t rva = 0xC34ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetCount"; using Fn = Fn_set_TargetCount; };
    ::System::Void set_TargetCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_SET_TARGETCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_SET_TARGETCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMLGPKHMCAA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EMLGPKHMCAA { static constexpr ::std::uintptr_t rva = 0xC34ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMLGPKHMCAA"; using Fn = Fn_EMLGPKHMCAA; };
    ::Il2CppObject* EMLGPKHMCAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_EMLGPKHMCAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_EMLGPKHMCAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEEAMJKIHMF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IEEAMJKIHMF { static constexpr ::std::uintptr_t rva = 0xC34AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEEAMJKIHMF"; using Fn = Fn_IEEAMJKIHMF; };
    ::System::Void IEEAMJKIHMF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_IEEAMJKIHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_IEEAMJKIHMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnCurrentCountChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnCurrentCountChanged { static constexpr ::std::uintptr_t rva = 0xC34AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnCurrentCountChanged"; using Fn = Fn_add_OnCurrentCountChanged; };
    ::System::Void add_OnCurrentCountChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_ADD_ONCURRENTCOUNTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_ADD_ONCURRENTCOUNTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnCurrentCountChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnCurrentCountChanged { static constexpr ::std::uintptr_t rva = 0xC34ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnCurrentCountChanged"; using Fn = Fn_remove_OnCurrentCountChanged; };
    ::System::Void remove_OnCurrentCountChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_REMOVE_ONCURRENTCOUNTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_REMOVE_ONCURRENTCOUNTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLast { static constexpr ::std::uintptr_t rva = 0xC34AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLast"; using Fn = Fn_get_IsLast; };
    ::System::Boolean get_IsLast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_GET_ISLAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_GET_ISLAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLast = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLast { static constexpr ::std::uintptr_t rva = 0xC34AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLast"; using Fn = Fn_set_IsLast; };
    ::System::Void set_IsLast(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGBHKDBKNLG_SET_ISLAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGBHKDBKNLG_SET_ISLAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGBHKDBKNLG) == 0x38, "KGBHKDBKNLG size mismatch");
static_assert(offsetof(KGBHKDBKNLG, m_Trait_k_u_BackingField) == 0x10, "KGBHKDBKNLG.m_Trait_k_u_BackingField offset mismatch");
static_assert(offsetof(KGBHKDBKNLG, OnIsCheckedChanged) == 0x18, "KGBHKDBKNLG.OnIsCheckedChanged offset mismatch");
static_assert(offsetof(KGBHKDBKNLG, OnCurrentCountChanged) == 0x20, "KGBHKDBKNLG.OnCurrentCountChanged offset mismatch");
static_assert(offsetof(KGBHKDBKNLG, m_TargetCount_k_u_BackingField) == 0x28, "KGBHKDBKNLG.m_TargetCount_k_u_BackingField offset mismatch");
static_assert(offsetof(KGBHKDBKNLG, ADGBLJLHPPJ) == 0x2C, "KGBHKDBKNLG.ADGBLJLHPPJ offset mismatch");
static_assert(offsetof(KGBHKDBKNLG, PGNIIDNPONO) == 0x34, "KGBHKDBKNLG.PGNIIDNPONO offset mismatch");
static_assert(offsetof(KGBHKDBKNLG, m_IsLast_k_u_BackingField) == 0x35, "KGBHKDBKNLG.m_IsLast_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
