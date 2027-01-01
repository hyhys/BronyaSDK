#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJHMDGBLPMK_CTOR_OFFSET UNITYSDK_OFFSET(0x177EEF50)
#define HJHMDGBLPMK_ADD_CHANGED_OFFSET UNITYSDK_OFFSET(0x177EECF0)
#define HJHMDGBLPMK_REMOVE_CHANGED_OFFSET UNITYSDK_OFFSET(0x177EED50)
#define HJHMDGBLPMK_GET_LASTCYCLEID_OFFSET UNITYSDK_OFFSET(0x177EEDB0)
#define HJHMDGBLPMK_SET_LASTCYCLEID_OFFSET UNITYSDK_OFFSET(0x177EEDC0)
#define HJHMDGBLPMK_GET_UNLOCKEDDRIVERIDS_OFFSET UNITYSDK_OFFSET(0x177EEDD0)
#define HJHMDGBLPMK_SET_UNLOCKEDDRIVERIDS_OFFSET UNITYSDK_OFFSET(0x177EEDE0)
#define HJHMDGBLPMK_GET_CARDISPLAY_OFFSET UNITYSDK_OFFSET(0x177EEDF0)
#define HJHMDGBLPMK_SET_CARDISPLAY_OFFSET UNITYSDK_OFFSET(0x177EEE00)
#define HJHMDGBLPMK_GET_CHALLENGE_OFFSET UNITYSDK_OFFSET(0x177EEE10)
#define HJHMDGBLPMK_SET_CHALLENGE_OFFSET UNITYSDK_OFFSET(0x177EEE20)
#define HJHMDGBLPMK_OPCNMCGAGPN_OFFSET UNITYSDK_OFFSET(0x177EEE30)
#define HJHMDGBLPMK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x177EEE90)

