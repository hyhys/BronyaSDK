#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindState.h"

#define LBCJAFFAKPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC5BE420)
#define LBCJAFFAKPO_LBLDHMDICMP_OFFSET UNITYSDK_OFFSET(0xC5BDB90)
#define LBCJAFFAKPO_CLEAR_OFFSET UNITYSDK_OFFSET(0xC5BDD60)
#define LBCJAFFAKPO_IHKPOLCCPPL_OFFSET UNITYSDK_OFFSET(0xC5BDE10)
#define LBCJAFFAKPO_AJKLODBHJNC_OFFSET UNITYSDK_OFFSET(0xC5BE200)
#define LBCJAFFAKPO_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xC5BE250)
#define LBCJAFFAKPO_MONODNDCLJI_OFFSET UNITYSDK_OFFSET(0xC5BE2F0)
#define LBCJAFFAKPO_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0xC5BE390)
#define LBCJAFFAKPO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC5BE3E0)

namespace offsets {
struct LBCJAFFAKPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63339u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABLGIJMIFBI = 0x10u;
    static constexpr ::std::size_t kField_EPMPEFJBAPM = 0x18u;
    static constexpr ::std::size_t kField_CNDJDPHMHNK = 0x20u;
    static constexpr ::std::size_t kField_PPNPFHEGGCI = 0x24u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x28u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x2Cu;
    static constexpr ::std::size_t kField_GNFOLMAJLBH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5BE420u;
    static constexpr ::std::uintptr_t kRva_LBLDHMDICMP = 0xC5BDB90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC5BDD60u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_IHKPOLCCPPL = 0xC5BDE10u;
    static constexpr int kSlot_IHKPOLCCPPL = 4;
    static constexpr ::std::uintptr_t kRva_AJKLODBHJNC = 0xC5BE200u;
    static constexpr int kSlot_AJKLODBHJNC = 5;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xC5BE250u;
    static constexpr int kSlot_OHMHJFANEIF = 6;
    static constexpr ::std::uintptr_t kRva_MONODNDCLJI = 0xC5BE2F0u;
    static constexpr int kSlot_MONODNDCLJI = 7;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0xC5BE390u;
    static constexpr int kSlot_HDOFEPFEOEB = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC5BE3E0u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBCJAFFAKPO_TypeDefinitionIndex = 63339u;
#pragma pack(push, 1)
class LBCJAFFAKPO : public ::Il2CppObject {
public:
    ::GMMEANMBFIK* ABLGIJMIFBI; // 0x10
    ::BNGHOKMIDGD* EPMPEFJBAPM; // 0x18
    ::System::Single CNDJDPHMHNK; // 0x20
    ::RPG::GameCore::TimeRewindState PPNPFHEGGCI; // 0x24
    ::System::Single HBDJCFFDGDD; // 0x28
    ::System::Single KBDPMBDJIOF; // 0x2C
    ::System::Boolean GNFOLMAJLBH; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5BE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCJAFFAKPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCJAFFAKPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBLDHMDICMP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::BNGHOKMIDGD*, ::System::Single, ::System::Single, ::RPG::GameCore::VCameraShakeV2*, ::RPG::GameCore::VCameraOverrideShakeV2*, const ::MethodInfo*);
    struct Hook_LBLDHMDICMP { static constexpr ::std::uintptr_t rva = 0xC5BDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBLDHMDICMP"; using Fn = Fn_LBLDHMDICMP; };
    ::System::Void LBLDHMDICMP(::RPG::GameCore::GameEntity* a1, ::BNGHOKMIDGD* a2, ::System::Single a3, ::System::Single a4, ::RPG::GameCore::VCameraShakeV2* a5, ::RPG::GameCore::VCameraOverrideShakeV2* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCJAFFAKPO_LBLDHMDICMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::BNGHOKMIDGD*, ::System::Single, ::System::Single, ::RPG::GameCore::VCameraShakeV2*, ::RPG::GameCore::VCameraOverrideShakeV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCJAFFAKPO_LBLDHMDICMP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC5BDD60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCJAFFAKPO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCJAFFAKPO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IHKPOLCCPPL = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_IHKPOLCCPPL { static constexpr ::std::uintptr_t rva = 0xC5BDE10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IHKPOLCCPPL"; using Fn = Fn_IHKPOLCCPPL; };
    ::System::Void IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCJAFFAKPO_IHKPOLCCPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCJAFFAKPO_IHKPOLCCPPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_AJKLODBHJNC = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_AJKLODBHJNC { static constexpr ::std::uintptr_t rva = 0xC5BE200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AJKLODBHJNC"; using Fn = Fn_AJKLODBHJNC; };
    ::System::Void AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCJAFFAKPO_AJKLODBHJNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCJAFFAKPO_AJKLODBHJNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xC5BE250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCJAFFAKPO_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCJAFFAKPO_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHMHJFANEIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MONODNDCLJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MONODNDCLJI { static constexpr ::std::uintptr_t rva = 0xC5BE2F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MONODNDCLJI"; using Fn = Fn_MONODNDCLJI; };
    ::System::Void MONODNDCLJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCJAFFAKPO_MONODNDCLJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCJAFFAKPO_MONODNDCLJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MONODNDCLJI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0xC5BE390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCJAFFAKPO_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCJAFFAKPO_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC5BE3E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCJAFFAKPO_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCJAFFAKPO_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBCJAFFAKPO) == 0x38, "LBCJAFFAKPO size mismatch");
static_assert(offsetof(LBCJAFFAKPO, ABLGIJMIFBI) == 0x10, "LBCJAFFAKPO.ABLGIJMIFBI offset mismatch");
static_assert(offsetof(LBCJAFFAKPO, EPMPEFJBAPM) == 0x18, "LBCJAFFAKPO.EPMPEFJBAPM offset mismatch");
static_assert(offsetof(LBCJAFFAKPO, CNDJDPHMHNK) == 0x20, "LBCJAFFAKPO.CNDJDPHMHNK offset mismatch");
static_assert(offsetof(LBCJAFFAKPO, PPNPFHEGGCI) == 0x24, "LBCJAFFAKPO.PPNPFHEGGCI offset mismatch");
static_assert(offsetof(LBCJAFFAKPO, HBDJCFFDGDD) == 0x28, "LBCJAFFAKPO.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(LBCJAFFAKPO, KBDPMBDJIOF) == 0x2C, "LBCJAFFAKPO.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(LBCJAFFAKPO, GNFOLMAJLBH) == 0x30, "LBCJAFFAKPO.GNFOLMAJLBH offset mismatch");
UNITYSDK_DIAG_POP
