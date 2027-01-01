#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5001A0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE4FF120)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_NFPKDNJJJAF_OFFSET UNITYSDK_OFFSET(0xE4FF160)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE4FF300)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE4FF350)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE4FF420)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_SHOW_OFFSET UNITYSDK_OFFSET(0xE4FF4E0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_CONTAINSUID_OFFSET UNITYSDK_OFFSET(0xE4FF5F0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_EGAFDOOCGPF_OFFSET UNITYSDK_OFFSET(0xE4FF650)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_PACBDGILPHI_OFFSET UNITYSDK_OFFSET(0xE4FF540)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_AJCNEMJBEPL_OFFSET UNITYSDK_OFFSET(0xE4FF710)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_HIDE_OFFSET UNITYSDK_OFFSET(0xE4FFD70)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_GFLKGMMOOLN_OFFSET UNITYSDK_OFFSET(0xE4FF790)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_DDBDFKMENIB_OFFSET UNITYSDK_OFFSET(0xE4FF8D0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_ABDJMOLOIPJ_OFFSET UNITYSDK_OFFSET(0xE4FFFE0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_KLCJFNBDLDE_OFFSET UNITYSDK_OFFSET(0xE4FFB50)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_CJLLGBFJOPH_OFFSET UNITYSDK_OFFSET(0xE500110)

