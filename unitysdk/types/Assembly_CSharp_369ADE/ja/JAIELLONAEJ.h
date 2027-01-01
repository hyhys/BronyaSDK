#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ti/TimeRewindState.h"

#define JAIELLONAEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF5FE20)
#define JAIELLONAEJ_EICIBKHOECO_OFFSET UNITYSDK_OFFSET(0xBF5F820)
#define JAIELLONAEJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF5F890)
#define JAIELLONAEJ_IHKPOLCCPPL_OFFSET UNITYSDK_OFFSET(0xBF5F8E0)
#define JAIELLONAEJ_AJKLODBHJNC_OFFSET UNITYSDK_OFFSET(0xBF5FA50)
#define JAIELLONAEJ_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xBF5FAA0)
#define JAIELLONAEJ_MONODNDCLJI_OFFSET UNITYSDK_OFFSET(0xBF5FAE0)
#define JAIELLONAEJ_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0xBF5FB20)
#define JAIELLONAEJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBF5FB70)
#define JAIELLONAEJ_MDDMJDOKKHF_OFFSET UNITYSDK_OFFSET(0xBF5F950)
#define JAIELLONAEJ_JANLFPMINAC_OFFSET UNITYSDK_OFFSET(0xBF5FBB0)
#define JAIELLONAEJ_ALLIHCANELD_OFFSET UNITYSDK_OFFSET(0xBF5FC70)

namespace offsets {
struct JAIELLONAEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63344u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_FOMKPMGACFB = 0x20u;
    static constexpr ::std::size_t kField_ONMEOCDIPMM = 0x24u;
    static constexpr ::std::size_t kField_MFGHMLJJNIG = 0x28u;
    static constexpr ::std::size_t kField_CFIKPOFNONJ = 0x2Cu;
    static constexpr ::std::size_t kField_LDFDNKPCLGJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF5FE20u;
    static constexpr ::std::uintptr_t kRva_EICIBKHOECO = 0xBF5F820u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBF5F890u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_IHKPOLCCPPL = 0xBF5F8E0u;
    static constexpr int kSlot_IHKPOLCCPPL = 4;
    static constexpr ::std::uintptr_t kRva_AJKLODBHJNC = 0xBF5FA50u;
    static constexpr int kSlot_AJKLODBHJNC = 5;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xBF5FAA0u;
    static constexpr int kSlot_OHMHJFANEIF = 6;
    static constexpr ::std::uintptr_t kRva_MONODNDCLJI = 0xBF5FAE0u;
    static constexpr int kSlot_MONODNDCLJI = 7;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0xBF5FB20u;
    static constexpr int kSlot_HDOFEPFEOEB = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBF5FB70u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_MDDMJDOKKHF = 0xBF5F950u;
    static constexpr ::std::uintptr_t kRva_JANLFPMINAC = 0xBF5FBB0u;
    static constexpr ::std::uintptr_t kRva_ALLIHCANELD = 0xBF5FC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAIELLONAEJ_TypeDefinitionIndex = 63344u;
#pragma pack(push, 1)
class JAIELLONAEJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::TimeRewindEntityEventConfig* IGHAHBNLIJA; // 0x10
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x18
    ::System::Single FOMKPMGACFB; // 0x20
    ::System::Single ONMEOCDIPMM; // 0x24
    ::System::Boolean MFGHMLJJNIG; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::TimeRewindState CFIKPOFNONJ; // 0x2C
    ::System::Single LDFDNKPCLGJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF5FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EICIBKHOECO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TimeRewindEntityEventConfig*, ::System::Single, const ::MethodInfo*);
    struct Hook_EICIBKHOECO { static constexpr ::std::uintptr_t rva = 0xBF5F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICIBKHOECO"; using Fn = Fn_EICIBKHOECO; };
    ::System::Void EICIBKHOECO(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TimeRewindEntityEventConfig* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_EICIBKHOECO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TimeRewindEntityEventConfig*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_EICIBKHOECO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBF5F890u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IHKPOLCCPPL = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_IHKPOLCCPPL { static constexpr ::std::uintptr_t rva = 0xBF5F8E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IHKPOLCCPPL"; using Fn = Fn_IHKPOLCCPPL; };
    ::System::Void IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_IHKPOLCCPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_IHKPOLCCPPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_AJKLODBHJNC = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_AJKLODBHJNC { static constexpr ::std::uintptr_t rva = 0xBF5FA50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AJKLODBHJNC"; using Fn = Fn_AJKLODBHJNC; };
    ::System::Void AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_AJKLODBHJNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_AJKLODBHJNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xBF5FAA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OHMHJFANEIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MONODNDCLJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MONODNDCLJI { static constexpr ::std::uintptr_t rva = 0xBF5FAE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MONODNDCLJI"; using Fn = Fn_MONODNDCLJI; };
    ::System::Void MONODNDCLJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_MONODNDCLJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_MONODNDCLJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MONODNDCLJI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0xBF5FB20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBF5FB70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MDDMJDOKKHF = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*);
    struct Hook_MDDMJDOKKHF { static constexpr ::std::uintptr_t rva = 0xBF5F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDMJDOKKHF"; using Fn = Fn_MDDMJDOKKHF; };
    ::System::Void MDDMJDOKKHF(::System::Single a1, ::RPG::GameCore::TimeRewindState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_MDDMJDOKKHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::TimeRewindState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_MDDMJDOKKHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JANLFPMINAC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JANLFPMINAC { static constexpr ::std::uintptr_t rva = 0xBF5FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JANLFPMINAC"; using Fn = Fn_JANLFPMINAC; };
    ::System::Void JANLFPMINAC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_JANLFPMINAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_JANLFPMINAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALLIHCANELD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALLIHCANELD { static constexpr ::std::uintptr_t rva = 0xBF5FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALLIHCANELD"; using Fn = Fn_ALLIHCANELD; };
    ::System::Void ALLIHCANELD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAIELLONAEJ_ALLIHCANELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAIELLONAEJ_ALLIHCANELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAIELLONAEJ) == 0x38, "JAIELLONAEJ size mismatch");
static_assert(offsetof(JAIELLONAEJ, IGHAHBNLIJA) == 0x10, "JAIELLONAEJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JAIELLONAEJ, CFKHNPGEAJA) == 0x18, "JAIELLONAEJ.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(JAIELLONAEJ, FOMKPMGACFB) == 0x20, "JAIELLONAEJ.FOMKPMGACFB offset mismatch");
static_assert(offsetof(JAIELLONAEJ, ONMEOCDIPMM) == 0x24, "JAIELLONAEJ.ONMEOCDIPMM offset mismatch");
static_assert(offsetof(JAIELLONAEJ, MFGHMLJJNIG) == 0x28, "JAIELLONAEJ.MFGHMLJJNIG offset mismatch");
static_assert(offsetof(JAIELLONAEJ, CFIKPOFNONJ) == 0x2C, "JAIELLONAEJ.CFIKPOFNONJ offset mismatch");
static_assert(offsetof(JAIELLONAEJ, LDFDNKPCLGJ) == 0x30, "JAIELLONAEJ.LDFDNKPCLGJ offset mismatch");
UNITYSDK_DIAG_POP
