#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define PMFKLNKNKDA_CTOR_OFFSET UNITYSDK_OFFSET(0xD4760D0)
#define PMFKLNKNKDA_MPONJLCNNDI_OFFSET UNITYSDK_OFFSET(0xD4756B0)
#define PMFKLNKNKDA_MKBKFBFOBIE_OFFSET UNITYSDK_OFFSET(0xD4758E0)
#define PMFKLNKNKDA_BBCKCIKPBAA_OFFSET UNITYSDK_OFFSET(0xD475980)
#define PMFKLNKNKDA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD475A60)
#define PMFKLNKNKDA_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xD475AF0)
#define PMFKLNKNKDA_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD475B60)
#define PMFKLNKNKDA_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD475BE0)
#define PMFKLNKNKDA_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xD475C40)
#define PMFKLNKNKDA_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xD475C80)
#define PMFKLNKNKDA_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xD475CE0)
#define PMFKLNKNKDA_TICK_OFFSET UNITYSDK_OFFSET(0xD475D40)
#define PMFKLNKNKDA_JJINILFDJOF_OFFSET UNITYSDK_OFFSET(0xD475860)

namespace offsets {
struct PMFKLNKNKDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74084u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCKKDGAGPFJ = 0x38u;
    static constexpr ::std::size_t kField_IAJLHLMPCHP = 0x40u;
    static constexpr ::std::size_t kField_EHBPPKMJPBD = 0x48u;
    static constexpr ::std::size_t kField_FAKAEHGECFB = 0x50u;
    static constexpr ::std::size_t kField_ABBBKLNONAN = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4760D0u;
    static constexpr ::std::uintptr_t kRva_MPONJLCNNDI = 0xD4756B0u;
    static constexpr ::std::uintptr_t kRva_MKBKFBFOBIE = 0xD4758E0u;
    static constexpr ::std::uintptr_t kRva_BBCKCIKPBAA = 0xD475980u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD475A60u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xD475AF0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xD475B60u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xD475BE0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xD475C40u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xD475C80u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xD475CE0u;
    static constexpr int kSlot_MHFNJCLKNMG = 27;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD475D40u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_JJINILFDJOF = 0xD475860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMFKLNKNKDA_TypeDefinitionIndex = 74084u;
#pragma pack(push, 1)
class PMFKLNKNKDA : public ::RPG::Client::TABehaviorBase {
public:
    ::RPG::Client::DialogEmitterBehavior* KCKKDGAGPFJ; // 0x38
    ::RPG::Client::DialogEmitterMonoPlugin* IAJLHLMPCHP; // 0x40
    ::Il2CppList<::RPG::Client::DialogEmitterBehavior__DialogData*>* EHBPPKMJPBD; // 0x48
    ::System::Single FAKAEHGECFB; // 0x50
    ::System::Int32 ABBBKLNONAN; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4760D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPONJLCNNDI = ::RPG::Client::DialogEmitterMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_MPONJLCNNDI { static constexpr ::std::uintptr_t rva = 0xD4756B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPONJLCNNDI"; using Fn = Fn_MPONJLCNNDI; };
    ::RPG::Client::DialogEmitterMonoPlugin* MPONJLCNNDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_MPONJLCNNDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DialogEmitterMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_MPONJLCNNDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKBKFBFOBIE = ::RPG::Client::DialogEmitterBehavior* (*)(void*, const ::MethodInfo*);
    struct Hook_MKBKFBFOBIE { static constexpr ::std::uintptr_t rva = 0xD4758E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBKFBFOBIE"; using Fn = Fn_MKBKFBFOBIE; };
    ::RPG::Client::DialogEmitterBehavior* MKBKFBFOBIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_MKBKFBFOBIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DialogEmitterBehavior* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_MKBKFBFOBIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBCKCIKPBAA = ::Il2CppList<::RPG::Client::DialogEmitterBehavior__DialogData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BBCKCIKPBAA { static constexpr ::std::uintptr_t rva = 0xD475980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBCKCIKPBAA"; using Fn = Fn_BBCKCIKPBAA; };
    ::Il2CppList<::RPG::Client::DialogEmitterBehavior__DialogData*>* BBCKCIKPBAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_BBCKCIKPBAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DialogEmitterBehavior__DialogData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_BBCKCIKPBAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD475A60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xD475AF0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xD475B60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xD475BE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xD475C40u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xD475C80u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xD475CE0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD475D40u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_JJINILFDJOF = ::RPG::Client::DialogEmitterControllerMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_JJINILFDJOF { static constexpr ::std::uintptr_t rva = 0xD475860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJINILFDJOF"; using Fn = Fn_JJINILFDJOF; };
    ::RPG::Client::DialogEmitterControllerMonoPlugin* JJINILFDJOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFKLNKNKDA_JJINILFDJOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DialogEmitterControllerMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFKLNKNKDA_JJINILFDJOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMFKLNKNKDA) == 0x58, "PMFKLNKNKDA size mismatch");
static_assert(offsetof(PMFKLNKNKDA, KCKKDGAGPFJ) == 0x38, "PMFKLNKNKDA.KCKKDGAGPFJ offset mismatch");
static_assert(offsetof(PMFKLNKNKDA, IAJLHLMPCHP) == 0x40, "PMFKLNKNKDA.IAJLHLMPCHP offset mismatch");
static_assert(offsetof(PMFKLNKNKDA, EHBPPKMJPBD) == 0x48, "PMFKLNKNKDA.EHBPPKMJPBD offset mismatch");
static_assert(offsetof(PMFKLNKNKDA, FAKAEHGECFB) == 0x50, "PMFKLNKNKDA.FAKAEHGECFB offset mismatch");
static_assert(offsetof(PMFKLNKNKDA, ABBBKLNONAN) == 0x54, "PMFKLNKNKDA.ABBBKLNONAN offset mismatch");
UNITYSDK_DIAG_POP