namespace offsets {
struct HJHMDGBLPMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87111u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedDriverIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Challenge_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Changed = 0x20u;
    static constexpr ::std::size_t kField_m_CarDisplay_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LastCycleID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177EEF50u;
    static constexpr ::std::uintptr_t kRva_add_Changed = 0x177EECF0u;
    static constexpr ::std::uintptr_t kRva_remove_Changed = 0x177EED50u;
    static constexpr ::std::uintptr_t kRva_get_LastCycleID = 0x177EEDB0u;
    static constexpr ::std::uintptr_t kRva_set_LastCycleID = 0x177EEDC0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedDriverIDs = 0x177EEDD0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedDriverIDs = 0x177EEDE0u;
    static constexpr ::std::uintptr_t kRva_get_CarDisplay = 0x177EEDF0u;
    static constexpr ::std::uintptr_t kRva_set_CarDisplay = 0x177EEE00u;
    static constexpr ::std::uintptr_t kRva_get_Challenge = 0x177EEE10u;
    static constexpr ::std::uintptr_t kRva_set_Challenge = 0x177EEE20u;
    static constexpr ::std::uintptr_t kRva_OPCNMCGAGPN = 0x177EEE30u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x177EEE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJHMDGBLPMK_TypeDefinitionIndex = 87111u;
#pragma pack(push, 1)
class HJHMDGBLPMK : public ::Il2CppObject {
public:
    ::Il2CppObject* m_UnlockedDriverIDs_k_u_BackingField; // 0x10
    ::IPKIFGDCGBN* m_Challenge_k_u_BackingField; // 0x18
    ::System::Action* Changed; // 0x20
    ::LGGLMOFICJK* m_CarDisplay_k_u_BackingField; // 0x28
    ::System::UInt32 m_LastCycleID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177EEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_Changed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_Changed { static constexpr ::std::uintptr_t rva = 0x177EECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Changed"; using Fn = Fn_add_Changed; };
    ::System::Void add_Changed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_ADD_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_ADD_CHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Changed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_Changed { static constexpr ::std::uintptr_t rva = 0x177EED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Changed"; using Fn = Fn_remove_Changed; };
    ::System::Void remove_Changed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_REMOVE_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_REMOVE_CHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastCycleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastCycleID { static constexpr ::std::uintptr_t rva = 0x177EEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastCycleID"; using Fn = Fn_get_LastCycleID; };
    ::System::UInt32 get_LastCycleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_GET_LASTCYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_GET_LASTCYCLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastCycleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastCycleID { static constexpr ::std::uintptr_t rva = 0x177EEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastCycleID"; using Fn = Fn_set_LastCycleID; };
    ::System::Void set_LastCycleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_SET_LASTCYCLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_SET_LASTCYCLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedDriverIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedDriverIDs { static constexpr ::std::uintptr_t rva = 0x177EEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedDriverIDs"; using Fn = Fn_get_UnlockedDriverIDs; };
    ::Il2CppObject* get_UnlockedDriverIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_GET_UNLOCKEDDRIVERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_GET_UNLOCKEDDRIVERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedDriverIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UnlockedDriverIDs { static constexpr ::std::uintptr_t rva = 0x177EEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedDriverIDs"; using Fn = Fn_set_UnlockedDriverIDs; };
    ::System::Void set_UnlockedDriverIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_SET_UNLOCKEDDRIVERIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_SET_UNLOCKEDDRIVERIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CarDisplay = ::LGGLMOFICJK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarDisplay { static constexpr ::std::uintptr_t rva = 0x177EEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarDisplay"; using Fn = Fn_get_CarDisplay; };
    ::LGGLMOFICJK* get_CarDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_GET_CARDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGGLMOFICJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_GET_CARDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarDisplay = ::System::Void (*)(void*, ::LGGLMOFICJK*, const ::MethodInfo*);
    struct Hook_set_CarDisplay { static constexpr ::std::uintptr_t rva = 0x177EEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarDisplay"; using Fn = Fn_set_CarDisplay; };
    ::System::Void set_CarDisplay(::LGGLMOFICJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_SET_CARDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGGLMOFICJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_SET_CARDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Challenge = ::IPKIFGDCGBN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Challenge { static constexpr ::std::uintptr_t rva = 0x177EEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Challenge"; using Fn = Fn_get_Challenge; };
    ::IPKIFGDCGBN* get_Challenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_GET_CHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPKIFGDCGBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_GET_CHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Challenge = ::System::Void (*)(void*, ::IPKIFGDCGBN*, const ::MethodInfo*);
    struct Hook_set_Challenge { static constexpr ::std::uintptr_t rva = 0x177EEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Challenge"; using Fn = Fn_set_Challenge; };
    ::System::Void set_Challenge(::IPKIFGDCGBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_SET_CHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPKIFGDCGBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_SET_CHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPCNMCGAGPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCNMCGAGPN { static constexpr ::std::uintptr_t rva = 0x177EEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPCNMCGAGPN"; using Fn = Fn_OPCNMCGAGPN; };
    ::System::Void OPCNMCGAGPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_OPCNMCGAGPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_OPCNMCGAGPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x177EEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHMDGBLPMK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHMDGBLPMK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJHMDGBLPMK) == 0x38, "HJHMDGBLPMK size mismatch");
static_assert(offsetof(HJHMDGBLPMK, m_UnlockedDriverIDs_k_u_BackingField) == 0x10, "HJHMDGBLPMK.m_UnlockedDriverIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(HJHMDGBLPMK, m_Challenge_k_u_BackingField) == 0x18, "HJHMDGBLPMK.m_Challenge_k_u_BackingField offset mismatch");
static_assert(offsetof(HJHMDGBLPMK, Changed) == 0x20, "HJHMDGBLPMK.Changed offset mismatch");
static_assert(offsetof(HJHMDGBLPMK, m_CarDisplay_k_u_BackingField) == 0x28, "HJHMDGBLPMK.m_CarDisplay_k_u_BackingField offset mismatch");
static_assert(offsetof(HJHMDGBLPMK, m_LastCycleID_k_u_BackingField) == 0x30, "HJHMDGBLPMK.m_LastCycleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
