#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNNPOLGAAHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC1AB8D0)
#define JNNPOLGAAHB_GET_LASTCYCLEID_OFFSET UNITYSDK_OFFSET(0xC1AB830)
#define JNNPOLGAAHB_SET_LASTCYCLEID_OFFSET UNITYSDK_OFFSET(0xC1AB840)
#define JNNPOLGAAHB_GET_CYCLE_OFFSET UNITYSDK_OFFSET(0xC1AB850)
#define JNNPOLGAAHB_SET_CYCLE_OFFSET UNITYSDK_OFFSET(0xC1AB860)
#define JNNPOLGAAHB_GET_UNLOCKEDDRIVERIDS_OFFSET UNITYSDK_OFFSET(0xC1AB870)
#define JNNPOLGAAHB_SET_UNLOCKEDDRIVERIDS_OFFSET UNITYSDK_OFFSET(0xC1AB880)
#define JNNPOLGAAHB_GET_CARDISPLAY_OFFSET UNITYSDK_OFFSET(0xC1AB890)
#define JNNPOLGAAHB_SET_CARDISPLAY_OFFSET UNITYSDK_OFFSET(0xC1AB8A0)
#define JNNPOLGAAHB_GET_CHALLENGE_OFFSET UNITYSDK_OFFSET(0xC1AB8B0)
#define JNNPOLGAAHB_SET_CHALLENGE_OFFSET UNITYSDK_OFFSET(0xC1AB8C0)

namespace offsets {
struct JNNPOLGAAHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87113u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedDriverIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CarDisplay_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Cycle_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Challenge_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LastCycleID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1AB8D0u;
    static constexpr ::std::uintptr_t kRva_get_LastCycleID = 0xC1AB830u;
    static constexpr ::std::uintptr_t kRva_set_LastCycleID = 0xC1AB840u;
    static constexpr ::std::uintptr_t kRva_get_Cycle = 0xC1AB850u;
    static constexpr ::std::uintptr_t kRva_set_Cycle = 0xC1AB860u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedDriverIDs = 0xC1AB870u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedDriverIDs = 0xC1AB880u;
    static constexpr ::std::uintptr_t kRva_get_CarDisplay = 0xC1AB890u;
    static constexpr ::std::uintptr_t kRva_set_CarDisplay = 0xC1AB8A0u;
    static constexpr ::std::uintptr_t kRva_get_Challenge = 0xC1AB8B0u;
    static constexpr ::std::uintptr_t kRva_set_Challenge = 0xC1AB8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNNPOLGAAHB_TypeDefinitionIndex = 87113u;
#pragma pack(push, 1)
class JNNPOLGAAHB : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UnlockedDriverIDs_k_u_BackingField; // 0x10
    ::LGGLMOFICJK* m_CarDisplay_k_u_BackingField; // 0x18
    ::PANDNBODLAP* m_Cycle_k_u_BackingField; // 0x20
    ::IPKIFGDCGBN* m_Challenge_k_u_BackingField; // 0x28
    ::System::UInt32 m_LastCycleID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1AB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastCycleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastCycleID { static constexpr ::std::uintptr_t rva = 0xC1AB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastCycleID"; using Fn = Fn_get_LastCycleID; };
    ::System::UInt32 get_LastCycleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_GET_LASTCYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_GET_LASTCYCLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastCycleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastCycleID { static constexpr ::std::uintptr_t rva = 0xC1AB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastCycleID"; using Fn = Fn_set_LastCycleID; };
    ::System::Void set_LastCycleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_SET_LASTCYCLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_SET_LASTCYCLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cycle = ::PANDNBODLAP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cycle { static constexpr ::std::uintptr_t rva = 0xC1AB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cycle"; using Fn = Fn_get_Cycle; };
    ::PANDNBODLAP* get_Cycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_GET_CYCLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PANDNBODLAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_GET_CYCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cycle = ::System::Void (*)(void*, ::PANDNBODLAP*, const ::MethodInfo*);
    struct Hook_set_Cycle { static constexpr ::std::uintptr_t rva = 0xC1AB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cycle"; using Fn = Fn_set_Cycle; };
    ::System::Void set_Cycle(::PANDNBODLAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_SET_CYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PANDNBODLAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_SET_CYCLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedDriverIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedDriverIDs { static constexpr ::std::uintptr_t rva = 0xC1AB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedDriverIDs"; using Fn = Fn_get_UnlockedDriverIDs; };
    ::Il2CppList<::System::UInt32>* get_UnlockedDriverIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_GET_UNLOCKEDDRIVERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_GET_UNLOCKEDDRIVERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedDriverIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UnlockedDriverIDs { static constexpr ::std::uintptr_t rva = 0xC1AB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedDriverIDs"; using Fn = Fn_set_UnlockedDriverIDs; };
    ::System::Void set_UnlockedDriverIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_SET_UNLOCKEDDRIVERIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_SET_UNLOCKEDDRIVERIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CarDisplay = ::LGGLMOFICJK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarDisplay { static constexpr ::std::uintptr_t rva = 0xC1AB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarDisplay"; using Fn = Fn_get_CarDisplay; };
    ::LGGLMOFICJK* get_CarDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_GET_CARDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGGLMOFICJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_GET_CARDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarDisplay = ::System::Void (*)(void*, ::LGGLMOFICJK*, const ::MethodInfo*);
    struct Hook_set_CarDisplay { static constexpr ::std::uintptr_t rva = 0xC1AB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarDisplay"; using Fn = Fn_set_CarDisplay; };
    ::System::Void set_CarDisplay(::LGGLMOFICJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_SET_CARDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGGLMOFICJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_SET_CARDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Challenge = ::IPKIFGDCGBN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Challenge { static constexpr ::std::uintptr_t rva = 0xC1AB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Challenge"; using Fn = Fn_get_Challenge; };
    ::IPKIFGDCGBN* get_Challenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_GET_CHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPKIFGDCGBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_GET_CHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Challenge = ::System::Void (*)(void*, ::IPKIFGDCGBN*, const ::MethodInfo*);
    struct Hook_set_Challenge { static constexpr ::std::uintptr_t rva = 0xC1AB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Challenge"; using Fn = Fn_set_Challenge; };
    ::System::Void set_Challenge(::IPKIFGDCGBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNNPOLGAAHB_SET_CHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPKIFGDCGBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNNPOLGAAHB_SET_CHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNNPOLGAAHB) == 0x38, "JNNPOLGAAHB size mismatch");
static_assert(offsetof(JNNPOLGAAHB, m_UnlockedDriverIDs_k_u_BackingField) == 0x10, "JNNPOLGAAHB.m_UnlockedDriverIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(JNNPOLGAAHB, m_CarDisplay_k_u_BackingField) == 0x18, "JNNPOLGAAHB.m_CarDisplay_k_u_BackingField offset mismatch");
static_assert(offsetof(JNNPOLGAAHB, m_Cycle_k_u_BackingField) == 0x20, "JNNPOLGAAHB.m_Cycle_k_u_BackingField offset mismatch");
static_assert(offsetof(JNNPOLGAAHB, m_Challenge_k_u_BackingField) == 0x28, "JNNPOLGAAHB.m_Challenge_k_u_BackingField offset mismatch");
static_assert(offsetof(JNNPOLGAAHB, m_LastCycleID_k_u_BackingField) == 0x30, "JNNPOLGAAHB.m_LastCycleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
