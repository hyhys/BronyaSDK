#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define ABBKDEDLDJL_CTOR_OFFSET UNITYSDK_OFFSET(0xBA970A0)
#define ABBKDEDLDJL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBA92E50)
#define ABBKDEDLDJL_HMEOPKBGBIA_OFFSET UNITYSDK_OFFSET(0xBA93640)
#define ABBKDEDLDJL_LFCBOIGIBLP_OFFSET UNITYSDK_OFFSET(0xBA939C0)
#define ABBKDEDLDJL_EBKDIENLOCE_OFFSET UNITYSDK_OFFSET(0xBA94180)
#define ABBKDEDLDJL_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xBA941E0)
#define ABBKDEDLDJL_EDBLHLLMCIN_OFFSET UNITYSDK_OFFSET(0xBA92F60)
#define ABBKDEDLDJL_HJODIBJECBJ_OFFSET UNITYSDK_OFFSET(0xBA96560)
#define ABBKDEDLDJL_KDELJCKHFGJ_OFFSET UNITYSDK_OFFSET(0xBA943C0)
#define ABBKDEDLDJL_IAKOIMGLCIL_OFFSET UNITYSDK_OFFSET(0xBA94770)
#define ABBKDEDLDJL_JLHGBOAGMJN_OFFSET UNITYSDK_OFFSET(0xBA96BF0)
#define ABBKDEDLDJL_ECDLENCJHPC_OFFSET UNITYSDK_OFFSET(0xBA94C90)
#define ABBKDEDLDJL_KKCBNAKNPJI_OFFSET UNITYSDK_OFFSET(0xBA94CF0)
#define ABBKDEDLDJL_AAHCONCNKAN_OFFSET UNITYSDK_OFFSET(0xBA96AD0)
#define ABBKDEDLDJL_GBEAMKCHEEK_OFFSET UNITYSDK_OFFSET(0xBA93F10)
#define ABBKDEDLDJL_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xBA935F0)

