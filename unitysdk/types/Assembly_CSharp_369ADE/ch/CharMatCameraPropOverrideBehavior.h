#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDC5F860)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDC5E880)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xDC5E910)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_LATETICK_OFFSET UNITYSDK_OFFSET(0xDC5EC60)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xDC5F470)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xDC5F560)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_BOADKFANNMB_OFFSET UNITYSDK_OFFSET(0xDC5F610)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_GIIGBBPKFMF_OFFSET UNITYSDK_OFFSET(0xDC5E980)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_HIPMKBHGDID_OFFSET UNITYSDK_OFFSET(0xDC5F510)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xDC5F660)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_IINKHPOJOGP_OFFSET UNITYSDK_OFFSET(0xDC5ECF0)
#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xDC5F7E0)

namespace RPG::Client {
namespace offsets {
struct CharMatCameraPropOverrideBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73573u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VirtualCamera = 0x38u;
    static constexpr ::std::size_t kField_m_Renderers = 0x40u;
    static constexpr ::std::size_t kField_m_MPB = 0x48u;
    static constexpr ::std::size_t kField_m_PrevViewProjMatrix = 0x50u;
    static constexpr ::std::size_t kField_m_IsOverride = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC5F860u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDC5E880u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xDC5E910u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xDC5EC60u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xDC5F470u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xDC5F560u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_BOADKFANNMB = 0xDC5F610u;
    static constexpr ::std::uintptr_t kRva_GIIGBBPKFMF = 0xDC5E980u;
    static constexpr ::std::uintptr_t kRva_HIPMKBHGDID = 0xDC5F510u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xDC5F660u;
    static constexpr ::std::uintptr_t kRva_IINKHPOJOGP = 0xDC5ECF0u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xDC5F7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharMatCameraPropOverrideBehavior_TypeDefinitionIndex = 73573u;
#pragma pack(push, 1)
class CharMatCameraPropOverrideBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using JCNCJLELEDH = ::RPG::Client::CharMatCameraPropOverrideBehavior__JCNCJLELEDH;
    ::RPG::CustomRP::VirtualCamera* m_VirtualCamera; // 0x38
    ::Il2CppArray<::UnityEngine::Renderer*>* m_Renderers; // 0x40
    ::Il2CppArray<::UnityEngine::MaterialPropertyBlock*>* m_MPB; // 0x48
    ::UnityEngine::Matrix4x4 m_PrevViewProjMatrix; // 0x50
    ::System::Boolean m_IsOverride; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC5F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDC5E880u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xDC5E910u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xDC5EC60u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xDC5F470u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xDC5F560u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_BOADKFANNMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOADKFANNMB { static constexpr ::std::uintptr_t rva = 0xDC5F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOADKFANNMB"; using Fn = Fn_BOADKFANNMB; };
    ::System::Void BOADKFANNMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_BOADKFANNMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_BOADKFANNMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIIGBBPKFMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIIGBBPKFMF { static constexpr ::std::uintptr_t rva = 0xDC5E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIIGBBPKFMF"; using Fn = Fn_GIIGBBPKFMF; };
    ::System::Void GIIGBBPKFMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_GIIGBBPKFMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_GIIGBBPKFMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIPMKBHGDID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIPMKBHGDID { static constexpr ::std::uintptr_t rva = 0xDC5F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIPMKBHGDID"; using Fn = Fn_HIPMKBHGDID; };
    ::System::Void HIPMKBHGDID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_HIPMKBHGDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_HIPMKBHGDID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xDC5F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IINKHPOJOGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IINKHPOJOGP { static constexpr ::std::uintptr_t rva = 0xDC5ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IINKHPOJOGP"; using Fn = Fn_IINKHPOJOGP; };
    ::System::Void IINKHPOJOGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_IINKHPOJOGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_IINKHPOJOGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::CharMatCameraPropOverrideMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xDC5F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::CharMatCameraPropOverrideMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CharMatCameraPropOverrideMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharMatCameraPropOverrideBehavior) == 0x98, "CharMatCameraPropOverrideBehavior size mismatch");
static_assert(offsetof(CharMatCameraPropOverrideBehavior, m_VirtualCamera) == 0x38, "CharMatCameraPropOverrideBehavior.m_VirtualCamera offset mismatch");
static_assert(offsetof(CharMatCameraPropOverrideBehavior, m_Renderers) == 0x40, "CharMatCameraPropOverrideBehavior.m_Renderers offset mismatch");
static_assert(offsetof(CharMatCameraPropOverrideBehavior, m_MPB) == 0x48, "CharMatCameraPropOverrideBehavior.m_MPB offset mismatch");
static_assert(offsetof(CharMatCameraPropOverrideBehavior, m_PrevViewProjMatrix) == 0x50, "CharMatCameraPropOverrideBehavior.m_PrevViewProjMatrix offset mismatch");
static_assert(offsetof(CharMatCameraPropOverrideBehavior, m_IsOverride) == 0x90, "CharMatCameraPropOverrideBehavior.m_IsOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
