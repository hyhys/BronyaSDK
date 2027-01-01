#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define NABJELBABDI_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB5BC0)
#define NABJELBABDI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCAB4080)
#define NABJELBABDI_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xCAB4120)
#define NABJELBABDI_EFANJEKNGIB_OFFSET UNITYSDK_OFFSET(0xCAB41A0)
#define NABJELBABDI_INMBGCINONP_OFFSET UNITYSDK_OFFSET(0xCAB4330)
#define NABJELBABDI_GGJHBNJNOOL_OFFSET UNITYSDK_OFFSET(0xCAB4680)
#define NABJELBABDI_IJBBEHCOPFL_OFFSET UNITYSDK_OFFSET(0xCAB4EA0)
#define NABJELBABDI_PGCOBJCDAEM_OFFSET UNITYSDK_OFFSET(0xCAB58A0)
#define NABJELBABDI_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xCAB5A70)
#define NABJELBABDI_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xCAB5AC0)
#define NABJELBABDI_LATETICK_OFFSET UNITYSDK_OFFSET(0xCAB5B00)
#define NABJELBABDI_JJINILFDJOF_OFFSET UNITYSDK_OFFSET(0xCAB4600)

namespace offsets {
struct NABJELBABDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73781u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OABMEMEBAOK = 0x38u;
    static constexpr ::std::size_t kField_MMCPIKPADMG = 0x40u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x48u;
    static constexpr ::std::size_t kField_KOOKCBLMKBK = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAB5BC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCAB4080u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xCAB4120u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_EFANJEKNGIB = 0xCAB41A0u;
    static constexpr ::std::uintptr_t kRva_INMBGCINONP = 0xCAB4330u;
    static constexpr ::std::uintptr_t kRva_GGJHBNJNOOL = 0xCAB4680u;
    static constexpr ::std::uintptr_t kRva_IJBBEHCOPFL = 0xCAB4EA0u;
    static constexpr ::std::uintptr_t kRva_PGCOBJCDAEM = 0xCAB58A0u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xCAB5A70u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xCAB5AC0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xCAB5B00u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_JJINILFDJOF = 0xCAB4600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NABJELBABDI_TypeDefinitionIndex = 73781u;
#pragma pack(push, 1)
class NABJELBABDI : public ::RPG::Client::TABehaviorBase {
public:
    ::FINNKPCHBDI* OABMEMEBAOK; // 0x38
    ::FINNKPCHBDI* MMCPIKPADMG; // 0x40
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x48
    ::System::Single KOOKCBLMKBK; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAB5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCAB4080u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xCAB4120u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_EFANJEKNGIB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EFANJEKNGIB { static constexpr ::std::uintptr_t rva = 0xCAB41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFANJEKNGIB"; using Fn = Fn_EFANJEKNGIB; };
    ::System::Boolean EFANJEKNGIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_EFANJEKNGIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_EFANJEKNGIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INMBGCINONP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INMBGCINONP { static constexpr ::std::uintptr_t rva = 0xCAB4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMBGCINONP"; using Fn = Fn_INMBGCINONP; };
    ::System::Void INMBGCINONP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_INMBGCINONP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_INMBGCINONP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGJHBNJNOOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGJHBNJNOOL { static constexpr ::std::uintptr_t rva = 0xCAB4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJHBNJNOOL"; using Fn = Fn_GGJHBNJNOOL; };
    ::System::Void GGJHBNJNOOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_GGJHBNJNOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_GGJHBNJNOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJBBEHCOPFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJBBEHCOPFL { static constexpr ::std::uintptr_t rva = 0xCAB4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJBBEHCOPFL"; using Fn = Fn_IJBBEHCOPFL; };
    ::System::Void IJBBEHCOPFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_IJBBEHCOPFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_IJBBEHCOPFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCOBJCDAEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGCOBJCDAEM { static constexpr ::std::uintptr_t rva = 0xCAB58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCOBJCDAEM"; using Fn = Fn_PGCOBJCDAEM; };
    ::System::Void PGCOBJCDAEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_PGCOBJCDAEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_PGCOBJCDAEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xCAB5A70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xCAB5AC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xCAB5B00u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_JJINILFDJOF = ::RPG::Client::FakeDoubleScreenMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_JJINILFDJOF { static constexpr ::std::uintptr_t rva = 0xCAB4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJINILFDJOF"; using Fn = Fn_JJINILFDJOF; };
    ::RPG::Client::FakeDoubleScreenMonoPlugin* JJINILFDJOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NABJELBABDI_JJINILFDJOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FakeDoubleScreenMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NABJELBABDI_JJINILFDJOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NABJELBABDI) == 0x58, "NABJELBABDI size mismatch");
static_assert(offsetof(NABJELBABDI, OABMEMEBAOK) == 0x38, "NABJELBABDI.OABMEMEBAOK offset mismatch");
static_assert(offsetof(NABJELBABDI, MMCPIKPADMG) == 0x40, "NABJELBABDI.MMCPIKPADMG offset mismatch");
static_assert(offsetof(NABJELBABDI, BMCPFHADPKJ) == 0x48, "NABJELBABDI.BMCPFHADPKJ offset mismatch");
static_assert(offsetof(NABJELBABDI, KOOKCBLMKBK) == 0x50, "NABJELBABDI.KOOKCBLMKBK offset mismatch");
UNITYSDK_DIAG_POP
