#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindState.h"

#define OIMDPBMAIJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8C470)
#define OIMDPBMAIJJ_PGDJOIFCKLB_OFFSET UNITYSDK_OFFSET(0xCF8BE50)
#define OIMDPBMAIJJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF8BFB0)
#define OIMDPBMAIJJ_IHKPOLCCPPL_OFFSET UNITYSDK_OFFSET(0xCF8C060)
#define OIMDPBMAIJJ_AJKLODBHJNC_OFFSET UNITYSDK_OFFSET(0xCF8C1B0)
#define OIMDPBMAIJJ_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xCF8C220)
#define OIMDPBMAIJJ_MONODNDCLJI_OFFSET UNITYSDK_OFFSET(0xCF8C340)
#define OIMDPBMAIJJ_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0xCF8C3E0)
#define OIMDPBMAIJJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCF8C430)
#define OIMDPBMAIJJ_MNKMIOIJPCH_OFFSET UNITYSDK_OFFSET(0xCF8C2B0)

namespace offsets {
struct OIMDPBMAIJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63336u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPMPEFJBAPM = 0x10u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x18u;
    static constexpr ::std::size_t kField_BHNDHEGIJOO = 0x20u;
    static constexpr ::std::size_t kField_PPNPFHEGGCI = 0x28u;
    static constexpr ::std::size_t kField_MCAPIAKDMAA = 0x2Cu;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x30u;
    static constexpr ::std::size_t kField_CNDJDPHMHNK = 0x34u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8C470u;
    static constexpr ::std::uintptr_t kRva_PGDJOIFCKLB = 0xCF8BE50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCF8BFB0u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_IHKPOLCCPPL = 0xCF8C060u;
    static constexpr int kSlot_IHKPOLCCPPL = 4;
    static constexpr ::std::uintptr_t kRva_AJKLODBHJNC = 0xCF8C1B0u;
    static constexpr int kSlot_AJKLODBHJNC = 5;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xCF8C220u;
    static constexpr int kSlot_OHMHJFANEIF = 6;
    static constexpr ::std::uintptr_t kRva_MONODNDCLJI = 0xCF8C340u;
    static constexpr int kSlot_MONODNDCLJI = 7;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0xCF8C3E0u;
    static constexpr int kSlot_HDOFEPFEOEB = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCF8C430u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_MNKMIOIJPCH = 0xCF8C2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIMDPBMAIJJ_TypeDefinitionIndex = 63336u;
#pragma pack(push, 1)
class OIMDPBMAIJJ : public ::Il2CppObject {
public:
    ::BNGHOKMIDGD* EPMPEFJBAPM; // 0x10
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x18
    ::GKEDJANMOBM* BHNDHEGIJOO; // 0x20
    ::RPG::GameCore::TimeRewindState PPNPFHEGGCI; // 0x28
    ::System::Boolean MCAPIAKDMAA; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single KBDPMBDJIOF; // 0x30
    ::System::Single CNDJDPHMHNK; // 0x34
    ::System::Single HBDJCFFDGDD; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMDPBMAIJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMDPBMAIJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGDJOIFCKLB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::BNGHOKMIDGD*, ::RPG::GameCore::TimeRewindAudioConfig*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PGDJOIFCKLB { static constexpr ::std::uintptr_t rva = 0xCF8BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGDJOIFCKLB"; using Fn = Fn_PGDJOIFCKLB; };
    ::System::Void PGDJOIFCKLB(::RPG::GameCore::GameEntity* a1, ::BNGHOKMIDGD* a2, ::RPG::GameCore::TimeRewindAudioConfig* a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMDPBMAIJJ_PGDJOIFCKLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::BNGHOKMIDGD*, ::RPG::GameCore::TimeRewindAudioConfig*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMDPBMAIJJ_PGDJOIFCKLB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCF8BFB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMDPBMAIJJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMDPBMAIJJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IHKPOLCCPPL = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_IHKPOLCCPPL { static constexpr ::std::uintptr_t rva = 0xCF8C060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IHKPOLCCPPL"; using Fn = Fn_IHKPOLCCPPL; };
    ::System::Void IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMDPBMAIJJ_IHKPOLCCPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMDPBMAIJJ_IHKPOLCCPPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_AJKLODBHJNC = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_AJKLODBHJNC { static constexpr ::std::uintptr_t rva = 0xCF8C1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AJKLODBHJNC"; using Fn = Fn_AJKLODBHJNC; };
    ::System::Void AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMDPBMAIJJ_AJKLODBHJNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMDPBMAIJJ_AJKLODBHJNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xCF8C220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMDPBMAIJJ_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMDPBMAIJJ_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHMHJFANEIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MONODNDCLJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MONODNDCLJI { static constexpr ::std::uintptr_t rva = 0xCF8C340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MONODNDCLJI"; using Fn = Fn_MONODNDCLJI; };
    ::System::Void MONODNDCLJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMDPBMAIJJ_MONODNDCLJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMDPBMAIJJ_MONODNDCLJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MONODNDCLJI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0xCF8C3E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMDPBMAIJJ_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMDPBMAIJJ_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCF8C430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMDPBMAIJJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMDPBMAIJJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MNKMIOIJPCH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MNKMIOIJPCH { static constexpr ::std::uintptr_t rva = 0xCF8C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNKMIOIJPCH"; using Fn = Fn_MNKMIOIJPCH; };
    ::System::Void MNKMIOIJPCH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMDPBMAIJJ_MNKMIOIJPCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMDPBMAIJJ_MNKMIOIJPCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIMDPBMAIJJ) == 0x40, "OIMDPBMAIJJ size mismatch");
static_assert(offsetof(OIMDPBMAIJJ, EPMPEFJBAPM) == 0x10, "OIMDPBMAIJJ.EPMPEFJBAPM offset mismatch");
static_assert(offsetof(OIMDPBMAIJJ, ICHEDAEHEBG) == 0x18, "OIMDPBMAIJJ.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(OIMDPBMAIJJ, BHNDHEGIJOO) == 0x20, "OIMDPBMAIJJ.BHNDHEGIJOO offset mismatch");
static_assert(offsetof(OIMDPBMAIJJ, PPNPFHEGGCI) == 0x28, "OIMDPBMAIJJ.PPNPFHEGGCI offset mismatch");
static_assert(offsetof(OIMDPBMAIJJ, MCAPIAKDMAA) == 0x2C, "OIMDPBMAIJJ.MCAPIAKDMAA offset mismatch");
static_assert(offsetof(OIMDPBMAIJJ, KBDPMBDJIOF) == 0x30, "OIMDPBMAIJJ.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(OIMDPBMAIJJ, CNDJDPHMHNK) == 0x34, "OIMDPBMAIJJ.CNDJDPHMHNK offset mismatch");
static_assert(offsetof(OIMDPBMAIJJ, HBDJCFFDGDD) == 0x38, "OIMDPBMAIJJ.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
