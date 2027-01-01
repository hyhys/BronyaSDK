#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FHJPCAPBGGC_CTOR_OFFSET UNITYSDK_OFFSET(0x171D2800)
#define FHJPCAPBGGC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171D2810)
#define FHJPCAPBGGC_HNDFBOPMHCK_OFFSET UNITYSDK_OFFSET(0x171D2860)
#define FHJPCAPBGGC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171D2950)
#define FHJPCAPBGGC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x171D2F30)
#define FHJPCAPBGGC_TICK_OFFSET UNITYSDK_OFFSET(0x171D2F80)
#define FHJPCAPBGGC_ABMGFACNKON_OFFSET UNITYSDK_OFFSET(0x171D3000)
#define FHJPCAPBGGC_KLGDGEBEKLA_OFFSET UNITYSDK_OFFSET(0x171D2E80)
#define FHJPCAPBGGC_FKKJFPHCJBD_OFFSET UNITYSDK_OFFSET(0x171D28C0)
#define FHJPCAPBGGC_HJGNKBECCBF_OFFSET UNITYSDK_OFFSET(0x171D2AE0)

namespace offsets {
struct FHJPCAPBGGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55561u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_MELBABBNCIL = 0x28u;
    static constexpr ::std::size_t kField_DOCIDMKAAGA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171D2800u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171D2810u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HNDFBOPMHCK = 0x171D2860u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x171D2950u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x171D2F30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x171D2F80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ABMGFACNKON = 0x171D3000u;
    static constexpr ::std::uintptr_t kRva_KLGDGEBEKLA = 0x171D2E80u;
    static constexpr ::std::uintptr_t kRva_FKKJFPHCJBD = 0x171D28C0u;
    static constexpr ::std::uintptr_t kRva_HJGNKBECCBF = 0x171D2AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHJPCAPBGGC_TypeDefinitionIndex = 55561u;
#pragma pack(push, 1)
class FHJPCAPBGGC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ShowFuncBtn* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::NotifyShowFuncBtnParam* MELBABBNCIL; // 0x28
    ::System::Boolean DOCIDMKAAGA; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowFuncBtn*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171D2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowFuncBtn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJPCAPBGGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowFuncBtn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJPCAPBGGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171D2810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJPCAPBGGC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJPCAPBGGC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HNDFBOPMHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNDFBOPMHCK { static constexpr ::std::uintptr_t rva = 0x171D2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNDFBOPMHCK"; using Fn = Fn_HNDFBOPMHCK; };
    ::System::Void HNDFBOPMHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJPCAPBGGC_HNDFBOPMHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJPCAPBGGC_HNDFBOPMHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x171D2950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJPCAPBGGC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJPCAPBGGC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x171D2F30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJPCAPBGGC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJPCAPBGGC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x171D2F80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJPCAPBGGC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJPCAPBGGC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ABMGFACNKON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABMGFACNKON { static constexpr ::std::uintptr_t rva = 0x171D3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABMGFACNKON"; using Fn = Fn_ABMGFACNKON; };
    ::System::Void ABMGFACNKON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJPCAPBGGC_ABMGFACNKON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJPCAPBGGC_ABMGFACNKON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLGDGEBEKLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLGDGEBEKLA { static constexpr ::std::uintptr_t rva = 0x171D2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLGDGEBEKLA"; using Fn = Fn_KLGDGEBEKLA; };
    ::System::Void KLGDGEBEKLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJPCAPBGGC_KLGDGEBEKLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJPCAPBGGC_KLGDGEBEKLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKKJFPHCJBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKKJFPHCJBD { static constexpr ::std::uintptr_t rva = 0x171D28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKJFPHCJBD"; using Fn = Fn_FKKJFPHCJBD; };
    ::System::Void FKKJFPHCJBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJPCAPBGGC_FKKJFPHCJBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJPCAPBGGC_FKKJFPHCJBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJGNKBECCBF = ::RPG::GameCore::NotifyShowFuncBtnParam* (*)(void*, const ::MethodInfo*);
    struct Hook_HJGNKBECCBF { static constexpr ::std::uintptr_t rva = 0x171D2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJGNKBECCBF"; using Fn = Fn_HJGNKBECCBF; };
    ::RPG::GameCore::NotifyShowFuncBtnParam* HJGNKBECCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHJPCAPBGGC_HJGNKBECCBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NotifyShowFuncBtnParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHJPCAPBGGC_HJGNKBECCBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHJPCAPBGGC) == 0x38, "FHJPCAPBGGC size mismatch");
static_assert(offsetof(FHJPCAPBGGC, DDDNLILNMKA) == 0x18, "FHJPCAPBGGC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FHJPCAPBGGC, OFKGLJOAMLD) == 0x20, "FHJPCAPBGGC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FHJPCAPBGGC, MELBABBNCIL) == 0x28, "FHJPCAPBGGC.MELBABBNCIL offset mismatch");
static_assert(offsetof(FHJPCAPBGGC, DOCIDMKAAGA) == 0x30, "FHJPCAPBGGC.DOCIDMKAAGA offset mismatch");
UNITYSDK_DIAG_POP
