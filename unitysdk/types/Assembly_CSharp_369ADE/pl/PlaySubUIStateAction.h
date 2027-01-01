#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AsyncAction.h"

#define RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B1000)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF7B0830)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_PFOOEFJNOIO_OFFSET UNITYSDK_OFFSET(0xF7B0C60)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_ACANHBHDLCF_OFFSET UNITYSDK_OFFSET(0xF7B0CD0)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_LIJFLBLLMHG_OFFSET UNITYSDK_OFFSET(0xF7B0D30)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xF7B0D90)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_ELPPOONIMFI_OFFSET UNITYSDK_OFFSET(0xF7B0DF0)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_LJCLGKCBKLE_OFFSET UNITYSDK_OFFSET(0xF7B0E70)
#define RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_HKIDBHBLOAP_OFFSET UNITYSDK_OFFSET(0xF7B0EC0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct PlaySubUIStateAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77433u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIStateCtrl = 0x28u;
    static constexpr ::std::size_t kField_TargetStateName = 0x30u;
    static constexpr ::std::size_t kField_IsImmediately = 0x38u;
    static constexpr ::std::size_t kField_UseSubStateDuration = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B1000u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF7B0830u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_PFOOEFJNOIO = 0xF7B0C60u;
    static constexpr int kSlot_PFOOEFJNOIO = 10;
    static constexpr ::std::uintptr_t kRva_ACANHBHDLCF = 0xF7B0CD0u;
    static constexpr int kSlot_ACANHBHDLCF = 11;
    static constexpr ::std::uintptr_t kRva_LIJFLBLLMHG = 0xF7B0D30u;
    static constexpr int kSlot_LIJFLBLLMHG = 12;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xF7B0D90u;
    static constexpr int kSlot_LJOLGCNKIEH = 13;
    static constexpr ::std::uintptr_t kRva_ELPPOONIMFI = 0xF7B0DF0u;
    static constexpr int kSlot_ELPPOONIMFI = 8;
    static constexpr ::std::uintptr_t kRva_LJCLGKCBKLE = 0xF7B0E70u;
    static constexpr int kSlot_LJCLGKCBKLE = 14;
    static constexpr ::std::uintptr_t kRva_HKIDBHBLOAP = 0xF7B0EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaySubUIStateAction_TypeDefinitionIndex = 77433u;
#pragma pack(push, 1)
class PlaySubUIStateAction : public ::RPG::Client::UI::UIStateCtrl::AsyncAction {
public:
    ::RPG::Client::UIStateCtrl* UIStateCtrl; // 0x28
    ::System::String* TargetStateName; // 0x30
    ::System::Boolean IsImmediately; // 0x38
    ::System::Boolean UseSubStateDuration; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF7B0830u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PFOOEFJNOIO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PFOOEFJNOIO { static constexpr ::std::uintptr_t rva = 0xF7B0C60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PFOOEFJNOIO"; using Fn = Fn_PFOOEFJNOIO; };
    ::System::Void PFOOEFJNOIO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_PFOOEFJNOIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_PFOOEFJNOIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PFOOEFJNOIO(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ACANHBHDLCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACANHBHDLCF { static constexpr ::std::uintptr_t rva = 0xF7B0CD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ACANHBHDLCF"; using Fn = Fn_ACANHBHDLCF; };
    ::System::Void ACANHBHDLCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_ACANHBHDLCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_ACANHBHDLCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ACANHBHDLCF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LIJFLBLLMHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIJFLBLLMHG { static constexpr ::std::uintptr_t rva = 0xF7B0D30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LIJFLBLLMHG"; using Fn = Fn_LIJFLBLLMHG; };
    ::System::Void LIJFLBLLMHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_LIJFLBLLMHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_LIJFLBLLMHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LIJFLBLLMHG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xF7B0D90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ELPPOONIMFI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ELPPOONIMFI { static constexpr ::std::uintptr_t rva = 0xF7B0DF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ELPPOONIMFI"; using Fn = Fn_ELPPOONIMFI; };
    ::System::String* ELPPOONIMFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_ELPPOONIMFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_ELPPOONIMFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ELPPOONIMFI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LJCLGKCBKLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LJCLGKCBKLE { static constexpr ::std::uintptr_t rva = 0xF7B0E70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LJCLGKCBKLE"; using Fn = Fn_LJCLGKCBKLE; };
    ::System::Boolean LJCLGKCBKLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_LJCLGKCBKLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_LJCLGKCBKLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LJCLGKCBKLE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_HKIDBHBLOAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKIDBHBLOAP { static constexpr ::std::uintptr_t rva = 0xF7B0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKIDBHBLOAP"; using Fn = Fn_HKIDBHBLOAP; };
    ::System::Void HKIDBHBLOAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_HKIDBHBLOAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_PLAYSUBUISTATEACTION_HKIDBHBLOAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaySubUIStateAction) == 0x40, "PlaySubUIStateAction size mismatch");
static_assert(offsetof(PlaySubUIStateAction, UIStateCtrl) == 0x28, "PlaySubUIStateAction.UIStateCtrl offset mismatch");
static_assert(offsetof(PlaySubUIStateAction, TargetStateName) == 0x30, "PlaySubUIStateAction.TargetStateName offset mismatch");
static_assert(offsetof(PlaySubUIStateAction, IsImmediately) == 0x38, "PlaySubUIStateAction.IsImmediately offset mismatch");
static_assert(offsetof(PlaySubUIStateAction, UseSubStateDuration) == 0x39, "PlaySubUIStateAction.UseSubStateDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