namespace offsets {
struct ABBKDEDLDJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73562u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPBNCMBMCLD = 0x18u;
    static constexpr ::std::size_t kField_OJKKCFNLDAP = 0x20u;
    static constexpr ::std::size_t kField_KIGOMFLMAHF = 0x28u;
    static constexpr ::std::size_t kField_LMBEDKPIDGP = 0x2Cu;
    static constexpr ::std::size_t kField_BHIGLOOKBJC = 0x3Cu;
    static constexpr ::std::size_t kField_ILIFOAELOGL = 0x3Du;
    static constexpr ::std::size_t kField_MBKFKOHFPAA = 0x3Eu;
    static constexpr ::std::size_t kField_BAJGDLLIEHA = 0x3Fu;
    static constexpr ::std::size_t kField_ANJIOODAJJA = 0x40u;
    static constexpr ::std::size_t kField_JOAGCKLELBO = 0x4Cu;
    static constexpr ::std::size_t kField_BKAJJAJNHJF = 0x50u;
    static constexpr ::std::size_t kField_AELJCBJLGOF = 0x5Cu;
    static constexpr ::std::size_t kField_ADFODJAPMHI = 0x60u;
    static constexpr ::std::size_t kField_IONKDFCLAKL = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA970A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBA92E50u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HMEOPKBGBIA = 0xBA93640u;
    static constexpr ::std::uintptr_t kRva_LFCBOIGIBLP = 0xBA939C0u;
    static constexpr ::std::uintptr_t kRva_EBKDIENLOCE = 0xBA94180u;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xBA941E0u;
    static constexpr ::std::uintptr_t kRva_EDBLHLLMCIN = 0xBA92F60u;
    static constexpr ::std::uintptr_t kRva_HJODIBJECBJ = 0xBA96560u;
    static constexpr ::std::uintptr_t kRva_KDELJCKHFGJ = 0xBA943C0u;
    static constexpr ::std::uintptr_t kRva_IAKOIMGLCIL = 0xBA94770u;
    static constexpr ::std::uintptr_t kRva_JLHGBOAGMJN = 0xBA96BF0u;
    static constexpr ::std::uintptr_t kRva_ECDLENCJHPC = 0xBA94C90u;
    static constexpr ::std::uintptr_t kRva_KKCBNAKNPJI = 0xBA94CF0u;
    static constexpr ::std::uintptr_t kRva_AAHCONCNKAN = 0xBA96AD0u;
    static constexpr ::std::uintptr_t kRva_GBEAMKCHEEK = 0xBA93F10u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xBA935F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABBKDEDLDJL_TypeDefinitionIndex = 73562u;
#pragma pack(push, 1)
class ABBKDEDLDJL : public ::RPG::Client::BehaviorBase {
public:
    ::Il2CppArray<::System::Single>* DPBNCMBMCLD; // 0x18
    ::Il2CppArray<::System::Single>* OJKKCFNLDAP; // 0x20
    ::System::Single KIGOMFLMAHF; // 0x28
    ::UnityEngine::Vector4 LMBEDKPIDGP; // 0x2C
    ::System::Boolean BHIGLOOKBJC; // 0x3C
    ::System::Boolean ILIFOAELOGL; // 0x3D
    ::System::Boolean MBKFKOHFPAA; // 0x3E
    ::System::Boolean BAJGDLLIEHA; // 0x3F
    ::UnityEngine::Vector3 ANJIOODAJJA; // 0x40
    ::System::Single JOAGCKLELBO; // 0x4C
    ::UnityEngine::Vector3 BKAJJAJNHJF; // 0x50
    ::System::Single AELJCBJLGOF; // 0x5C
    ::System::Single ADFODJAPMHI; // 0x60
    ::System::Single IONKDFCLAKL; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA970A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBA92E50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HMEOPKBGBIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMEOPKBGBIA { static constexpr ::std::uintptr_t rva = 0xBA93640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMEOPKBGBIA"; using Fn = Fn_HMEOPKBGBIA; };
    ::System::Void HMEOPKBGBIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_HMEOPKBGBIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_HMEOPKBGBIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFCBOIGIBLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFCBOIGIBLP { static constexpr ::std::uintptr_t rva = 0xBA939C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFCBOIGIBLP"; using Fn = Fn_LFCBOIGIBLP; };
    ::System::Void LFCBOIGIBLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_LFCBOIGIBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_LFCBOIGIBLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBKDIENLOCE = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_EBKDIENLOCE { static constexpr ::std::uintptr_t rva = 0xBA94180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBKDIENLOCE"; using Fn = Fn_EBKDIENLOCE; };
    ::System::Void EBKDIENLOCE(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_EBKDIENLOCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_EBKDIENLOCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xBA941E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDBLHLLMCIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBLHLLMCIN { static constexpr ::std::uintptr_t rva = 0xBA92F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBLHLLMCIN"; using Fn = Fn_EDBLHLLMCIN; };
    ::System::Void EDBLHLLMCIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_EDBLHLLMCIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_EDBLHLLMCIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJODIBJECBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJODIBJECBJ { static constexpr ::std::uintptr_t rva = 0xBA96560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJODIBJECBJ"; using Fn = Fn_HJODIBJECBJ; };
    ::System::Void HJODIBJECBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_HJODIBJECBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_HJODIBJECBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDELJCKHFGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDELJCKHFGJ { static constexpr ::std::uintptr_t rva = 0xBA943C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDELJCKHFGJ"; using Fn = Fn_KDELJCKHFGJ; };
    ::System::Void KDELJCKHFGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_KDELJCKHFGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_KDELJCKHFGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAKOIMGLCIL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IAKOIMGLCIL { static constexpr ::std::uintptr_t rva = 0xBA94770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAKOIMGLCIL"; using Fn = Fn_IAKOIMGLCIL; };
    ::System::Void IAKOIMGLCIL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_IAKOIMGLCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_IAKOIMGLCIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLHGBOAGMJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLHGBOAGMJN { static constexpr ::std::uintptr_t rva = 0xBA96BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLHGBOAGMJN"; using Fn = Fn_JLHGBOAGMJN; };
    ::System::Void JLHGBOAGMJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_JLHGBOAGMJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_JLHGBOAGMJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECDLENCJHPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECDLENCJHPC { static constexpr ::std::uintptr_t rva = 0xBA94C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECDLENCJHPC"; using Fn = Fn_ECDLENCJHPC; };
    ::System::Void ECDLENCJHPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_ECDLENCJHPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_ECDLENCJHPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKCBNAKNPJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKCBNAKNPJI { static constexpr ::std::uintptr_t rva = 0xBA94CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKCBNAKNPJI"; using Fn = Fn_KKCBNAKNPJI; };
    ::System::Void KKCBNAKNPJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_KKCBNAKNPJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_KKCBNAKNPJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAHCONCNKAN = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AAHCONCNKAN { static constexpr ::std::uintptr_t rva = 0xBA96AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAHCONCNKAN"; using Fn = Fn_AAHCONCNKAN; };
    ::System::Void AAHCONCNKAN(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_AAHCONCNKAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_AAHCONCNKAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBEAMKCHEEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBEAMKCHEEK { static constexpr ::std::uintptr_t rva = 0xBA93F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBEAMKCHEEK"; using Fn = Fn_GBEAMKCHEEK; };
    ::System::Void GBEAMKCHEEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_GBEAMKCHEEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_GBEAMKCHEEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoWavingBlockControl* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xBA935F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoWavingBlockControl* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBKDEDLDJL_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoWavingBlockControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBKDEDLDJL_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABBKDEDLDJL) == 0x68, "ABBKDEDLDJL size mismatch");
static_assert(offsetof(ABBKDEDLDJL, DPBNCMBMCLD) == 0x18, "ABBKDEDLDJL.DPBNCMBMCLD offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, OJKKCFNLDAP) == 0x20, "ABBKDEDLDJL.OJKKCFNLDAP offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, KIGOMFLMAHF) == 0x28, "ABBKDEDLDJL.KIGOMFLMAHF offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, LMBEDKPIDGP) == 0x2C, "ABBKDEDLDJL.LMBEDKPIDGP offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, BHIGLOOKBJC) == 0x3C, "ABBKDEDLDJL.BHIGLOOKBJC offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, ILIFOAELOGL) == 0x3D, "ABBKDEDLDJL.ILIFOAELOGL offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, MBKFKOHFPAA) == 0x3E, "ABBKDEDLDJL.MBKFKOHFPAA offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, BAJGDLLIEHA) == 0x3F, "ABBKDEDLDJL.BAJGDLLIEHA offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, ANJIOODAJJA) == 0x40, "ABBKDEDLDJL.ANJIOODAJJA offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, JOAGCKLELBO) == 0x4C, "ABBKDEDLDJL.JOAGCKLELBO offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, BKAJJAJNHJF) == 0x50, "ABBKDEDLDJL.BKAJJAJNHJF offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, AELJCBJLGOF) == 0x5C, "ABBKDEDLDJL.AELJCBJLGOF offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, ADFODJAPMHI) == 0x60, "ABBKDEDLDJL.ADFODJAPMHI offset mismatch");
static_assert(offsetof(ABBKDEDLDJL, IONKDFCLAKL) == 0x64, "ABBKDEDLDJL.IONKDFCLAKL offset mismatch");
UNITYSDK_DIAG_POP
