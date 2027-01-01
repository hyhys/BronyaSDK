#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEADC880)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEAD7010)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xEAD7530)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xEAD88E0)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xEAD8A30)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xEAD8B00)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xEAD7080)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_DPJJCKMCECP_OFFSET UNITYSDK_OFFSET(0xEAD8C30)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_IKLFLLHAODA_OFFSET UNITYSDK_OFFSET(0xEAD89B0)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_NJFAAIBBKOC_OFFSET UNITYSDK_OFFSET(0xEAD75B0)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_BEELOBOHAGM_OFFSET UNITYSDK_OFFSET(0xEAD8F70)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_LDFPDDGCGPL_OFFSET UNITYSDK_OFFSET(0xEAD7750)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_LNJDEIEOAMB_OFFSET UNITYSDK_OFFSET(0xEAD9670)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_DMDIDIFJGCG_OFFSET UNITYSDK_OFFSET(0xEADA5F0)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_LKLKKKBDFNC_OFFSET UNITYSDK_OFFSET(0xEADA850)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_FLIDIOKOLPO_OFFSET UNITYSDK_OFFSET(0xEADC4A0)
#define RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xEAD8BB0)

namespace RPG::Client {
namespace offsets {
struct MeshSDFRendererBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73485u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__meshFilter = 0x38u;
    static constexpr ::std::size_t kField__meshRenderer = 0x40u;
    static constexpr ::std::size_t kField__aabbMesh = 0x48u;
    static constexpr ::std::size_t kField__propertyBlock = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEADC880u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEAD7010u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xEAD7530u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xEAD88E0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xEAD8A30u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEAD8B00u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xEAD7080u;
    static constexpr ::std::uintptr_t kRva_DPJJCKMCECP = 0xEAD8C30u;
    static constexpr ::std::uintptr_t kRva_IKLFLLHAODA = 0xEAD89B0u;
    static constexpr ::std::uintptr_t kRva_NJFAAIBBKOC = 0xEAD75B0u;
    static constexpr ::std::uintptr_t kRva_BEELOBOHAGM = 0xEAD8F70u;
    static constexpr ::std::uintptr_t kRva_LDFPDDGCGPL = 0xEAD7750u;
    static constexpr ::std::uintptr_t kRva_LNJDEIEOAMB = 0xEAD9670u;
    static constexpr ::std::uintptr_t kRva_DMDIDIFJGCG = 0xEADA5F0u;
    static constexpr ::std::uintptr_t kRva_LKLKKKBDFNC = 0xEADA850u;
    static constexpr ::std::uintptr_t kRva_FLIDIOKOLPO = 0xEADC4A0u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xEAD8BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshSDFRendererBehavior_TypeDefinitionIndex = 73485u;
#pragma pack(push, 1)
class MeshSDFRendererBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::MeshFilter* _meshFilter; // 0x38
    ::UnityEngine::MeshRenderer* _meshRenderer; // 0x40
    ::UnityEngine::Mesh* _aabbMesh; // 0x48
    ::UnityEngine::MaterialPropertyBlock* _propertyBlock; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEADC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEAD7010u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xEAD7530u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xEAD88E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xEAD8A30u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEAD8B00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xEAD7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPJJCKMCECP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPJJCKMCECP { static constexpr ::std::uintptr_t rva = 0xEAD8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPJJCKMCECP"; using Fn = Fn_DPJJCKMCECP; };
    ::System::Void DPJJCKMCECP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_DPJJCKMCECP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_DPJJCKMCECP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKLFLLHAODA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKLFLLHAODA { static constexpr ::std::uintptr_t rva = 0xEAD89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLFLLHAODA"; using Fn = Fn_IKLFLLHAODA; };
    ::System::Void IKLFLLHAODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_IKLFLLHAODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_IKLFLLHAODA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJFAAIBBKOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJFAAIBBKOC { static constexpr ::std::uintptr_t rva = 0xEAD75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJFAAIBBKOC"; using Fn = Fn_NJFAAIBBKOC; };
    ::System::Void NJFAAIBBKOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_NJFAAIBBKOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_NJFAAIBBKOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEELOBOHAGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEELOBOHAGM { static constexpr ::std::uintptr_t rva = 0xEAD8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEELOBOHAGM"; using Fn = Fn_BEELOBOHAGM; };
    ::System::Void BEELOBOHAGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_BEELOBOHAGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_BEELOBOHAGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDFPDDGCGPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDFPDDGCGPL { static constexpr ::std::uintptr_t rva = 0xEAD7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFPDDGCGPL"; using Fn = Fn_LDFPDDGCGPL; };
    ::System::Void LDFPDDGCGPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_LDFPDDGCGPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_LDFPDDGCGPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNJDEIEOAMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNJDEIEOAMB { static constexpr ::std::uintptr_t rva = 0xEAD9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJDEIEOAMB"; using Fn = Fn_LNJDEIEOAMB; };
    ::System::Void LNJDEIEOAMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_LNJDEIEOAMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_LNJDEIEOAMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMDIDIFJGCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMDIDIFJGCG { static constexpr ::std::uintptr_t rva = 0xEADA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMDIDIFJGCG"; using Fn = Fn_DMDIDIFJGCG; };
    ::System::Void DMDIDIFJGCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_DMDIDIFJGCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_DMDIDIFJGCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKLKKKBDFNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKLKKKBDFNC { static constexpr ::std::uintptr_t rva = 0xEADA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKLKKKBDFNC"; using Fn = Fn_LKLKKKBDFNC; };
    ::System::Void LKLKKKBDFNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_LKLKKKBDFNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_LKLKKKBDFNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLIDIOKOLPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLIDIOKOLPO { static constexpr ::std::uintptr_t rva = 0xEADC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLIDIOKOLPO"; using Fn = Fn_FLIDIOKOLPO; };
    ::System::Void FLIDIOKOLPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_FLIDIOKOLPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_FLIDIOKOLPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::MeshSDFRendererMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xEAD8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::MeshSDFRendererMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MeshSDFRendererMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESHSDFRENDERERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshSDFRendererBehavior) == 0x58, "MeshSDFRendererBehavior size mismatch");
static_assert(offsetof(MeshSDFRendererBehavior, _meshFilter) == 0x38, "MeshSDFRendererBehavior._meshFilter offset mismatch");
static_assert(offsetof(MeshSDFRendererBehavior, _meshRenderer) == 0x40, "MeshSDFRendererBehavior._meshRenderer offset mismatch");
static_assert(offsetof(MeshSDFRendererBehavior, _aabbMesh) == 0x48, "MeshSDFRendererBehavior._aabbMesh offset mismatch");
static_assert(offsetof(MeshSDFRendererBehavior, _propertyBlock) == 0x50, "MeshSDFRendererBehavior._propertyBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
