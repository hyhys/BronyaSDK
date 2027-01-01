#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hj/HJIAHMMPICB__NpcShowState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HJIAHMMPICB_CTOR_OFFSET UNITYSDK_OFFSET(0x177F1330)
#define HJIAHMMPICB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x177EF030)
#define HJIAHMMPICB_GHHOOCLEENA_OFFSET UNITYSDK_OFFSET(0x177EF270)
#define HJIAHMMPICB_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0x177EF290)
#define HJIAHMMPICB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177F06A0)
#define HJIAHMMPICB_BEFOREDISPOSE_OFFSET UNITYSDK_OFFSET(0x177F06E0)
#define HJIAHMMPICB_TICK_OFFSET UNITYSDK_OFFSET(0x177F09F0)
#define HJIAHMMPICB_FMCPNDNGJOO_OFFSET UNITYSDK_OFFSET(0x177F0C60)
#define HJIAHMMPICB_CCLHPIFFMCP_OFFSET UNITYSDK_OFFSET(0x177EFAD0)
#define HJIAHMMPICB_OCCIFHOEJMI_OFFSET UNITYSDK_OFFSET(0x177F0090)
#define HJIAHMMPICB_GHIFMGPKFPF_OFFSET UNITYSDK_OFFSET(0x177EF880)
#define HJIAHMMPICB_CEPJHGNMKJD_OFFSET UNITYSDK_OFFSET(0x177F07F0)
#define HJIAHMMPICB_CNBJICANEMC_OFFSET UNITYSDK_OFFSET(0x177F0CD0)
#define HJIAHMMPICB_HGGCEIACJAL_OFFSET UNITYSDK_OFFSET(0x177F0D60)
#define HJIAHMMPICB_EGMLKMJJCMD_OFFSET UNITYSDK_OFFSET(0x177F1250)

