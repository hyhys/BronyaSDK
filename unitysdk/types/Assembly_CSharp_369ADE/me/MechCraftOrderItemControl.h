#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA60C70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_GET_PARTICLECAMERA_OFFSET UNITYSDK_OFFSET(0xEA5F220)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_SET_PARTICLECAMERA_OFFSET UNITYSDK_OFFSET(0xEA5F260)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_KCEDLPGDJLN_OFFSET UNITYSDK_OFFSET(0xEA5F3A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_HEHMNGANAJO_OFFSET UNITYSDK_OFFSET(0xEA5F3E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA60460)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA60190)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA5F470)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_EHFDFKJGFBB_OFFSET UNITYSDK_OFFSET(0xEA60A10)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84698u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBNMPEJCBAO = 0x18u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x20u;
    static constexpr ::std::size_t kField_m_Binder = 0x28u;
    static constexpr ::std::size_t kField_m_RedDotNew = 0x30u;
    static constexpr ::std::size_t kField_m_ParticleRenderers = 0x38u;
    static constexpr ::std::size_t kField_m_AnimNameNew = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA60C70u;
    static constexpr ::std::uintptr_t kRva_get_ParticleCamera = 0xEA5F220u;
    static constexpr ::std::uintptr_t kRva_set_ParticleCamera = 0xEA5F260u;
    static constexpr ::std::uintptr_t kRva_KCEDLPGDJLN = 0xEA5F3A0u;
    static constexpr ::std::uintptr_t kRva_HEHMNGANAJO = 0xEA5F3E0u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA60460u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA60190u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA5F470u;
    static constexpr ::std::uintptr_t kRva_EHFDFKJGFBB = 0xEA60A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderItemControl_TypeDefinitionIndex = 84698u;
#pragma pack(push, 1)
class MechCraftOrderItemControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftOrderItemControl__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::MechCraft::View::MechCraftOrderItemControl__u_u_c_u_DisplayClass14_0;
    ::UnityEngine::Camera* OBNMPEJCBAO; // 0x18
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* LFGMLJCCPCH; // 0x20
    ::RPG::Client::MechCraft::View::MechCraftOrderItemControlBinder* m_Binder; // 0x28
    ::UnityEngine::Transform* m_RedDotNew; // 0x30
    ::Il2CppList<::UnityEngine::ParticleSystemRenderer*>* m_ParticleRenderers; // 0x38
    ::System::String* m_AnimNameNew; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA60C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParticleCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticleCamera { static constexpr ::std::uintptr_t rva = 0xEA5F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticleCamera"; using Fn = Fn_get_ParticleCamera; };
    ::UnityEngine::Camera* get_ParticleCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_GET_PARTICLECAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_GET_PARTICLECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParticleCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_ParticleCamera { static constexpr ::std::uintptr_t rva = 0xEA5F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParticleCamera"; using Fn = Fn_set_ParticleCamera; };
    ::System::Void set_ParticleCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_SET_PARTICLECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_SET_PARTICLECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCEDLPGDJLN = ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_KCEDLPGDJLN { static constexpr ::std::uintptr_t rva = 0xEA5F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEDLPGDJLN"; using Fn = Fn_KCEDLPGDJLN; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* KCEDLPGDJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_KCEDLPGDJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_KCEDLPGDJLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHMNGANAJO = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*);
    struct Hook_HEHMNGANAJO { static constexpr ::std::uintptr_t rva = 0xEA5F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHMNGANAJO"; using Fn = Fn_HEHMNGANAJO; };
    ::System::Void HEHMNGANAJO(::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_HEHMNGANAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_HEHMNGANAJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA60460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA60190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA5F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftOrderItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHFDFKJGFBB = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_EHFDFKJGFBB { static constexpr ::std::uintptr_t rva = 0xEA60A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFDFKJGFBB"; using Fn = Fn_EHFDFKJGFBB; };
    ::System::Void EHFDFKJGFBB(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_EHFDFKJGFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROL_EHFDFKJGFBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderItemControl) == 0x48, "MechCraftOrderItemControl size mismatch");
static_assert(offsetof(MechCraftOrderItemControl, OBNMPEJCBAO) == 0x18, "MechCraftOrderItemControl.OBNMPEJCBAO offset mismatch");
static_assert(offsetof(MechCraftOrderItemControl, LFGMLJCCPCH) == 0x20, "MechCraftOrderItemControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftOrderItemControl, m_Binder) == 0x28, "MechCraftOrderItemControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftOrderItemControl, m_RedDotNew) == 0x30, "MechCraftOrderItemControl.m_RedDotNew offset mismatch");
static_assert(offsetof(MechCraftOrderItemControl, m_ParticleRenderers) == 0x38, "MechCraftOrderItemControl.m_ParticleRenderers offset mismatch");
static_assert(offsetof(MechCraftOrderItemControl, m_AnimNameNew) == 0x40, "MechCraftOrderItemControl.m_AnimNameNew offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
