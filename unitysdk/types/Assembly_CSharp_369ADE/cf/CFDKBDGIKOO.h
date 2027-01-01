#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBCMHADMLOP.h"

#define CFDKBDGIKOO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD7C880)
#define CFDKBDGIKOO_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xDD7C0B0)
#define CFDKBDGIKOO_TICK_OFFSET UNITYSDK_OFFSET(0xDD7C150)
#define CFDKBDGIKOO_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xDD7C350)
#define CFDKBDGIKOO_LJFALNMCMOA_OFFSET UNITYSDK_OFFSET(0xDD7C580)
#define CFDKBDGIKOO_EGOALAOKEFG_OFFSET UNITYSDK_OFFSET(0xDD7C660)
#define CFDKBDGIKOO_MDGGHPAMKFO_OFFSET UNITYSDK_OFFSET(0xDD7C6F0)
#define CFDKBDGIKOO_FLCOMPJDMLA_OFFSET UNITYSDK_OFFSET(0xDD7C7D0)
#define CFDKBDGIKOO_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0xDD7C860)
#define CFDKBDGIKOO_GET_NEEDLATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDD7C870)

namespace offsets {
struct CFDKBDGIKOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60194u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOKKPNBHEKN = 0x20u;
    static constexpr ::std::size_t kField_KJJDEKMOJBM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD7C880u;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xDD7C0B0u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDD7C150u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xDD7C350u;
    static constexpr int kSlot_DFFCHNLKELO = 7;
    static constexpr ::std::uintptr_t kRva_LJFALNMCMOA = 0xDD7C580u;
    static constexpr ::std::uintptr_t kRva_EGOALAOKEFG = 0xDD7C660u;
    static constexpr ::std::uintptr_t kRva_MDGGHPAMKFO = 0xDD7C6F0u;
    static constexpr ::std::uintptr_t kRva_FLCOMPJDMLA = 0xDD7C7D0u;
    static constexpr ::std::uintptr_t kRva_get_NeedTick = 0xDD7C860u;
    static constexpr int kSlot_get_NeedTick = 8;
    static constexpr ::std::uintptr_t kRva_get_NeedLateUpdate = 0xDD7C870u;
    static constexpr int kSlot_get_NeedLateUpdate = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFDKBDGIKOO_TypeDefinitionIndex = 60194u;
#pragma pack(push, 1)
class CFDKBDGIKOO : public ::HBCMHADMLOP {
public:
    ::Il2CppList<::FFNCLDDJDCC*>* FOKKPNBHEKN; // 0x20
    ::Il2CppList<::PAKHLIJNJNO*>* KJJDEKMOJBM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD7C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKBDGIKOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKBDGIKOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xDD7C0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKBDGIKOO_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKBDGIKOO_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDD7C150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKBDGIKOO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKBDGIKOO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xDD7C350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKBDGIKOO_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKBDGIKOO_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LJFALNMCMOA = ::System::Void (*)(void*, ::FFNCLDDJDCC*, const ::MethodInfo*);
    struct Hook_LJFALNMCMOA { static constexpr ::std::uintptr_t rva = 0xDD7C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFALNMCMOA"; using Fn = Fn_LJFALNMCMOA; };
    ::System::Void LJFALNMCMOA(::FFNCLDDJDCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKBDGIKOO_LJFALNMCMOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFNCLDDJDCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKBDGIKOO_LJFALNMCMOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGOALAOKEFG = ::System::Void (*)(void*, ::FFNCLDDJDCC*, const ::MethodInfo*);
    struct Hook_EGOALAOKEFG { static constexpr ::std::uintptr_t rva = 0xDD7C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGOALAOKEFG"; using Fn = Fn_EGOALAOKEFG; };
    ::System::Void EGOALAOKEFG(::FFNCLDDJDCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKBDGIKOO_EGOALAOKEFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFNCLDDJDCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKBDGIKOO_EGOALAOKEFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDGGHPAMKFO = ::System::Void (*)(void*, ::PAKHLIJNJNO*, const ::MethodInfo*);
    struct Hook_MDGGHPAMKFO { static constexpr ::std::uintptr_t rva = 0xDD7C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGGHPAMKFO"; using Fn = Fn_MDGGHPAMKFO; };
    ::System::Void MDGGHPAMKFO(::PAKHLIJNJNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKBDGIKOO_MDGGHPAMKFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAKHLIJNJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKBDGIKOO_MDGGHPAMKFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLCOMPJDMLA = ::System::Void (*)(void*, ::PAKHLIJNJNO*, const ::MethodInfo*);
    struct Hook_FLCOMPJDMLA { static constexpr ::std::uintptr_t rva = 0xDD7C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLCOMPJDMLA"; using Fn = Fn_FLCOMPJDMLA; };
    ::System::Void FLCOMPJDMLA(::PAKHLIJNJNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKBDGIKOO_FLCOMPJDMLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAKHLIJNJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKBDGIKOO_FLCOMPJDMLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedTick { static constexpr ::std::uintptr_t rva = 0xDD7C860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_NeedTick"; using Fn = Fn_get_NeedTick; };
    ::System::Boolean get_NeedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKBDGIKOO_GET_NEEDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKBDGIKOO_GET_NEEDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_NeedLateUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedLateUpdate { static constexpr ::std::uintptr_t rva = 0xDD7C870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NeedLateUpdate"; using Fn = Fn_get_NeedLateUpdate; };
    ::System::Boolean get_NeedLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKBDGIKOO_GET_NEEDLATEUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKBDGIKOO_GET_NEEDLATEUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFDKBDGIKOO) == 0x30, "CFDKBDGIKOO size mismatch");
static_assert(offsetof(CFDKBDGIKOO, FOKKPNBHEKN) == 0x20, "CFDKBDGIKOO.FOKKPNBHEKN offset mismatch");
static_assert(offsetof(CFDKBDGIKOO, KJJDEKMOJBM) == 0x28, "CFDKBDGIKOO.KJJDEKMOJBM offset mismatch");
UNITYSDK_DIAG_POP