namespace offsets {
struct HJIAHMMPICB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76660u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFDEKCNODOE = 0x18u;
    static constexpr ::std::size_t kField_POPAAAFPELI = 0x20u;
    static constexpr ::std::size_t kField_JBIAKKMHBEH = 0x28u;
    static constexpr ::std::size_t kField_OLMFOBHMCKN = 0x30u;
    static constexpr ::std::size_t kField_GJEJIPHAAMF = 0x38u;
    static constexpr ::std::size_t kField_HAKEBJOFIGO = 0x40u;
    static constexpr ::std::size_t kField_OJGJKNMNBDH = 0x44u;
    static constexpr ::std::size_t kField_OBDPBBAABGK = 0x48u;
    static constexpr ::std::size_t kField_KBDLFAAGIAA = 0x50u;
    static constexpr ::std::size_t kField_OPJDFDIKDIN = 0x58u;
    static constexpr ::std::size_t kField_NHOPHPGJGME = 0x5Cu;
    static constexpr ::std::size_t kField_CFKDCNLOMNN = 0x60u;
    static constexpr ::std::size_t kField_LDGHLNKPJON = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177F1330u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x177EF030u;
    static constexpr ::std::uintptr_t kRva_GHHOOCLEENA = 0x177EF270u;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0x177EF290u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177F06A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BeforeDispose = 0x177F06E0u;
    static constexpr int kSlot_BeforeDispose = 10;
    static constexpr ::std::uintptr_t kRva_Tick = 0x177F09F0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_FMCPNDNGJOO = 0x177F0C60u;
    static constexpr ::std::uintptr_t kRva_CCLHPIFFMCP = 0x177EFAD0u;
    static constexpr ::std::uintptr_t kRva_OCCIFHOEJMI = 0x177F0090u;
    static constexpr ::std::uintptr_t kRva_GHIFMGPKFPF = 0x177EF880u;
    static constexpr ::std::uintptr_t kRva_CEPJHGNMKJD = 0x177F07F0u;
    static constexpr ::std::uintptr_t kRva_CNBJICANEMC = 0x177F0CD0u;
    static constexpr ::std::uintptr_t kRva_HGGCEIACJAL = 0x177F0D60u;
    static constexpr ::std::uintptr_t kRva_EGMLKMJJCMD = 0x177F1250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJIAHMMPICB_TypeDefinitionIndex = 76660u;
#pragma pack(push, 1)
class HJIAHMMPICB : public ::RPG::GameCore::GameComponentBase {
public:
    using NpcStateControlSource = ::HJIAHMMPICB__NpcStateControlSource;
    using NpcShowState = ::HJIAHMMPICB__NpcShowState;
    ::EONKJJEBGLN* DFDEKCNODOE; // 0x18
    ::System::String* POPAAAFPELI; // 0x20
    ::RPG::Client::EraFlipperManager* JBIAKKMHBEH; // 0x28
    ::RPG::GameCore::NPCComponent* OLMFOBHMCKN; // 0x30
    ::System::String* GJEJIPHAAMF; // 0x38
    ::System::Int32 HAKEBJOFIGO; // 0x40
    ::System::Single OJGJKNMNBDH; // 0x44
    ::std::uint8_t OBDPBBAABGK[0x8]; // 0x48 (opaque: System.Nullable<HJIAHMMPICB+NpcShowState>)
    ::std::uint8_t KBDLFAAGIAA[0x8]; // 0x50 (opaque: System.Nullable<HJIAHMMPICB+NpcStateControlSource>)
    ::System::Boolean OPJDFDIKDIN; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::UInt32 NHOPHPGJGME; // 0x5C
    ::HJIAHMMPICB__NpcShowState CFKDCNLOMNN; // 0x60
    ::System::Single LDGHLNKPJON; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177F1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::EraFlipperCommonConfig*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x177EF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::EraFlipperCommonConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EraFlipperCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHHOOCLEENA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GHHOOCLEENA { static constexpr ::std::uintptr_t rva = 0x177EF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHHOOCLEENA"; using Fn = Fn_GHHOOCLEENA; };
    ::System::Boolean GHHOOCLEENA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_GHHOOCLEENA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_GHHOOCLEENA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIFPPKNBGMH = ::System::Void (*)(void*, ::HJIAHMMPICB__NpcShowState, ::HJIAHMMPICB__NpcStateControlSource, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0x177EF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    ::System::Void JIFPPKNBGMH(::HJIAHMMPICB__NpcShowState a1, ::HJIAHMMPICB__NpcStateControlSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJIAHMMPICB__NpcShowState, ::HJIAHMMPICB__NpcStateControlSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_JIFPPKNBGMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177F06A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BeforeDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeDispose { static constexpr ::std::uintptr_t rva = 0x177F06E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BeforeDispose"; using Fn = Fn_BeforeDispose; };
    ::System::Void BeforeDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_BEFOREDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_BEFOREDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x177F09F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FMCPNDNGJOO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FMCPNDNGJOO { static constexpr ::std::uintptr_t rva = 0x177F0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMCPNDNGJOO"; using Fn = Fn_FMCPNDNGJOO; };
    ::System::Void FMCPNDNGJOO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_FMCPNDNGJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_FMCPNDNGJOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCLHPIFFMCP = ::System::Void (*)(void*, ::HJIAHMMPICB__NpcStateControlSource, const ::MethodInfo*);
    struct Hook_CCLHPIFFMCP { static constexpr ::std::uintptr_t rva = 0x177EFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLHPIFFMCP"; using Fn = Fn_CCLHPIFFMCP; };
    ::System::Void CCLHPIFFMCP(::HJIAHMMPICB__NpcStateControlSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_CCLHPIFFMCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJIAHMMPICB__NpcStateControlSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_CCLHPIFFMCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCCIFHOEJMI = ::System::Void (*)(void*, ::HJIAHMMPICB__NpcStateControlSource, const ::MethodInfo*);
    struct Hook_OCCIFHOEJMI { static constexpr ::std::uintptr_t rva = 0x177F0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCIFHOEJMI"; using Fn = Fn_OCCIFHOEJMI; };
    ::System::Void OCCIFHOEJMI(::HJIAHMMPICB__NpcStateControlSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_OCCIFHOEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJIAHMMPICB__NpcStateControlSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_OCCIFHOEJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHIFMGPKFPF = ::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_GHIFMGPKFPF { static constexpr ::std::uintptr_t rva = 0x177EF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIFMGPKFPF"; using Fn = Fn_GHIFMGPKFPF; };
    ::System::UInt32 GHIFMGPKFPF(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_GHIFMGPKFPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_GHIFMGPKFPF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CEPJHGNMKJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEPJHGNMKJD { static constexpr ::std::uintptr_t rva = 0x177F07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPJHGNMKJD"; using Fn = Fn_CEPJHGNMKJD; };
    ::System::Void CEPJHGNMKJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_CEPJHGNMKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_CEPJHGNMKJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNBJICANEMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNBJICANEMC { static constexpr ::std::uintptr_t rva = 0x177F0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNBJICANEMC"; using Fn = Fn_CNBJICANEMC; };
    ::System::Void CNBJICANEMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_CNBJICANEMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_CNBJICANEMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGGCEIACJAL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HGGCEIACJAL { static constexpr ::std::uintptr_t rva = 0x177F0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGGCEIACJAL"; using Fn = Fn_HGGCEIACJAL; };
    ::System::Void HGGCEIACJAL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_HGGCEIACJAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_HGGCEIACJAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGMLKMJJCMD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGMLKMJJCMD { static constexpr ::std::uintptr_t rva = 0x177F1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGMLKMJJCMD"; using Fn = Fn_EGMLKMJJCMD; };
    ::System::Void EGMLKMJJCMD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIAHMMPICB_EGMLKMJJCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIAHMMPICB_EGMLKMJJCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJIAHMMPICB) == 0x68, "HJIAHMMPICB size mismatch");
static_assert(offsetof(HJIAHMMPICB, DFDEKCNODOE) == 0x18, "HJIAHMMPICB.DFDEKCNODOE offset mismatch");
static_assert(offsetof(HJIAHMMPICB, POPAAAFPELI) == 0x20, "HJIAHMMPICB.POPAAAFPELI offset mismatch");
static_assert(offsetof(HJIAHMMPICB, JBIAKKMHBEH) == 0x28, "HJIAHMMPICB.JBIAKKMHBEH offset mismatch");
static_assert(offsetof(HJIAHMMPICB, OLMFOBHMCKN) == 0x30, "HJIAHMMPICB.OLMFOBHMCKN offset mismatch");
static_assert(offsetof(HJIAHMMPICB, GJEJIPHAAMF) == 0x38, "HJIAHMMPICB.GJEJIPHAAMF offset mismatch");
static_assert(offsetof(HJIAHMMPICB, HAKEBJOFIGO) == 0x40, "HJIAHMMPICB.HAKEBJOFIGO offset mismatch");
static_assert(offsetof(HJIAHMMPICB, OJGJKNMNBDH) == 0x44, "HJIAHMMPICB.OJGJKNMNBDH offset mismatch");
static_assert(offsetof(HJIAHMMPICB, OBDPBBAABGK) == 0x48, "HJIAHMMPICB.OBDPBBAABGK offset mismatch");
static_assert(offsetof(HJIAHMMPICB, KBDLFAAGIAA) == 0x50, "HJIAHMMPICB.KBDLFAAGIAA offset mismatch");
static_assert(offsetof(HJIAHMMPICB, OPJDFDIKDIN) == 0x58, "HJIAHMMPICB.OPJDFDIKDIN offset mismatch");
static_assert(offsetof(HJIAHMMPICB, NHOPHPGJGME) == 0x5C, "HJIAHMMPICB.NHOPHPGJGME offset mismatch");
static_assert(offsetof(HJIAHMMPICB, CFKDCNLOMNN) == 0x60, "HJIAHMMPICB.CFKDCNLOMNN offset mismatch");
static_assert(offsetof(HJIAHMMPICB, LDGHLNKPJON) == 0x64, "HJIAHMMPICB.LDGHLNKPJON offset mismatch");
UNITYSDK_DIAG_POP
