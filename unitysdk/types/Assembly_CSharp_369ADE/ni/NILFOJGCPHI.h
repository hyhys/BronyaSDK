#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define NILFOJGCPHI_CTOR_OFFSET UNITYSDK_OFFSET(0xCC895C0)
#define NILFOJGCPHI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCC88240)
#define NILFOJGCPHI_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xCC89340)
#define NILFOJGCPHI_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xCC893A0)
#define NILFOJGCPHI_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xCC89400)
#define NILFOJGCPHI_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xCC89460)
#define NILFOJGCPHI_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xCC894C0)
#define NILFOJGCPHI_TICK_OFFSET UNITYSDK_OFFSET(0xCC89520)
#define NILFOJGCPHI_OPAHJFNDBBN_OFFSET UNITYSDK_OFFSET(0xCC882E0)
#define NILFOJGCPHI_GJDAFMODKLO_OFFSET UNITYSDK_OFFSET(0xCC886A0)
#define NILFOJGCPHI_JJINILFDJOF_OFFSET UNITYSDK_OFFSET(0xCC89580)

namespace offsets {
struct NILFOJGCPHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73563u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFBLJCEJGDL = 0x38u;
    static constexpr ::std::size_t kField_JOHNHJNDNOP = 0x44u;
    static constexpr ::std::size_t kField_NHDIELLPBLD = 0x50u;
    static constexpr ::std::size_t kField_GDCAOIKNJND = 0x60u;
    static constexpr ::std::size_t kField_DEBBGMNKOHJ = 0x6Cu;
    static constexpr ::std::size_t kField_MMNJLJDDNJP = 0x70u;
    static constexpr ::std::size_t kField_KDOFAOCGKJH = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC895C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCC88240u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xCC89340u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xCC893A0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xCC89400u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xCC89460u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xCC894C0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC89520u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_OPAHJFNDBBN = 0xCC882E0u;
    static constexpr ::std::uintptr_t kRva_GJDAFMODKLO = 0xCC886A0u;
    static constexpr ::std::uintptr_t kRva_JJINILFDJOF = 0xCC89580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NILFOJGCPHI_TypeDefinitionIndex = 73563u;
#pragma pack(push, 1)
class NILFOJGCPHI : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Vector3 NFBLJCEJGDL; // 0x38
    ::UnityEngine::Vector3 JOHNHJNDNOP; // 0x44
    ::UnityEngine::Vector4 NHDIELLPBLD; // 0x50
    ::UnityEngine::Vector3 GDCAOIKNJND; // 0x60
    ::System::Int32 DEBBGMNKOHJ; // 0x6C
    ::System::Single MMNJLJDDNJP; // 0x70
    ::System::Int32 KDOFAOCGKJH; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC895C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCC88240u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xCC89340u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xCC893A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xCC89400u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xCC89460u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xCC894C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC89520u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_OPAHJFNDBBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPAHJFNDBBN { static constexpr ::std::uintptr_t rva = 0xCC882E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPAHJFNDBBN"; using Fn = Fn_OPAHJFNDBBN; };
    ::System::Void OPAHJFNDBBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_OPAHJFNDBBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_OPAHJFNDBBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJDAFMODKLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJDAFMODKLO { static constexpr ::std::uintptr_t rva = 0xCC886A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDAFMODKLO"; using Fn = Fn_GJDAFMODKLO; };
    ::System::Void GJDAFMODKLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_GJDAFMODKLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_GJDAFMODKLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJINILFDJOF = ::RPG::Client::TAComponetPositonPasterMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_JJINILFDJOF { static constexpr ::std::uintptr_t rva = 0xCC89580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJINILFDJOF"; using Fn = Fn_JJINILFDJOF; };
    ::RPG::Client::TAComponetPositonPasterMonoPlugin* JJINILFDJOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILFOJGCPHI_JJINILFDJOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAComponetPositonPasterMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILFOJGCPHI_JJINILFDJOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NILFOJGCPHI) == 0x78, "NILFOJGCPHI size mismatch");
static_assert(offsetof(NILFOJGCPHI, NFBLJCEJGDL) == 0x38, "NILFOJGCPHI.NFBLJCEJGDL offset mismatch");
static_assert(offsetof(NILFOJGCPHI, JOHNHJNDNOP) == 0x44, "NILFOJGCPHI.JOHNHJNDNOP offset mismatch");
static_assert(offsetof(NILFOJGCPHI, NHDIELLPBLD) == 0x50, "NILFOJGCPHI.NHDIELLPBLD offset mismatch");
static_assert(offsetof(NILFOJGCPHI, GDCAOIKNJND) == 0x60, "NILFOJGCPHI.GDCAOIKNJND offset mismatch");
static_assert(offsetof(NILFOJGCPHI, DEBBGMNKOHJ) == 0x6C, "NILFOJGCPHI.DEBBGMNKOHJ offset mismatch");
static_assert(offsetof(NILFOJGCPHI, MMNJLJDDNJP) == 0x70, "NILFOJGCPHI.MMNJLJDDNJP offset mismatch");
static_assert(offsetof(NILFOJGCPHI, KDOFAOCGKJH) == 0x74, "NILFOJGCPHI.KDOFAOCGKJH offset mismatch");
UNITYSDK_DIAG_POP
