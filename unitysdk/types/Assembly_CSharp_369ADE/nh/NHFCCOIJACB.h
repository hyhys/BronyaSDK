#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindState.h"

#define NHFCCOIJACB_CTOR_OFFSET UNITYSDK_OFFSET(0xCC44F90)
#define NHFCCOIJACB_EICIBKHOECO_OFFSET UNITYSDK_OFFSET(0xCC44B80)
#define NHFCCOIJACB_CLEAR_OFFSET UNITYSDK_OFFSET(0xCC44BF0)
#define NHFCCOIJACB_IHKPOLCCPPL_OFFSET UNITYSDK_OFFSET(0xCC44C50)
#define NHFCCOIJACB_AJKLODBHJNC_OFFSET UNITYSDK_OFFSET(0xCC44E30)
#define NHFCCOIJACB_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xCC44E80)
#define NHFCCOIJACB_MONODNDCLJI_OFFSET UNITYSDK_OFFSET(0xCC44EC0)
#define NHFCCOIJACB_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0xCC44F00)
#define NHFCCOIJACB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCC44F50)

namespace offsets {
struct NHFCCOIJACB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63346u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNBIKJLEHMH = 0x10u;
    static constexpr ::std::size_t kField_PPNPFHEGGCI = 0x18u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x1Cu;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x20u;
    static constexpr ::std::size_t kField_CNDJDPHMHNK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC44F90u;
    static constexpr ::std::uintptr_t kRva_EICIBKHOECO = 0xCC44B80u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCC44BF0u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_IHKPOLCCPPL = 0xCC44C50u;
    static constexpr int kSlot_IHKPOLCCPPL = 4;
    static constexpr ::std::uintptr_t kRva_AJKLODBHJNC = 0xCC44E30u;
    static constexpr int kSlot_AJKLODBHJNC = 5;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xCC44E80u;
    static constexpr int kSlot_OHMHJFANEIF = 6;
    static constexpr ::std::uintptr_t kRva_MONODNDCLJI = 0xCC44EC0u;
    static constexpr int kSlot_MONODNDCLJI = 7;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0xCC44F00u;
    static constexpr int kSlot_HDOFEPFEOEB = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCC44F50u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHFCCOIJACB_TypeDefinitionIndex = 63346u;
#pragma pack(push, 1)
class NHFCCOIJACB : public ::Il2CppObject {
public:
    ::RPG::Client::BaseShaderPropertyTransition* KNBIKJLEHMH; // 0x10
    ::RPG::GameCore::TimeRewindState PPNPFHEGGCI; // 0x18
    ::System::Single HBDJCFFDGDD; // 0x1C
    ::System::Single KBDPMBDJIOF; // 0x20
    ::System::Single CNDJDPHMHNK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC44F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFCCOIJACB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFCCOIJACB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EICIBKHOECO = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EICIBKHOECO { static constexpr ::std::uintptr_t rva = 0xCC44B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICIBKHOECO"; using Fn = Fn_EICIBKHOECO; };
    ::System::Void EICIBKHOECO(::System::Single a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFCCOIJACB_EICIBKHOECO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFCCOIJACB_EICIBKHOECO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCC44BF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFCCOIJACB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFCCOIJACB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IHKPOLCCPPL = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_IHKPOLCCPPL { static constexpr ::std::uintptr_t rva = 0xCC44C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IHKPOLCCPPL"; using Fn = Fn_IHKPOLCCPPL; };
    ::System::Void IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFCCOIJACB_IHKPOLCCPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFCCOIJACB_IHKPOLCCPPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_AJKLODBHJNC = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_AJKLODBHJNC { static constexpr ::std::uintptr_t rva = 0xCC44E30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AJKLODBHJNC"; using Fn = Fn_AJKLODBHJNC; };
    ::System::Void AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFCCOIJACB_AJKLODBHJNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFCCOIJACB_AJKLODBHJNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xCC44E80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFCCOIJACB_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFCCOIJACB_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHMHJFANEIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MONODNDCLJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MONODNDCLJI { static constexpr ::std::uintptr_t rva = 0xCC44EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MONODNDCLJI"; using Fn = Fn_MONODNDCLJI; };
    ::System::Void MONODNDCLJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFCCOIJACB_MONODNDCLJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFCCOIJACB_MONODNDCLJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MONODNDCLJI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0xCC44F00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFCCOIJACB_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFCCOIJACB_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCC44F50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFCCOIJACB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFCCOIJACB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHFCCOIJACB) == 0x28, "NHFCCOIJACB size mismatch");
static_assert(offsetof(NHFCCOIJACB, KNBIKJLEHMH) == 0x10, "NHFCCOIJACB.KNBIKJLEHMH offset mismatch");
static_assert(offsetof(NHFCCOIJACB, PPNPFHEGGCI) == 0x18, "NHFCCOIJACB.PPNPFHEGGCI offset mismatch");
static_assert(offsetof(NHFCCOIJACB, HBDJCFFDGDD) == 0x1C, "NHFCCOIJACB.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(NHFCCOIJACB, KBDPMBDJIOF) == 0x20, "NHFCCOIJACB.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(NHFCCOIJACB, CNDJDPHMHNK) == 0x24, "NHFCCOIJACB.CNDJDPHMHNK offset mismatch");
UNITYSDK_DIAG_POP
