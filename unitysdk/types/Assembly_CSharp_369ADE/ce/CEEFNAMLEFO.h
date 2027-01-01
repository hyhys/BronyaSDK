#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define CEEFNAMLEFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB09B50)
#define CEEFNAMLEFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB09D80)
#define CEEFNAMLEFO_TICK_OFFSET UNITYSDK_OFFSET(0xDB0A0F0)
#define CEEFNAMLEFO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDB0A2B0)
#define CEEFNAMLEFO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xDB0A060)
#define CEEFNAMLEFO_ICINBCIPBOK_OFFSET UNITYSDK_OFFSET(0xDB0A480)
#define CEEFNAMLEFO_DAFEDCJFJIJ_OFFSET UNITYSDK_OFFSET(0xDB0B260)
#define CEEFNAMLEFO_INJAFKILCKC_OFFSET UNITYSDK_OFFSET(0xDB0B490)

namespace offsets {
struct CEEFNAMLEFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55187u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANCNIBMHPLD = 0x18u;
    static constexpr ::std::size_t kField_APMBCDPOPAJ = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB09B50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB09D80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDB0A0F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDB0A2B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xDB0A060u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_ICINBCIPBOK = 0xDB0A480u;
    static constexpr ::std::uintptr_t kRva_DAFEDCJFJIJ = 0xDB0B260u;
    static constexpr ::std::uintptr_t kRva_INJAFKILCKC = 0xDB0B490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEEFNAMLEFO_TypeDefinitionIndex = 55187u;
#pragma pack(push, 1)
class CEEFNAMLEFO : public ::GELIALJDFBL {
public:
    using MPMNHDNBCEK = ::CEEFNAMLEFO__MPMNHDNBCEK;
    using GenericValue_1 = ::CEEFNAMLEFO__GenericValue_1;
    ::Il2CppList<::KFELGAIGHAP*>* ANCNIBMHPLD; // 0x18
    ::KFELGAIGHAP* APMBCDPOPAJ; // 0x20
    ::RPG::GameCore::GenericSwitchCase* IGHAHBNLIJA; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::MJKLAEILHPK OLMFJLICIIA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GenericSwitchCase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB09B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GenericSwitchCase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEFNAMLEFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GenericSwitchCase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEFNAMLEFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB09D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEFNAMLEFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEFNAMLEFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDB0A0F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEFNAMLEFO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEFNAMLEFO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDB0A2B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEFNAMLEFO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEFNAMLEFO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xDB0A060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEFNAMLEFO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEFNAMLEFO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ICINBCIPBOK = ::CEEFNAMLEFO__MPMNHDNBCEK* (*)(void*, ::RPG::GameCore::SwitchRefBase*, const ::MethodInfo*);
    struct Hook_ICINBCIPBOK { static constexpr ::std::uintptr_t rva = 0xDB0A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICINBCIPBOK"; using Fn = Fn_ICINBCIPBOK; };
    ::CEEFNAMLEFO__MPMNHDNBCEK* ICINBCIPBOK(::RPG::GameCore::SwitchRefBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEFNAMLEFO_ICINBCIPBOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEFNAMLEFO__MPMNHDNBCEK* (*)(void*, ::RPG::GameCore::SwitchRefBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEFNAMLEFO_ICINBCIPBOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAFEDCJFJIJ = ::CEEFNAMLEFO__MPMNHDNBCEK* (*)(void*, ::RPG::GameCore::CaseContainerBase*, const ::MethodInfo*);
    struct Hook_DAFEDCJFJIJ { static constexpr ::std::uintptr_t rva = 0xDB0B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFEDCJFJIJ"; using Fn = Fn_DAFEDCJFJIJ; };
    ::CEEFNAMLEFO__MPMNHDNBCEK* DAFEDCJFJIJ(::RPG::GameCore::CaseContainerBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEFNAMLEFO_DAFEDCJFJIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEFNAMLEFO__MPMNHDNBCEK* (*)(void*, ::RPG::GameCore::CaseContainerBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEFNAMLEFO_DAFEDCJFJIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INJAFKILCKC = ::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_INJAFKILCKC { static constexpr ::std::uintptr_t rva = 0xDB0B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJAFKILCKC"; using Fn = Fn_INJAFKILCKC; };
    ::System::Void INJAFKILCKC(::KFELGAIGHAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEFNAMLEFO_INJAFKILCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEFNAMLEFO_INJAFKILCKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEEFNAMLEFO) == 0x68, "CEEFNAMLEFO size mismatch");
static_assert(offsetof(CEEFNAMLEFO, ANCNIBMHPLD) == 0x18, "CEEFNAMLEFO.ANCNIBMHPLD offset mismatch");
static_assert(offsetof(CEEFNAMLEFO, APMBCDPOPAJ) == 0x20, "CEEFNAMLEFO.APMBCDPOPAJ offset mismatch");
static_assert(offsetof(CEEFNAMLEFO, IGHAHBNLIJA) == 0x28, "CEEFNAMLEFO.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(CEEFNAMLEFO, DDDNLILNMKA) == 0x30, "CEEFNAMLEFO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CEEFNAMLEFO, OLMFJLICIIA) == 0x38, "CEEFNAMLEFO.OLMFJLICIIA offset mismatch");
UNITYSDK_DIAG_POP
