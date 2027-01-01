#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA47660)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA46D60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA46DA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA47060)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA46F40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA46E20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_JNPONLAGPJK_OFFSET UNITYSDK_OFFSET(0xEA472E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA470F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_AKPJLPCPJFL_OFFSET UNITYSDK_OFFSET(0xEA473A0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressOrderConstraintControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84624u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_StateNotFinished = 0x28u;
    static constexpr ::std::size_t kField_m_StateFinished = 0x30u;
    static constexpr ::std::size_t kField_m_StateFinish = 0x38u;
    static constexpr ::std::size_t kField_FIGOEIGHJGD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA47660u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA46D60u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA46DA0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA47060u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA46F40u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA46E20u;
    static constexpr ::std::uintptr_t kRva_JNPONLAGPJK = 0xEA472E0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA470F0u;
    static constexpr ::std::uintptr_t kRva_AKPJLPCPJFL = 0xEA473A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressOrderConstraintControl_TypeDefinitionIndex = 84624u;
#pragma pack(push, 1)
class MechCraftCraftProgressOrderConstraintControl : public ::UnityEngine::MonoBehaviour {
public:
    ::INKNLLODDHF* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressOrderConstraintControlBinder* m_Binder; // 0x20
    ::System::String* m_StateNotFinished; // 0x28
    ::System::String* m_StateFinished; // 0x30
    ::System::String* m_StateFinish; // 0x38
    ::System::Boolean FIGOEIGHJGD; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA47660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::INKNLLODDHF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA46D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::INKNLLODDHF* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INKNLLODDHF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::INKNLLODDHF*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA46DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::INKNLLODDHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INKNLLODDHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA47060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::INKNLLODDHF*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA46F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::INKNLLODDHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INKNLLODDHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::INKNLLODDHF*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA46E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::INKNLLODDHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INKNLLODDHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNPONLAGPJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNPONLAGPJK { static constexpr ::std::uintptr_t rva = 0xEA472E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPONLAGPJK"; using Fn = Fn_JNPONLAGPJK; };
    ::System::Void JNPONLAGPJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_JNPONLAGPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_JNPONLAGPJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::INKNLLODDHF*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA470F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::INKNLLODDHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INKNLLODDHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKPJLPCPJFL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AKPJLPCPJFL { static constexpr ::std::uintptr_t rva = 0xEA473A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPJLPCPJFL"; using Fn = Fn_AKPJLPCPJFL; };
    ::System::Void AKPJLPCPJFL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_AKPJLPCPJFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSORDERCONSTRAINTCONTROL_AKPJLPCPJFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressOrderConstraintControl) == 0x48, "MechCraftCraftProgressOrderConstraintControl size mismatch");
static_assert(offsetof(MechCraftCraftProgressOrderConstraintControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftProgressOrderConstraintControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOrderConstraintControl, m_Binder) == 0x20, "MechCraftCraftProgressOrderConstraintControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOrderConstraintControl, m_StateNotFinished) == 0x28, "MechCraftCraftProgressOrderConstraintControl.m_StateNotFinished offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOrderConstraintControl, m_StateFinished) == 0x30, "MechCraftCraftProgressOrderConstraintControl.m_StateFinished offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOrderConstraintControl, m_StateFinish) == 0x38, "MechCraftCraftProgressOrderConstraintControl.m_StateFinish offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOrderConstraintControl, FIGOEIGHJGD) == 0x40, "MechCraftCraftProgressOrderConstraintControl.FIGOEIGHJGD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