namespace RPG::Client {
namespace offsets {
struct GridFightMemberLinkEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67206u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFCILBNKKHJ = 0x18u;
    static constexpr ::std::size_t kField_OLJFECEBHPI = 0x20u;
    static constexpr ::std::size_t kField_JIGIJLPELCD = 0x28u;
    static constexpr ::std::size_t kField_EJNDGHCHAMC = 0x30u;
    static constexpr ::std::size_t kField_LPHHNGIOGMP = 0x38u;
    static constexpr ::std::size_t kField_NPHPIHFKPGA = 0x40u;
    static constexpr ::std::size_t kField_MCJIGOIDMCH = 0x48u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x50u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x58u;
    static constexpr ::std::size_t kField_DMMFBAFKGEP = 0x60u;
    static constexpr ::std::size_t kField_OLILHBKICKG = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5001A0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE4FF120u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_NFPKDNJJJAF = 0xE4FF160u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE4FF300u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE4FF350u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE4FF420u;
    static constexpr int kSlot_OnDestroy = 7;
    static constexpr ::std::uintptr_t kRva_Show = 0xE4FF4E0u;
    static constexpr ::std::uintptr_t kRva_ContainsUID = 0xE4FF5F0u;
    static constexpr ::std::uintptr_t kRva_EGAFDOOCGPF = 0xE4FF650u;
    static constexpr ::std::uintptr_t kRva_PACBDGILPHI = 0xE4FF540u;
    static constexpr ::std::uintptr_t kRva_AJCNEMJBEPL = 0xE4FF710u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xE4FFD70u;
    static constexpr ::std::uintptr_t kRva_GFLKGMMOOLN = 0xE4FF790u;
    static constexpr ::std::uintptr_t kRva_DDBDFKMENIB = 0xE4FF8D0u;
    static constexpr ::std::uintptr_t kRva_ABDJMOLOIPJ = 0xE4FFFE0u;
    static constexpr ::std::uintptr_t kRva_KLCJFNBDLDE = 0xE4FFB50u;
    static constexpr ::std::uintptr_t kRva_CJLLGBFJOPH = 0xE500110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMemberLinkEffect_TypeDefinitionIndex = 67206u;
#pragma pack(push, 1)
class GridFightMemberLinkEffect : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::GridFightMemberLinkEffect__u_u_c_u_DisplayClass23_0;
    ::RPG::Client::UILineRenderer* LFCILBNKKHJ; // 0x18
    ::RPG::Client::UILineRenderer* OLJFECEBHPI; // 0x20
    ::RPG::Client::UILineRenderer* JIGIJLPELCD; // 0x28
    ::UnityEngine::Transform* EJNDGHCHAMC; // 0x30
    ::UnityEngine::Transform* LPHHNGIOGMP; // 0x38
    ::UnityEngine::Transform* NPHPIHFKPGA; // 0x40
    ::UnityEngine::Transform* MCJIGOIDMCH; // 0x48
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x50
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x58
    ::System::UInt32 DMMFBAFKGEP; // 0x60
    ::System::UInt32 OLILHBKICKG; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5001A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE4FF120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NFPKDNJJJAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFPKDNJJJAF { static constexpr ::std::uintptr_t rva = 0xE4FF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPKDNJJJAF"; using Fn = Fn_NFPKDNJJJAF; };
    ::System::Void NFPKDNJJJAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_NFPKDNJJJAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_NFPKDNJJJAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE4FF300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE4FF350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE4FF420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xE4FF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ContainsUID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsUID { static constexpr ::std::uintptr_t rva = 0xE4FF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsUID"; using Fn = Fn_ContainsUID; };
    ::System::Boolean ContainsUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_CONTAINSUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_CONTAINSUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGAFDOOCGPF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGAFDOOCGPF { static constexpr ::std::uintptr_t rva = 0xE4FF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGAFDOOCGPF"; using Fn = Fn_EGAFDOOCGPF; };
    ::System::Void EGAFDOOCGPF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_EGAFDOOCGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_EGAFDOOCGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PACBDGILPHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PACBDGILPHI { static constexpr ::std::uintptr_t rva = 0xE4FF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACBDGILPHI"; using Fn = Fn_PACBDGILPHI; };
    ::System::Void PACBDGILPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_PACBDGILPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_PACBDGILPHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJCNEMJBEPL = ::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AJCNEMJBEPL { static constexpr ::std::uintptr_t rva = 0xE4FF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCNEMJBEPL"; using Fn = Fn_AJCNEMJBEPL; };
    ::UnityEngine::Transform* AJCNEMJBEPL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_AJCNEMJBEPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_AJCNEMJBEPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xE4FFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_HIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLKGMMOOLN = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GFLKGMMOOLN { static constexpr ::std::uintptr_t rva = 0xE4FF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLKGMMOOLN"; using Fn = Fn_GFLKGMMOOLN; };
    ::System::Void GFLKGMMOOLN(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_GFLKGMMOOLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_GFLKGMMOOLN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDBDFKMENIB = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DDBDFKMENIB { static constexpr ::std::uintptr_t rva = 0xE4FF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDBDFKMENIB"; using Fn = Fn_DDBDFKMENIB; };
    ::System::Void DDBDFKMENIB(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_DDBDFKMENIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_DDBDFKMENIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABDJMOLOIPJ = ::UnityEngine::Vector2 (*)(void*, ::RPG::Client::UILineRenderer*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ABDJMOLOIPJ { static constexpr ::std::uintptr_t rva = 0xE4FFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABDJMOLOIPJ"; using Fn = Fn_ABDJMOLOIPJ; };
    ::UnityEngine::Vector2 ABDJMOLOIPJ(::RPG::Client::UILineRenderer* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_ABDJMOLOIPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::RPG::Client::UILineRenderer*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_ABDJMOLOIPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KLCJFNBDLDE = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KLCJFNBDLDE { static constexpr ::std::uintptr_t rva = 0xE4FFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLCJFNBDLDE"; using Fn = Fn_KLCJFNBDLDE; };
    ::System::Void KLCJFNBDLDE(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_KLCJFNBDLDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_KLCJFNBDLDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CJLLGBFJOPH = ::System::Void (*)(void*, ::RPG::Client::UILineRenderer*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CJLLGBFJOPH { static constexpr ::std::uintptr_t rva = 0xE500110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJLLGBFJOPH"; using Fn = Fn_CJLLGBFJOPH; };
    ::System::Void CJLLGBFJOPH(::RPG::Client::UILineRenderer* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_CJLLGBFJOPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UILineRenderer*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKEFFECT_CJLLGBFJOPH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMemberLinkEffect) == 0x68, "GridFightMemberLinkEffect size mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, LFCILBNKKHJ) == 0x18, "GridFightMemberLinkEffect.LFCILBNKKHJ offset mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, OLJFECEBHPI) == 0x20, "GridFightMemberLinkEffect.OLJFECEBHPI offset mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, JIGIJLPELCD) == 0x28, "GridFightMemberLinkEffect.JIGIJLPELCD offset mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, EJNDGHCHAMC) == 0x30, "GridFightMemberLinkEffect.EJNDGHCHAMC offset mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, LPHHNGIOGMP) == 0x38, "GridFightMemberLinkEffect.LPHHNGIOGMP offset mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, NPHPIHFKPGA) == 0x40, "GridFightMemberLinkEffect.NPHPIHFKPGA offset mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, MCJIGOIDMCH) == 0x48, "GridFightMemberLinkEffect.MCJIGOIDMCH offset mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, KNGEKPKBIDK) == 0x50, "GridFightMemberLinkEffect.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, GNPBGAKIAHM) == 0x58, "GridFightMemberLinkEffect.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, DMMFBAFKGEP) == 0x60, "GridFightMemberLinkEffect.DMMFBAFKGEP offset mismatch");
static_assert(offsetof(GridFightMemberLinkEffect, OLILHBKICKG) == 0x64, "GridFightMemberLinkEffect.OLILHBKICKG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
