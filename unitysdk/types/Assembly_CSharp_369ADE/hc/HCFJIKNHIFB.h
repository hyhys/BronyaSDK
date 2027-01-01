#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCFJIKNHIFB_CTOR_OFFSET UNITYSDK_OFFSET(0x176C63E0)
#define HCFJIKNHIFB_EICIBKHOECO_OFFSET UNITYSDK_OFFSET(0x176C5FD0)
#define HCFJIKNHIFB_CLEAR_OFFSET UNITYSDK_OFFSET(0x176C6040)
#define HCFJIKNHIFB_IHKPOLCCPPL_OFFSET UNITYSDK_OFFSET(0x176C6090)
#define HCFJIKNHIFB_AJKLODBHJNC_OFFSET UNITYSDK_OFFSET(0x176C60F0)
#define HCFJIKNHIFB_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x176C6140)
#define HCFJIKNHIFB_MONODNDCLJI_OFFSET UNITYSDK_OFFSET(0x176C6180)
#define HCFJIKNHIFB_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0x176C61C0)
#define HCFJIKNHIFB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x176C6220)
#define HCFJIKNHIFB_NODGFNIECHM_OFFSET UNITYSDK_OFFSET(0x176C6260)
#define HCFJIKNHIFB_CPMHLMGBACH_OFFSET UNITYSDK_OFFSET(0x176C62C0)

namespace offsets {
struct HCFJIKNHIFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63348u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_AIGNMECODDJ = 0x18u;
    static constexpr ::std::size_t kField_PIKFJLPGJJF = 0x20u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176C63E0u;
    static constexpr ::std::uintptr_t kRva_EICIBKHOECO = 0x176C5FD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x176C6040u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_IHKPOLCCPPL = 0x176C6090u;
    static constexpr int kSlot_IHKPOLCCPPL = 4;
    static constexpr ::std::uintptr_t kRva_AJKLODBHJNC = 0x176C60F0u;
    static constexpr int kSlot_AJKLODBHJNC = 5;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x176C6140u;
    static constexpr int kSlot_OHMHJFANEIF = 6;
    static constexpr ::std::uintptr_t kRva_MONODNDCLJI = 0x176C6180u;
    static constexpr int kSlot_MONODNDCLJI = 7;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0x176C61C0u;
    static constexpr int kSlot_HDOFEPFEOEB = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x176C6220u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_NODGFNIECHM = 0x176C6260u;
    static constexpr ::std::uintptr_t kRva_CPMHLMGBACH = 0x176C62C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCFJIKNHIFB_TypeDefinitionIndex = 63348u;
#pragma pack(push, 1)
class HCFJIKNHIFB : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::RPG::Client::EntityTimelineControlNode* AIGNMECODDJ; // 0x18
    ::System::Single PIKFJLPGJJF; // 0x20
    ::System::Single KBDPMBDJIOF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176C63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EICIBKHOECO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::Client::EntityTimelineControlNode*, const ::MethodInfo*);
    struct Hook_EICIBKHOECO { static constexpr ::std::uintptr_t rva = 0x176C5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICIBKHOECO"; using Fn = Fn_EICIBKHOECO; };
    ::System::Void EICIBKHOECO(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::RPG::Client::EntityTimelineControlNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_EICIBKHOECO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::RPG::Client::EntityTimelineControlNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_EICIBKHOECO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x176C6040u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IHKPOLCCPPL = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_IHKPOLCCPPL { static constexpr ::std::uintptr_t rva = 0x176C6090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IHKPOLCCPPL"; using Fn = Fn_IHKPOLCCPPL; };
    ::System::Void IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_IHKPOLCCPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_IHKPOLCCPPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_AJKLODBHJNC = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_AJKLODBHJNC { static constexpr ::std::uintptr_t rva = 0x176C60F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AJKLODBHJNC"; using Fn = Fn_AJKLODBHJNC; };
    ::System::Void AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_AJKLODBHJNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_AJKLODBHJNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x176C6140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHMHJFANEIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MONODNDCLJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MONODNDCLJI { static constexpr ::std::uintptr_t rva = 0x176C6180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MONODNDCLJI"; using Fn = Fn_MONODNDCLJI; };
    ::System::Void MONODNDCLJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_MONODNDCLJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_MONODNDCLJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MONODNDCLJI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0x176C61C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x176C6220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NODGFNIECHM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NODGFNIECHM { static constexpr ::std::uintptr_t rva = 0x176C6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODGFNIECHM"; using Fn = Fn_NODGFNIECHM; };
    ::System::Single NODGFNIECHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_NODGFNIECHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_NODGFNIECHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPMHLMGBACH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CPMHLMGBACH { static constexpr ::std::uintptr_t rva = 0x176C62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPMHLMGBACH"; using Fn = Fn_CPMHLMGBACH; };
    ::System::Single CPMHLMGBACH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFJIKNHIFB_CPMHLMGBACH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFJIKNHIFB_CPMHLMGBACH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCFJIKNHIFB) == 0x28, "HCFJIKNHIFB size mismatch");
static_assert(offsetof(HCFJIKNHIFB, ICHEDAEHEBG) == 0x10, "HCFJIKNHIFB.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(HCFJIKNHIFB, AIGNMECODDJ) == 0x18, "HCFJIKNHIFB.AIGNMECODDJ offset mismatch");
static_assert(offsetof(HCFJIKNHIFB, PIKFJLPGJJF) == 0x20, "HCFJIKNHIFB.PIKFJLPGJJF offset mismatch");
static_assert(offsetof(HCFJIKNHIFB, KBDPMBDJIOF) == 0x24, "HCFJIKNHIFB.KBDPMBDJIOF offset mismatch");
UNITYSDK_DIAG_POP
