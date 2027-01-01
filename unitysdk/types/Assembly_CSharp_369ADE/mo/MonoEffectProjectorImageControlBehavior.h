#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEC19D80)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEC18330)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xEC18A10)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xEC18A50)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xEC18A90)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xEC18AE0)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_ACLCDEKJPCN_OFFSET UNITYSDK_OFFSET(0xEC18540)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_NECGNBCIKBF_OFFSET UNITYSDK_OFFSET(0xEC18B70)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_EMKALCOIPNA_OFFSET UNITYSDK_OFFSET(0xEC19360)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_MIKGGFNHCGF_OFFSET UNITYSDK_OFFSET(0xEC191C0)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_ACKFIEICOIK_OFFSET UNITYSDK_OFFSET(0xEC19420)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_JKAAMIMGIAG_OFFSET UNITYSDK_OFFSET(0xEC18900)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_FACMJGDALIO_OFFSET UNITYSDK_OFFSET(0xEC19880)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_EDBJODBMKFI_OFFSET UNITYSDK_OFFSET(0xEC195C0)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_AAHJMCOCFIJ_OFFSET UNITYSDK_OFFSET(0xEC19010)
#define RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_GET_OWNERMONO_OFFSET UNITYSDK_OFFSET(0xEC184D0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectProjectorImageControlBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73553u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImageProperties = 0x38u;
    static constexpr ::std::size_t kField_m_Timer = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentSetNum = 0x44u;
    static constexpr ::std::size_t kField_m_CurScroll = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC19D80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEC18330u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xEC18A10u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xEC18A50u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xEC18A90u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC18AE0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_ACLCDEKJPCN = 0xEC18540u;
    static constexpr ::std::uintptr_t kRva_NECGNBCIKBF = 0xEC18B70u;
    static constexpr ::std::uintptr_t kRva_EMKALCOIPNA = 0xEC19360u;
    static constexpr ::std::uintptr_t kRva_MIKGGFNHCGF = 0xEC191C0u;
    static constexpr ::std::uintptr_t kRva_ACKFIEICOIK = 0xEC19420u;
    static constexpr ::std::uintptr_t kRva_JKAAMIMGIAG = 0xEC18900u;
    static constexpr ::std::uintptr_t kRva_FACMJGDALIO = 0xEC19880u;
    static constexpr ::std::uintptr_t kRva_EDBJODBMKFI = 0xEC195C0u;
    static constexpr ::std::uintptr_t kRva_AAHJMCOCFIJ = 0xEC19010u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMono = 0xEC184D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectProjectorImageControlBehavior_TypeDefinitionIndex = 73553u;
#pragma pack(push, 1)
class MonoEffectProjectorImageControlBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::MaterialPropertyBlock* m_ImageProperties; // 0x38
    ::System::Single m_Timer; // 0x40
    ::System::Int32 m_CurrentSetNum; // 0x44
    ::System::Int32 m_CurScroll; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC19D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEC18330u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xEC18A10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xEC18A50u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xEC18A90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC18AE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_ACLCDEKJPCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACLCDEKJPCN { static constexpr ::std::uintptr_t rva = 0xEC18540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLCDEKJPCN"; using Fn = Fn_ACLCDEKJPCN; };
    ::System::Void ACLCDEKJPCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_ACLCDEKJPCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_ACLCDEKJPCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NECGNBCIKBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NECGNBCIKBF { static constexpr ::std::uintptr_t rva = 0xEC18B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECGNBCIKBF"; using Fn = Fn_NECGNBCIKBF; };
    ::System::Void NECGNBCIKBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_NECGNBCIKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_NECGNBCIKBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMKALCOIPNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMKALCOIPNA { static constexpr ::std::uintptr_t rva = 0xEC19360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMKALCOIPNA"; using Fn = Fn_EMKALCOIPNA; };
    ::System::Void EMKALCOIPNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_EMKALCOIPNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_EMKALCOIPNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIKGGFNHCGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIKGGFNHCGF { static constexpr ::std::uintptr_t rva = 0xEC191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKGGFNHCGF"; using Fn = Fn_MIKGGFNHCGF; };
    ::System::Void MIKGGFNHCGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_MIKGGFNHCGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_MIKGGFNHCGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACKFIEICOIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACKFIEICOIK { static constexpr ::std::uintptr_t rva = 0xEC19420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACKFIEICOIK"; using Fn = Fn_ACKFIEICOIK; };
    ::System::Void ACKFIEICOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_ACKFIEICOIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_ACKFIEICOIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKAAMIMGIAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKAAMIMGIAG { static constexpr ::std::uintptr_t rva = 0xEC18900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKAAMIMGIAG"; using Fn = Fn_JKAAMIMGIAG; };
    ::System::Void JKAAMIMGIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_JKAAMIMGIAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_JKAAMIMGIAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FACMJGDALIO = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FACMJGDALIO { static constexpr ::std::uintptr_t rva = 0xEC19880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FACMJGDALIO"; using Fn = Fn_FACMJGDALIO; };
    ::System::Void FACMJGDALIO(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_FACMJGDALIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_FACMJGDALIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EDBJODBMKFI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDBJODBMKFI { static constexpr ::std::uintptr_t rva = 0xEC195C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBJODBMKFI"; using Fn = Fn_EDBJODBMKFI; };
    ::System::Void EDBJODBMKFI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_EDBJODBMKFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_EDBJODBMKFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAHJMCOCFIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAHJMCOCFIJ { static constexpr ::std::uintptr_t rva = 0xEC19010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAHJMCOCFIJ"; using Fn = Fn_AAHJMCOCFIJ; };
    ::System::Void AAHJMCOCFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_AAHJMCOCFIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_AAHJMCOCFIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerMono = ::RPG::Client::MonoEffectProjectorImageControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMono { static constexpr ::std::uintptr_t rva = 0xEC184D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMono"; using Fn = Fn_get_OwnerMono; };
    ::RPG::Client::MonoEffectProjectorImageControl* get_OwnerMono(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_GET_OWNERMONO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectProjectorImageControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPROJECTORIMAGECONTROLBEHAVIOR_GET_OWNERMONO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectProjectorImageControlBehavior) == 0x50, "MonoEffectProjectorImageControlBehavior size mismatch");
static_assert(offsetof(MonoEffectProjectorImageControlBehavior, m_ImageProperties) == 0x38, "MonoEffectProjectorImageControlBehavior.m_ImageProperties offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControlBehavior, m_Timer) == 0x40, "MonoEffectProjectorImageControlBehavior.m_Timer offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControlBehavior, m_CurrentSetNum) == 0x44, "MonoEffectProjectorImageControlBehavior.m_CurrentSetNum offset mismatch");
static_assert(offsetof(MonoEffectProjectorImageControlBehavior, m_CurScroll) == 0x48, "MonoEffectProjectorImageControlBehavior.m_CurScroll offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
