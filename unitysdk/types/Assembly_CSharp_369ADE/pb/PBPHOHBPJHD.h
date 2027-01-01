#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PBPHOHBPJHD_CTOR_OFFSET UNITYSDK_OFFSET(0xD10C8D0)
#define PBPHOHBPJHD_ONINIT_OFFSET UNITYSDK_OFFSET(0xD10BB20)
#define PBPHOHBPJHD_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xD10BCC0)
#define PBPHOHBPJHD_ONWAITING_OFFSET UNITYSDK_OFFSET(0xD10BDD0)
#define PBPHOHBPJHD_ONSTART_OFFSET UNITYSDK_OFFSET(0xD10BFB0)
#define PBPHOHBPJHD_ONEXECUTING_OFFSET UNITYSDK_OFFSET(0xD10C360)
#define PBPHOHBPJHD_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD10C5E0)
#define PBPHOHBPJHD_ONCANCEL_OFFSET UNITYSDK_OFFSET(0xD10C6F0)

namespace offsets {
struct PBPHOHBPJHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56527u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJAFBMEKPKH = 0x30u;
    static constexpr ::std::size_t kField_PFJJIEBFFNL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD10C8D0u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xD10BB20u;
    static constexpr int kSlot_OnInit = 13;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xD10BCC0u;
    static constexpr int kSlot_OnUninit = 14;
    static constexpr ::std::uintptr_t kRva_OnWaiting = 0xD10BDD0u;
    static constexpr int kSlot_OnWaiting = 16;
    static constexpr ::std::uintptr_t kRva_OnStart = 0xD10BFB0u;
    static constexpr int kSlot_OnStart = 17;
    static constexpr ::std::uintptr_t kRva_OnExecuting = 0xD10C360u;
    static constexpr int kSlot_OnExecuting = 18;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xD10C5E0u;
    static constexpr int kSlot_OnFinish = 19;
    static constexpr ::std::uintptr_t kRva_OnCancel = 0xD10C6F0u;
    static constexpr int kSlot_OnCancel = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBPHOHBPJHD_TypeDefinitionIndex = 56527u;
#pragma pack(push, 1)
class PBPHOHBPJHD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::MFEAIMEDPNF* JJAFBMEKPKH; // 0x30
    ::KFELGAIGHAP* PFJJIEBFFNL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD10C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPHOHBPJHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPHOHBPJHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xD10BB20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPHOHBPJHD_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPHOHBPJHD_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xD10BCC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPHOHBPJHD_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPHOHBPJHD_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnWaiting = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OnWaiting { static constexpr ::std::uintptr_t rva = 0xD10BDD0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnWaiting"; using Fn = Fn_OnWaiting; };
    ::System::Void OnWaiting(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPHOHBPJHD_ONWAITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPHOHBPJHD_ONWAITING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnWaiting(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0xD10BFB0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPHOHBPJHD_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPHOHBPJHD_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_OnExecuting = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OnExecuting { static constexpr ::std::uintptr_t rva = 0xD10C360u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnExecuting"; using Fn = Fn_OnExecuting; };
    ::System::Void OnExecuting(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPHOHBPJHD_ONEXECUTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPHOHBPJHD_ONEXECUTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecuting(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xD10C5E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPHOHBPJHD_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPHOHBPJHD_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancel { static constexpr ::std::uintptr_t rva = 0xD10C6F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnCancel"; using Fn = Fn_OnCancel; };
    ::System::Void OnCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPHOHBPJHD_ONCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPHOHBPJHD_ONCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBPHOHBPJHD) == 0x40, "PBPHOHBPJHD size mismatch");
static_assert(offsetof(PBPHOHBPJHD, JJAFBMEKPKH) == 0x30, "PBPHOHBPJHD.JJAFBMEKPKH offset mismatch");
static_assert(offsetof(PBPHOHBPJHD, PFJJIEBFFNL) == 0x38, "PBPHOHBPJHD.PFJJIEBFFNL offset mismatch");
UNITYSDK_DIAG_POP
